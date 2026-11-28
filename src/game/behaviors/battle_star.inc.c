void bhv_battle_star_loop(u32 params){
    f32 dist;
    u32 bhv = GET_BPARAM1(o->oBehParams);
    if(bhv == 0 && cur_obj_find_nearest_object_with_behavior(bhvSmallBully, &dist) == NULL){
        bhv_spawn_star_no_level_exit(params);
        obj_mark_for_deletion(o);
    }
    else if(bhv == 1 && cur_obj_find_nearest_object_with_behavior(bhvBomboom, &dist) == NULL){
        bhv_spawn_star_no_level_exit(params);
        obj_mark_for_deletion(o);        
    }
}