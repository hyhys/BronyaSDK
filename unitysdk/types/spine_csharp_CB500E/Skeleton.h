#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKELETON_CTOR_OFFSET UNITYSDK_OFFSET(0x20E5D110)
#define SPINE_SKELETON_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E5DED0)
#define SPINE_SKELETON_GET_DATA_OFFSET UNITYSDK_OFFSET(0x20E5CC90)
#define SPINE_SKELETON_GET_BONES_OFFSET UNITYSDK_OFFSET(0x20E5CCA0)
#define SPINE_SKELETON_GET_UPDATECACHELIST_OFFSET UNITYSDK_OFFSET(0x20E5CCB0)
#define SPINE_SKELETON_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0x20E5CCC0)
#define SPINE_SKELETON_GET_DRAWORDER_OFFSET UNITYSDK_OFFSET(0x20E5CCD0)
#define SPINE_SKELETON_GET_IKCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20E5CCE0)
#define SPINE_SKELETON_GET_PATHCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20E5CCF0)
#define SPINE_SKELETON_GET_TRANSFORMCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20E5CD00)
#define SPINE_SKELETON_GET_SKIN_OFFSET UNITYSDK_OFFSET(0x20E5CD10)
#define SPINE_SKELETON_SET_SKIN_OFFSET UNITYSDK_OFFSET(0x20E5CD20)
#define SPINE_SKELETON_GET_R_OFFSET UNITYSDK_OFFSET(0x20E5CF30)
#define SPINE_SKELETON_SET_R_OFFSET UNITYSDK_OFFSET(0x20E5CF40)
#define SPINE_SKELETON_GET_G_OFFSET UNITYSDK_OFFSET(0x20E5CF50)
#define SPINE_SKELETON_SET_G_OFFSET UNITYSDK_OFFSET(0x20E5CF60)
#define SPINE_SKELETON_GET_B_OFFSET UNITYSDK_OFFSET(0x20E5CF70)
#define SPINE_SKELETON_SET_B_OFFSET UNITYSDK_OFFSET(0x20E5CF80)
#define SPINE_SKELETON_GET_A_OFFSET UNITYSDK_OFFSET(0x20E5CF90)
#define SPINE_SKELETON_SET_A_OFFSET UNITYSDK_OFFSET(0x20E5CFA0)
#define SPINE_SKELETON_GET_X_OFFSET UNITYSDK_OFFSET(0x20E5CFB0)
#define SPINE_SKELETON_SET_X_OFFSET UNITYSDK_OFFSET(0x20E5CFC0)
#define SPINE_SKELETON_GET_Y_OFFSET UNITYSDK_OFFSET(0x20E5CFD0)
#define SPINE_SKELETON_SET_Y_OFFSET UNITYSDK_OFFSET(0x20E5CFE0)
#define SPINE_SKELETON_GET_SCALEX_OFFSET UNITYSDK_OFFSET(0x20E5CFF0)
#define SPINE_SKELETON_SET_SCALEX_OFFSET UNITYSDK_OFFSET(0x20E5D000)
#define SPINE_SKELETON_GET_SCALEY_OFFSET UNITYSDK_OFFSET(0x20E4B220)
#define SPINE_SKELETON_SET_SCALEY_OFFSET UNITYSDK_OFFSET(0x20E5D010)
#define SPINE_SKELETON_GET_FLIPX_OFFSET UNITYSDK_OFFSET(0x20E5D020)
#define SPINE_SKELETON_SET_FLIPX_OFFSET UNITYSDK_OFFSET(0x20E5D030)
#define SPINE_SKELETON_GET_FLIPY_OFFSET UNITYSDK_OFFSET(0x20E5D070)
#define SPINE_SKELETON_SET_FLIPY_OFFSET UNITYSDK_OFFSET(0x20E5D080)
#define SPINE_SKELETON_GET_ROOTBONE_OFFSET UNITYSDK_OFFSET(0x20E5D0C0)
#define SPINE_SKELETON_UPDATECACHE_OFFSET UNITYSDK_OFFSET(0x20E5DB10)
#define SPINE_SKELETON_SORTIKCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20E5EC10)
#define SPINE_SKELETON_SORTTRANSFORMCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20E5EDE0)
#define SPINE_SKELETON_SORTPATHCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20E5F020)
#define SPINE_SKELETON_SORTPATHCONSTRAINTATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E5F380)
#define SPINE_SKELETON_SORTPATHCONSTRAINTATTACHMENT_OFFSET_2 UNITYSDK_OFFSET(0x20E5F8C0)
#define SPINE_SKELETON_SORTBONE_OFFSET UNITYSDK_OFFSET(0x20E5F290)
#define SPINE_SKELETON_SORTRESET_OFFSET UNITYSDK_OFFSET(0x20E5F2F0)
#define SPINE_SKELETON_UPDATEWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x20E5FAC0)
#define SPINE_SKELETON_UPDATEWORLDTRANSFORM_OFFSET_2 UNITYSDK_OFFSET(0x20E5FCE0)
#define SPINE_SKELETON_SETTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x20E60130)
#define SPINE_SKELETON_SETBONESTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x20E60150)
#define SPINE_SKELETON_SETSLOTSTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x20E603E0)
#define SPINE_SKELETON_FINDBONE_OFFSET UNITYSDK_OFFSET(0x20E60570)
#define SPINE_SKELETON_FINDSLOT_OFFSET UNITYSDK_OFFSET(0x20E60690)
#define SPINE_SKELETON_SETSKIN_OFFSET UNITYSDK_OFFSET(0x20E607B0)
#define SPINE_SKELETON_SETSKIN_OFFSET_2 UNITYSDK_OFFSET(0x20E5CD30)
#define SPINE_SKELETON_GETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E60C60)
#define SPINE_SKELETON_GETATTACHMENT_OFFSET_2 UNITYSDK_OFFSET(0x20E42680)
#define SPINE_SKELETON_SETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E60DB0)
#define SPINE_SKELETON_FINDIKCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20E60F90)
#define SPINE_SKELETON_FINDTRANSFORMCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20E610B0)
#define SPINE_SKELETON_FINDPATHCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20E611D0)
#define SPINE_SKELETON_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0x20E612F0)

namespace Spine {
namespace offsets {
struct Skeleton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41273u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bones = 0x10u;
    static constexpr ::std::size_t kField_skin = 0x18u;
    static constexpr ::std::size_t kField_updateCache = 0x20u;
    static constexpr ::std::size_t kField_slots = 0x28u;
    static constexpr ::std::size_t kField_data = 0x30u;
    static constexpr ::std::size_t kField_drawOrder = 0x38u;
    static constexpr ::std::size_t kField_transformConstraints = 0x40u;
    static constexpr ::std::size_t kField_ikConstraints = 0x48u;
    static constexpr ::std::size_t kField_pathConstraints = 0x50u;
    static constexpr ::std::size_t kField_b = 0x58u;
    static constexpr ::std::size_t kField_a = 0x5Cu;
    static constexpr ::std::size_t kField_x = 0x60u;
    static constexpr ::std::size_t kField_g = 0x64u;
    static constexpr ::std::size_t kField_scaleX = 0x68u;
    static constexpr ::std::size_t kField_scaleY = 0x6Cu;
    static constexpr ::std::size_t kField_r = 0x70u;
    static constexpr ::std::size_t kField_y = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E5D110u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E5DED0u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x20E5CC90u;
    static constexpr ::std::uintptr_t kRva_get_Bones = 0x20E5CCA0u;
    static constexpr ::std::uintptr_t kRva_get_UpdateCacheList = 0x20E5CCB0u;
    static constexpr ::std::uintptr_t kRva_get_Slots = 0x20E5CCC0u;
    static constexpr ::std::uintptr_t kRva_get_DrawOrder = 0x20E5CCD0u;
    static constexpr ::std::uintptr_t kRva_get_IkConstraints = 0x20E5CCE0u;
    static constexpr ::std::uintptr_t kRva_get_PathConstraints = 0x20E5CCF0u;
    static constexpr ::std::uintptr_t kRva_get_TransformConstraints = 0x20E5CD00u;
    static constexpr ::std::uintptr_t kRva_get_Skin = 0x20E5CD10u;
    static constexpr ::std::uintptr_t kRva_set_Skin = 0x20E5CD20u;
    static constexpr ::std::uintptr_t kRva_get_R = 0x20E5CF30u;
    static constexpr ::std::uintptr_t kRva_set_R = 0x20E5CF40u;
    static constexpr ::std::uintptr_t kRva_get_G = 0x20E5CF50u;
    static constexpr ::std::uintptr_t kRva_set_G = 0x20E5CF60u;
    static constexpr ::std::uintptr_t kRva_get_B = 0x20E5CF70u;
    static constexpr ::std::uintptr_t kRva_set_B = 0x20E5CF80u;
    static constexpr ::std::uintptr_t kRva_get_A = 0x20E5CF90u;
    static constexpr ::std::uintptr_t kRva_set_A = 0x20E5CFA0u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x20E5CFB0u;
    static constexpr ::std::uintptr_t kRva_set_X = 0x20E5CFC0u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x20E5CFD0u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0x20E5CFE0u;
    static constexpr ::std::uintptr_t kRva_get_ScaleX = 0x20E5CFF0u;
    static constexpr ::std::uintptr_t kRva_set_ScaleX = 0x20E5D000u;
    static constexpr ::std::uintptr_t kRva_get_ScaleY = 0x20E4B220u;
    static constexpr ::std::uintptr_t kRva_set_ScaleY = 0x20E5D010u;
    static constexpr ::std::uintptr_t kRva_get_FlipX = 0x20E5D020u;
    static constexpr ::std::uintptr_t kRva_set_FlipX = 0x20E5D030u;
    static constexpr ::std::uintptr_t kRva_get_FlipY = 0x20E5D070u;
    static constexpr ::std::uintptr_t kRva_set_FlipY = 0x20E5D080u;
    static constexpr ::std::uintptr_t kRva_get_RootBone = 0x20E5D0C0u;
    static constexpr ::std::uintptr_t kRva_UpdateCache = 0x20E5DB10u;
    static constexpr ::std::uintptr_t kRva_SortIkConstraint = 0x20E5EC10u;
    static constexpr ::std::uintptr_t kRva_SortTransformConstraint = 0x20E5EDE0u;
    static constexpr ::std::uintptr_t kRva_SortPathConstraint = 0x20E5F020u;
    static constexpr ::std::uintptr_t kRva_SortPathConstraintAttachment = 0x20E5F380u;
    static constexpr ::std::uintptr_t kRva_SortPathConstraintAttachment_2 = 0x20E5F8C0u;
    static constexpr ::std::uintptr_t kRva_SortBone = 0x20E5F290u;
    static constexpr ::std::uintptr_t kRva_SortReset = 0x20E5F2F0u;
    static constexpr ::std::uintptr_t kRva_UpdateWorldTransform = 0x20E5FAC0u;
    static constexpr ::std::uintptr_t kRva_UpdateWorldTransform_2 = 0x20E5FCE0u;
    static constexpr ::std::uintptr_t kRva_SetToSetupPose = 0x20E60130u;
    static constexpr ::std::uintptr_t kRva_SetBonesToSetupPose = 0x20E60150u;
    static constexpr ::std::uintptr_t kRva_SetSlotsToSetupPose = 0x20E603E0u;
    static constexpr ::std::uintptr_t kRva_FindBone = 0x20E60570u;
    static constexpr ::std::uintptr_t kRva_FindSlot = 0x20E60690u;
    static constexpr ::std::uintptr_t kRva_SetSkin = 0x20E607B0u;
    static constexpr ::std::uintptr_t kRva_SetSkin_2 = 0x20E5CD30u;
    static constexpr ::std::uintptr_t kRva_GetAttachment = 0x20E60C60u;
    static constexpr ::std::uintptr_t kRva_GetAttachment_2 = 0x20E42680u;
    static constexpr ::std::uintptr_t kRva_SetAttachment = 0x20E60DB0u;
    static constexpr ::std::uintptr_t kRva_FindIkConstraint = 0x20E60F90u;
    static constexpr ::std::uintptr_t kRva_FindTransformConstraint = 0x20E610B0u;
    static constexpr ::std::uintptr_t kRva_FindPathConstraint = 0x20E611D0u;
    static constexpr ::std::uintptr_t kRva_GetBounds = 0x20E612F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Skeleton_TypeDefinitionIndex = 41273u;
#pragma pack(push, 1)
class Skeleton : public ::Il2CppObject {
public:
    ::Il2CppObject* bones; // 0x10
    ::Spine::Skin* skin; // 0x18
    ::Il2CppObject* updateCache; // 0x20
    ::Il2CppObject* slots; // 0x28
    ::Spine::SkeletonData* data; // 0x30
    ::Il2CppObject* drawOrder; // 0x38
    ::Il2CppObject* transformConstraints; // 0x40
    ::Il2CppObject* ikConstraints; // 0x48
    ::Il2CppObject* pathConstraints; // 0x50
    ::System::Single b; // 0x58
    ::System::Single a; // 0x5C
    ::System::Single x; // 0x60
    ::System::Single g; // 0x64
    ::System::Single scaleX; // 0x68
    ::System::Single scaleY; // 0x6C
    ::System::Single r; // 0x70
    ::System::Single y; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E5D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::SkeletonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E5DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::Skeleton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Data = ::Spine::SkeletonData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x20E5CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::Spine::SkeletonData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bones = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bones { static constexpr ::std::uintptr_t rva = 0x20E5CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bones"; using Fn = Fn_get_Bones; };
    ::Il2CppObject* get_Bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpdateCacheList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateCacheList { static constexpr ::std::uintptr_t rva = 0x20E5CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateCacheList"; using Fn = Fn_get_UpdateCacheList; };
    ::Il2CppObject* get_UpdateCacheList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_UPDATECACHELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_UPDATECACHELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slots = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slots { static constexpr ::std::uintptr_t rva = 0x20E5CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slots"; using Fn = Fn_get_Slots; };
    ::Il2CppObject* get_Slots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_SLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_SLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrawOrder = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawOrder { static constexpr ::std::uintptr_t rva = 0x20E5CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawOrder"; using Fn = Fn_get_DrawOrder; };
    ::Il2CppObject* get_DrawOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_DRAWORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_DRAWORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IkConstraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IkConstraints { static constexpr ::std::uintptr_t rva = 0x20E5CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IkConstraints"; using Fn = Fn_get_IkConstraints; };
    ::Il2CppObject* get_IkConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_IKCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_IKCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PathConstraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathConstraints { static constexpr ::std::uintptr_t rva = 0x20E5CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathConstraints"; using Fn = Fn_get_PathConstraints; };
    ::Il2CppObject* get_PathConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_PATHCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_PATHCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransformConstraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformConstraints { static constexpr ::std::uintptr_t rva = 0x20E5CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformConstraints"; using Fn = Fn_get_TransformConstraints; };
    ::Il2CppObject* get_TransformConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_TRANSFORMCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_TRANSFORMCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skin = ::Spine::Skin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skin { static constexpr ::std::uintptr_t rva = 0x20E5CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skin"; using Fn = Fn_get_Skin; };
    ::Spine::Skin* get_Skin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_SKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_SKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Skin = ::System::Void (*)(void*, ::Spine::Skin*, const ::MethodInfo*);
    struct Hook_set_Skin { static constexpr ::std::uintptr_t rva = 0x20E5CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skin"; using Fn = Fn_set_Skin; };
    ::System::Void set_Skin(::Spine::Skin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_SKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_SKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_R = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_R { static constexpr ::std::uintptr_t rva = 0x20E5CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_R"; using Fn = Fn_get_R; };
    ::System::Single get_R(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_R_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_R_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_R = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_R { static constexpr ::std::uintptr_t rva = 0x20E5CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_R"; using Fn = Fn_set_R; };
    ::System::Void set_R(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_R_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_R_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_G = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_G { static constexpr ::std::uintptr_t rva = 0x20E5CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_G"; using Fn = Fn_get_G; };
    ::System::Single get_G(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_G_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_G_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_G = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_G { static constexpr ::std::uintptr_t rva = 0x20E5CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_G"; using Fn = Fn_set_G; };
    ::System::Void set_G(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_G_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_G_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_B = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_B { static constexpr ::std::uintptr_t rva = 0x20E5CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_B"; using Fn = Fn_get_B; };
    ::System::Single get_B(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_B_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_B_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_B = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_B { static constexpr ::std::uintptr_t rva = 0x20E5CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_B"; using Fn = Fn_set_B; };
    ::System::Void set_B(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_B_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_B_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_A = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_A { static constexpr ::std::uintptr_t rva = 0x20E5CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_A"; using Fn = Fn_get_A; };
    ::System::Single get_A(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_A_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_A = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_A { static constexpr ::std::uintptr_t rva = 0x20E5CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_A"; using Fn = Fn_set_A; };
    ::System::Void set_A(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_A_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_A_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x20E5CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0x20E5CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x20E5CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0x20E5CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleX { static constexpr ::std::uintptr_t rva = 0x20E5CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleX"; using Fn = Fn_get_ScaleX; };
    ::System::Single get_ScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_SCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_SCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScaleX { static constexpr ::std::uintptr_t rva = 0x20E5D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleX"; using Fn = Fn_set_ScaleX; };
    ::System::Void set_ScaleX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_SCALEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_SCALEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleY { static constexpr ::std::uintptr_t rva = 0x20E4B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleY"; using Fn = Fn_get_ScaleY; };
    ::System::Single get_ScaleY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_SCALEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_SCALEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScaleY { static constexpr ::std::uintptr_t rva = 0x20E5D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleY"; using Fn = Fn_set_ScaleY; };
    ::System::Void set_ScaleY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_SCALEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_SCALEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FlipX = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlipX { static constexpr ::std::uintptr_t rva = 0x20E5D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlipX"; using Fn = Fn_get_FlipX; };
    ::System::Boolean get_FlipX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_FLIPX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_FLIPX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FlipX = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FlipX { static constexpr ::std::uintptr_t rva = 0x20E5D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FlipX"; using Fn = Fn_set_FlipX; };
    ::System::Void set_FlipX(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_FLIPX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_FLIPX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FlipY = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlipY { static constexpr ::std::uintptr_t rva = 0x20E5D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlipY"; using Fn = Fn_get_FlipY; };
    ::System::Boolean get_FlipY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_FLIPY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_FLIPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FlipY = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FlipY { static constexpr ::std::uintptr_t rva = 0x20E5D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FlipY"; using Fn = Fn_set_FlipY; };
    ::System::Void set_FlipY(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SET_FLIPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SET_FLIPY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootBone = ::Spine::Bone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootBone { static constexpr ::std::uintptr_t rva = 0x20E5D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootBone"; using Fn = Fn_get_RootBone; };
    ::Spine::Bone* get_RootBone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GET_ROOTBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Bone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GET_ROOTBONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCache { static constexpr ::std::uintptr_t rva = 0x20E5DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCache"; using Fn = Fn_UpdateCache; };
    ::System::Void UpdateCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_UPDATECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_UPDATECACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SortIkConstraint = ::System::Void (*)(void*, ::Spine::IkConstraint*, const ::MethodInfo*);
    struct Hook_SortIkConstraint { static constexpr ::std::uintptr_t rva = 0x20E5EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortIkConstraint"; using Fn = Fn_SortIkConstraint; };
    ::System::Void SortIkConstraint(::Spine::IkConstraint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SORTIKCONSTRAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::IkConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SORTIKCONSTRAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortTransformConstraint = ::System::Void (*)(void*, ::Spine::TransformConstraint*, const ::MethodInfo*);
    struct Hook_SortTransformConstraint { static constexpr ::std::uintptr_t rva = 0x20E5EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortTransformConstraint"; using Fn = Fn_SortTransformConstraint; };
    ::System::Void SortTransformConstraint(::Spine::TransformConstraint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SORTTRANSFORMCONSTRAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TransformConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SORTTRANSFORMCONSTRAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortPathConstraint = ::System::Void (*)(void*, ::Spine::PathConstraint*, const ::MethodInfo*);
    struct Hook_SortPathConstraint { static constexpr ::std::uintptr_t rva = 0x20E5F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortPathConstraint"; using Fn = Fn_SortPathConstraint; };
    ::System::Void SortPathConstraint(::Spine::PathConstraint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SORTPATHCONSTRAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::PathConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SORTPATHCONSTRAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortPathConstraintAttachment = ::System::Void (*)(void*, ::Spine::Skin*, ::System::Int32, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook_SortPathConstraintAttachment { static constexpr ::std::uintptr_t rva = 0x20E5F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortPathConstraintAttachment"; using Fn = Fn_SortPathConstraintAttachment; };
    ::System::Void SortPathConstraintAttachment(::Spine::Skin* a1, ::System::Int32 a2, ::Spine::Bone* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SORTPATHCONSTRAINTATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skin*, ::System::Int32, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SORTPATHCONSTRAINTATTACHMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SortPathConstraintAttachment_2 = ::System::Void (*)(void*, ::Spine::Attachment*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook_SortPathConstraintAttachment_2 { static constexpr ::std::uintptr_t rva = 0x20E5F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortPathConstraintAttachment"; using Fn = Fn_SortPathConstraintAttachment_2; };
    ::System::Void SortPathConstraintAttachment_2(::Spine::Attachment* a1, ::Spine::Bone* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SORTPATHCONSTRAINTATTACHMENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Attachment*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SORTPATHCONSTRAINTATTACHMENT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SortBone = ::System::Void (*)(void*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook_SortBone { static constexpr ::std::uintptr_t rva = 0x20E5F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortBone"; using Fn = Fn_SortBone; };
    ::System::Void SortBone(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SORTBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SORTBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortReset = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SortReset { static constexpr ::std::uintptr_t rva = 0x20E5F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortReset"; using Fn = Fn_SortReset; };
    static ::System::Void SortReset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SORTRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SORTRESET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateWorldTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWorldTransform { static constexpr ::std::uintptr_t rva = 0x20E5FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorldTransform"; using Fn = Fn_UpdateWorldTransform; };
    ::System::Void UpdateWorldTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_UPDATEWORLDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_UPDATEWORLDTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateWorldTransform_2 = ::System::Void (*)(void*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook_UpdateWorldTransform_2 { static constexpr ::std::uintptr_t rva = 0x20E5FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorldTransform"; using Fn = Fn_UpdateWorldTransform_2; };
    ::System::Void UpdateWorldTransform_2(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_UPDATEWORLDTRANSFORM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_UPDATEWORLDTRANSFORM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetToSetupPose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetToSetupPose { static constexpr ::std::uintptr_t rva = 0x20E60130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToSetupPose"; using Fn = Fn_SetToSetupPose; };
    ::System::Void SetToSetupPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SETTOSETUPPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SETTOSETUPPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBonesToSetupPose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetBonesToSetupPose { static constexpr ::std::uintptr_t rva = 0x20E60150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBonesToSetupPose"; using Fn = Fn_SetBonesToSetupPose; };
    ::System::Void SetBonesToSetupPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SETBONESTOSETUPPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SETBONESTOSETUPPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSlotsToSetupPose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSlotsToSetupPose { static constexpr ::std::uintptr_t rva = 0x20E603E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSlotsToSetupPose"; using Fn = Fn_SetSlotsToSetupPose; };
    ::System::Void SetSlotsToSetupPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SETSLOTSTOSETUPPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SETSLOTSTOSETUPPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindBone = ::Spine::Bone* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindBone { static constexpr ::std::uintptr_t rva = 0x20E60570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBone"; using Fn = Fn_FindBone; };
    ::Spine::Bone* FindBone(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_FINDBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Bone* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_FINDBONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindSlot = ::Spine::Slot* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindSlot { static constexpr ::std::uintptr_t rva = 0x20E60690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSlot"; using Fn = Fn_FindSlot; };
    ::Spine::Slot* FindSlot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_FINDSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Slot* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_FINDSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSkin = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSkin { static constexpr ::std::uintptr_t rva = 0x20E607B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkin"; using Fn = Fn_SetSkin; };
    ::System::Void SetSkin(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SETSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SETSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSkin_2 = ::System::Void (*)(void*, ::Spine::Skin*, const ::MethodInfo*);
    struct Hook_SetSkin_2 { static constexpr ::std::uintptr_t rva = 0x20E5CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkin"; using Fn = Fn_SetSkin_2; };
    ::System::Void SetSkin_2(::Spine::Skin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SETSKIN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SETSKIN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttachment = ::Spine::Attachment* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttachment { static constexpr ::std::uintptr_t rva = 0x20E60C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachment"; using Fn = Fn_GetAttachment; };
    ::Spine::Attachment* GetAttachment(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GETATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GETATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAttachment_2 = ::Spine::Attachment* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttachment_2 { static constexpr ::std::uintptr_t rva = 0x20E42680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachment"; using Fn = Fn_GetAttachment_2; };
    ::Spine::Attachment* GetAttachment_2(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GETATTACHMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GETATTACHMENT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAttachment = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAttachment { static constexpr ::std::uintptr_t rva = 0x20E60DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachment"; using Fn = Fn_SetAttachment; };
    ::System::Void SetAttachment(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_SETATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_SETATTACHMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindIkConstraint = ::Spine::IkConstraint* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindIkConstraint { static constexpr ::std::uintptr_t rva = 0x20E60F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindIkConstraint"; using Fn = Fn_FindIkConstraint; };
    ::Spine::IkConstraint* FindIkConstraint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_FINDIKCONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::IkConstraint* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_FINDIKCONSTRAINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindTransformConstraint = ::Spine::TransformConstraint* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindTransformConstraint { static constexpr ::std::uintptr_t rva = 0x20E610B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTransformConstraint"; using Fn = Fn_FindTransformConstraint; };
    ::Spine::TransformConstraint* FindTransformConstraint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_FINDTRANSFORMCONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TransformConstraint* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_FINDTRANSFORMCONSTRAINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindPathConstraint = ::Spine::PathConstraint* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindPathConstraint { static constexpr ::std::uintptr_t rva = 0x20E611D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPathConstraint"; using Fn = Fn_FindPathConstraint; };
    ::Spine::PathConstraint* FindPathConstraint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_FINDPATHCONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::PathConstraint* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_FINDPATHCONSTRAINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBounds = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_GetBounds { static constexpr ::std::uintptr_t rva = 0x20E612F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBounds"; using Fn = Fn_GetBounds; };
    ::System::Void GetBounds(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::Il2CppArray<::System::Single>** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETON_GETBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETON_GETBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Skeleton) == 0x78, "Skeleton size mismatch");
static_assert(offsetof(Skeleton, bones) == 0x10, "Skeleton.bones offset mismatch");
static_assert(offsetof(Skeleton, skin) == 0x18, "Skeleton.skin offset mismatch");
static_assert(offsetof(Skeleton, updateCache) == 0x20, "Skeleton.updateCache offset mismatch");
static_assert(offsetof(Skeleton, slots) == 0x28, "Skeleton.slots offset mismatch");
static_assert(offsetof(Skeleton, data) == 0x30, "Skeleton.data offset mismatch");
static_assert(offsetof(Skeleton, drawOrder) == 0x38, "Skeleton.drawOrder offset mismatch");
static_assert(offsetof(Skeleton, transformConstraints) == 0x40, "Skeleton.transformConstraints offset mismatch");
static_assert(offsetof(Skeleton, ikConstraints) == 0x48, "Skeleton.ikConstraints offset mismatch");
static_assert(offsetof(Skeleton, pathConstraints) == 0x50, "Skeleton.pathConstraints offset mismatch");
static_assert(offsetof(Skeleton, b) == 0x58, "Skeleton.b offset mismatch");
static_assert(offsetof(Skeleton, a) == 0x5C, "Skeleton.a offset mismatch");
static_assert(offsetof(Skeleton, x) == 0x60, "Skeleton.x offset mismatch");
static_assert(offsetof(Skeleton, g) == 0x64, "Skeleton.g offset mismatch");
static_assert(offsetof(Skeleton, scaleX) == 0x68, "Skeleton.scaleX offset mismatch");
static_assert(offsetof(Skeleton, scaleY) == 0x6C, "Skeleton.scaleY offset mismatch");
static_assert(offsetof(Skeleton, r) == 0x70, "Skeleton.r offset mismatch");
static_assert(offsetof(Skeleton, y) == 0x74, "Skeleton.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
