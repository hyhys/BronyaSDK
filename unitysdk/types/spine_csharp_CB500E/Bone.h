#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_BONE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4A460)
#define SPINE_BONE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E4A5D0)
#define SPINE_BONE_GET_DATA_OFFSET UNITYSDK_OFFSET(0x20E4A050)
#define SPINE_BONE_GET_SKELETON_OFFSET UNITYSDK_OFFSET(0x20E4A060)
#define SPINE_BONE_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x20E4A070)
#define SPINE_BONE_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x20E4A080)
#define SPINE_BONE_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x20E4A090)
#define SPINE_BONE_GET_X_OFFSET UNITYSDK_OFFSET(0x20E4A0A0)
#define SPINE_BONE_SET_X_OFFSET UNITYSDK_OFFSET(0x20E4A0B0)
#define SPINE_BONE_GET_Y_OFFSET UNITYSDK_OFFSET(0x20E4A0C0)
#define SPINE_BONE_SET_Y_OFFSET UNITYSDK_OFFSET(0x20E4A0D0)
#define SPINE_BONE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x20E4A0E0)
#define SPINE_BONE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x20E4A0F0)
#define SPINE_BONE_GET_SCALEX_OFFSET UNITYSDK_OFFSET(0x20E4A100)
#define SPINE_BONE_SET_SCALEX_OFFSET UNITYSDK_OFFSET(0x20E4A110)
#define SPINE_BONE_GET_SCALEY_OFFSET UNITYSDK_OFFSET(0x20E4A120)
#define SPINE_BONE_SET_SCALEY_OFFSET UNITYSDK_OFFSET(0x20E4A130)
#define SPINE_BONE_GET_SHEARX_OFFSET UNITYSDK_OFFSET(0x20E4A140)
#define SPINE_BONE_SET_SHEARX_OFFSET UNITYSDK_OFFSET(0x20E4A150)
#define SPINE_BONE_GET_SHEARY_OFFSET UNITYSDK_OFFSET(0x20E4A160)
#define SPINE_BONE_SET_SHEARY_OFFSET UNITYSDK_OFFSET(0x20E4A170)
#define SPINE_BONE_GET_APPLIEDROTATION_OFFSET UNITYSDK_OFFSET(0x20E4A180)
#define SPINE_BONE_SET_APPLIEDROTATION_OFFSET UNITYSDK_OFFSET(0x20E4A190)
#define SPINE_BONE_GET_AX_OFFSET UNITYSDK_OFFSET(0x20E4A1A0)
#define SPINE_BONE_SET_AX_OFFSET UNITYSDK_OFFSET(0x20E4A1B0)
#define SPINE_BONE_GET_AY_OFFSET UNITYSDK_OFFSET(0x20E4A1C0)
#define SPINE_BONE_SET_AY_OFFSET UNITYSDK_OFFSET(0x20E4A1D0)
#define SPINE_BONE_GET_ASCALEX_OFFSET UNITYSDK_OFFSET(0x20E4A1E0)
#define SPINE_BONE_SET_ASCALEX_OFFSET UNITYSDK_OFFSET(0x20E4A1F0)
#define SPINE_BONE_GET_ASCALEY_OFFSET UNITYSDK_OFFSET(0x20E4A200)
#define SPINE_BONE_SET_ASCALEY_OFFSET UNITYSDK_OFFSET(0x20E4A210)
#define SPINE_BONE_GET_ASHEARX_OFFSET UNITYSDK_OFFSET(0x20E4A220)
#define SPINE_BONE_SET_ASHEARX_OFFSET UNITYSDK_OFFSET(0x20E4A230)
#define SPINE_BONE_GET_ASHEARY_OFFSET UNITYSDK_OFFSET(0x20E4A240)
#define SPINE_BONE_SET_ASHEARY_OFFSET UNITYSDK_OFFSET(0x20E4A250)
#define SPINE_BONE_GET_A_OFFSET UNITYSDK_OFFSET(0x20E4A260)
#define SPINE_BONE_SET_A_OFFSET UNITYSDK_OFFSET(0x20E4A270)
#define SPINE_BONE_GET_B_OFFSET UNITYSDK_OFFSET(0x20E4A280)
#define SPINE_BONE_SET_B_OFFSET UNITYSDK_OFFSET(0x20E4A290)
#define SPINE_BONE_GET_C_OFFSET UNITYSDK_OFFSET(0x20E4A2A0)
#define SPINE_BONE_SET_C_OFFSET UNITYSDK_OFFSET(0x20E4A2B0)
#define SPINE_BONE_GET_D_OFFSET UNITYSDK_OFFSET(0x20E4A2C0)
#define SPINE_BONE_SET_D_OFFSET UNITYSDK_OFFSET(0x20E4A2D0)
#define SPINE_BONE_GET_WORLDX_OFFSET UNITYSDK_OFFSET(0x20E4A2E0)
#define SPINE_BONE_SET_WORLDX_OFFSET UNITYSDK_OFFSET(0x20E4A2F0)
#define SPINE_BONE_GET_WORLDY_OFFSET UNITYSDK_OFFSET(0x20E4A300)
#define SPINE_BONE_SET_WORLDY_OFFSET UNITYSDK_OFFSET(0x20E4A310)
#define SPINE_BONE_GET_WORLDROTATIONX_OFFSET UNITYSDK_OFFSET(0x20E4A320)
#define SPINE_BONE_GET_WORLDROTATIONY_OFFSET UNITYSDK_OFFSET(0x20E4A3A0)
#define SPINE_BONE_GET_WORLDSCALEX_OFFSET UNITYSDK_OFFSET(0x20E4A400)
#define SPINE_BONE_GET_WORLDSCALEY_OFFSET UNITYSDK_OFFSET(0x20E4A430)
#define SPINE_BONE_UPDATE_OFFSET UNITYSDK_OFFSET(0x20E4A700)
#define SPINE_BONE_UPDATEWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x20E4B1C0)
#define SPINE_BONE_UPDATEWORLDTRANSFORM_OFFSET_2 UNITYSDK_OFFSET(0x20E4A760)
#define SPINE_BONE_SETTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x20E4A570)
#define SPINE_BONE_UPDATEAPPLIEDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x20E4B2C0)
#define SPINE_BONE_WORLDTOLOCAL_OFFSET UNITYSDK_OFFSET(0x20E4B6D0)
#define SPINE_BONE_LOCALTOWORLD_OFFSET UNITYSDK_OFFSET(0x20E4B740)
#define SPINE_BONE_GET_WORLDTOLOCALROTATIONX_OFFSET UNITYSDK_OFFSET(0x20E4B780)
#define SPINE_BONE_GET_WORLDTOLOCALROTATIONY_OFFSET UNITYSDK_OFFSET(0x20E4B860)
#define SPINE_BONE_WORLDTOLOCALROTATION_OFFSET UNITYSDK_OFFSET(0x20E4B940)
#define SPINE_BONE_LOCALTOWORLDROTATION_OFFSET UNITYSDK_OFFSET(0x20E4BA00)
#define SPINE_BONE_ROTATEWORLD_OFFSET UNITYSDK_OFFSET(0x20E4BAD0)
#define SPINE_BONE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E4BBF0)

namespace Spine {
namespace offsets {
struct Bone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41252u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_parent = 0x18u;
    static constexpr ::std::size_t kField_skeleton = 0x20u;
    static constexpr ::std::size_t kField_children = 0x28u;
    static constexpr ::std::size_t kField_ascaleY = 0x30u;
    static constexpr ::std::size_t kField_ascaleX = 0x34u;
    static constexpr ::std::size_t kField_d = 0x38u;
    static constexpr ::std::size_t kField_scaleX = 0x3Cu;
    static constexpr ::std::size_t kField_a = 0x40u;
    static constexpr ::std::size_t kField_scaleY = 0x44u;
    static constexpr ::std::size_t kField_active = 0x48u;
    static constexpr ::std::size_t kField_sorted = 0x49u;
    static constexpr ::std::size_t kField_x = 0x4Cu;
    static constexpr ::std::size_t kField_ax = 0x50u;
    static constexpr ::std::size_t kField_worldX = 0x54u;
    static constexpr ::std::size_t kField_shearX = 0x58u;
    static constexpr ::std::size_t kField_shearY = 0x5Cu;
    static constexpr ::std::size_t kField_c = 0x60u;
    static constexpr ::std::size_t kField_y = 0x64u;
    static constexpr ::std::size_t kField_ay = 0x68u;
    static constexpr ::std::size_t kField_rotation = 0x6Cu;
    static constexpr ::std::size_t kField_worldY = 0x70u;
    static constexpr ::std::size_t kField_ashearY = 0x74u;
    static constexpr ::std::size_t kField_ashearX = 0x78u;
    static constexpr ::std::size_t kField_arotation = 0x7Cu;
    static constexpr ::std::size_t kField_b = 0x80u;
    static constexpr ::std::uint32_t kStatic_yDown = 0x78E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4A460u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E4A5D0u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x20E4A050u;
    static constexpr ::std::uintptr_t kRva_get_Skeleton = 0x20E4A060u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x20E4A070u;
    static constexpr ::std::uintptr_t kRva_get_Children = 0x20E4A080u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0x20E4A090u;
    static constexpr int kSlot_get_Active = 5;
    static constexpr ::std::uintptr_t kRva_get_X = 0x20E4A0A0u;
    static constexpr ::std::uintptr_t kRva_set_X = 0x20E4A0B0u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x20E4A0C0u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0x20E4A0D0u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0x20E4A0E0u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0x20E4A0F0u;
    static constexpr ::std::uintptr_t kRva_get_ScaleX = 0x20E4A100u;
    static constexpr ::std::uintptr_t kRva_set_ScaleX = 0x20E4A110u;
    static constexpr ::std::uintptr_t kRva_get_ScaleY = 0x20E4A120u;
    static constexpr ::std::uintptr_t kRva_set_ScaleY = 0x20E4A130u;
    static constexpr ::std::uintptr_t kRva_get_ShearX = 0x20E4A140u;
    static constexpr ::std::uintptr_t kRva_set_ShearX = 0x20E4A150u;
    static constexpr ::std::uintptr_t kRva_get_ShearY = 0x20E4A160u;
    static constexpr ::std::uintptr_t kRva_set_ShearY = 0x20E4A170u;
    static constexpr ::std::uintptr_t kRva_get_AppliedRotation = 0x20E4A180u;
    static constexpr ::std::uintptr_t kRva_set_AppliedRotation = 0x20E4A190u;
    static constexpr ::std::uintptr_t kRva_get_AX = 0x20E4A1A0u;
    static constexpr ::std::uintptr_t kRva_set_AX = 0x20E4A1B0u;
    static constexpr ::std::uintptr_t kRva_get_AY = 0x20E4A1C0u;
    static constexpr ::std::uintptr_t kRva_set_AY = 0x20E4A1D0u;
    static constexpr ::std::uintptr_t kRva_get_AScaleX = 0x20E4A1E0u;
    static constexpr ::std::uintptr_t kRva_set_AScaleX = 0x20E4A1F0u;
    static constexpr ::std::uintptr_t kRva_get_AScaleY = 0x20E4A200u;
    static constexpr ::std::uintptr_t kRva_set_AScaleY = 0x20E4A210u;
    static constexpr ::std::uintptr_t kRva_get_AShearX = 0x20E4A220u;
    static constexpr ::std::uintptr_t kRva_set_AShearX = 0x20E4A230u;
    static constexpr ::std::uintptr_t kRva_get_AShearY = 0x20E4A240u;
    static constexpr ::std::uintptr_t kRva_set_AShearY = 0x20E4A250u;
    static constexpr ::std::uintptr_t kRva_get_A = 0x20E4A260u;
    static constexpr ::std::uintptr_t kRva_set_A = 0x20E4A270u;
    static constexpr ::std::uintptr_t kRva_get_B = 0x20E4A280u;
    static constexpr ::std::uintptr_t kRva_set_B = 0x20E4A290u;
    static constexpr ::std::uintptr_t kRva_get_C = 0x20E4A2A0u;
    static constexpr ::std::uintptr_t kRva_set_C = 0x20E4A2B0u;
    static constexpr ::std::uintptr_t kRva_get_D = 0x20E4A2C0u;
    static constexpr ::std::uintptr_t kRva_set_D = 0x20E4A2D0u;
    static constexpr ::std::uintptr_t kRva_get_WorldX = 0x20E4A2E0u;
    static constexpr ::std::uintptr_t kRva_set_WorldX = 0x20E4A2F0u;
    static constexpr ::std::uintptr_t kRva_get_WorldY = 0x20E4A300u;
    static constexpr ::std::uintptr_t kRva_set_WorldY = 0x20E4A310u;
    static constexpr ::std::uintptr_t kRva_get_WorldRotationX = 0x20E4A320u;
    static constexpr ::std::uintptr_t kRva_get_WorldRotationY = 0x20E4A3A0u;
    static constexpr ::std::uintptr_t kRva_get_WorldScaleX = 0x20E4A400u;
    static constexpr ::std::uintptr_t kRva_get_WorldScaleY = 0x20E4A430u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20E4A700u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_UpdateWorldTransform = 0x20E4B1C0u;
    static constexpr ::std::uintptr_t kRva_UpdateWorldTransform_2 = 0x20E4A760u;
    static constexpr ::std::uintptr_t kRva_SetToSetupPose = 0x20E4A570u;
    static constexpr ::std::uintptr_t kRva_UpdateAppliedTransform = 0x20E4B2C0u;
    static constexpr ::std::uintptr_t kRva_WorldToLocal = 0x20E4B6D0u;
    static constexpr ::std::uintptr_t kRva_LocalToWorld = 0x20E4B740u;
    static constexpr ::std::uintptr_t kRva_get_WorldToLocalRotationX = 0x20E4B780u;
    static constexpr ::std::uintptr_t kRva_get_WorldToLocalRotationY = 0x20E4B860u;
    static constexpr ::std::uintptr_t kRva_WorldToLocalRotation = 0x20E4B940u;
    static constexpr ::std::uintptr_t kRva_LocalToWorldRotation = 0x20E4BA00u;
    static constexpr ::std::uintptr_t kRva_RotateWorld = 0x20E4BAD0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E4BBF0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bone_TypeDefinitionIndex = 41252u;
#pragma pack(push, 1)
class Bone : public ::Il2CppObject {
public:
    ::Spine::BoneData* data; // 0x10
    ::Spine::Bone* parent; // 0x18
    ::Spine::Skeleton* skeleton; // 0x20
    ::Il2CppObject* children; // 0x28
    ::System::Single ascaleY; // 0x30
    ::System::Single ascaleX; // 0x34
    ::System::Single d; // 0x38
    ::System::Single scaleX; // 0x3C
    ::System::Single a; // 0x40
    ::System::Single scaleY; // 0x44
    ::System::Boolean active; // 0x48
    ::System::Boolean sorted; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single x; // 0x4C
    ::System::Single ax; // 0x50
    ::System::Single worldX; // 0x54
    ::System::Single shearX; // 0x58
    ::System::Single shearY; // 0x5C
    ::System::Single c; // 0x60
    ::System::Single y; // 0x64
    ::System::Single ay; // 0x68
    ::System::Single rotation; // 0x6C
    ::System::Single worldY; // 0x70
    ::System::Single ashearY; // 0x74
    ::System::Single ashearX; // 0x78
    ::System::Single arotation; // 0x7C
    ::System::Single b; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_yDown() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Bone_TypeDefinitionIndex, 0x78E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::BoneData*, ::Spine::Skeleton*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::BoneData* a1, ::Spine::Skeleton* a2, ::Spine::Bone* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::BoneData*, ::Spine::Skeleton*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::Bone*, ::Spine::Skeleton*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E4A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::Bone* a1, ::Spine::Skeleton* a2, ::Spine::Bone* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Bone*, ::Spine::Skeleton*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Data = ::Spine::BoneData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x20E4A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::Spine::BoneData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoneData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skeleton = ::Spine::Skeleton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skeleton { static constexpr ::std::uintptr_t rva = 0x20E4A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skeleton"; using Fn = Fn_get_Skeleton; };
    ::Spine::Skeleton* get_Skeleton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_SKELETON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skeleton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_SKELETON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parent = ::Spine::Bone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x20E4A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::Spine::Bone* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Bone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Children = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0x20E4A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::Il2CppObject* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0x20E4A090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Active() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x20E4A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0x20E4A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x20E4A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0x20E4A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0x20E4A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::System::Single get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0x20E4A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleX { static constexpr ::std::uintptr_t rva = 0x20E4A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleX"; using Fn = Fn_get_ScaleX; };
    ::System::Single get_ScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_SCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_SCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScaleX { static constexpr ::std::uintptr_t rva = 0x20E4A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleX"; using Fn = Fn_set_ScaleX; };
    ::System::Void set_ScaleX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_SCALEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_SCALEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleY { static constexpr ::std::uintptr_t rva = 0x20E4A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleY"; using Fn = Fn_get_ScaleY; };
    ::System::Single get_ScaleY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_SCALEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_SCALEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScaleY { static constexpr ::std::uintptr_t rva = 0x20E4A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleY"; using Fn = Fn_set_ScaleY; };
    ::System::Void set_ScaleY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_SCALEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_SCALEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShearX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShearX { static constexpr ::std::uintptr_t rva = 0x20E4A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShearX"; using Fn = Fn_get_ShearX; };
    ::System::Single get_ShearX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_SHEARX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_SHEARX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShearX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ShearX { static constexpr ::std::uintptr_t rva = 0x20E4A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShearX"; using Fn = Fn_set_ShearX; };
    ::System::Void set_ShearX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_SHEARX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_SHEARX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShearY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShearY { static constexpr ::std::uintptr_t rva = 0x20E4A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShearY"; using Fn = Fn_get_ShearY; };
    ::System::Single get_ShearY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_SHEARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_SHEARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShearY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ShearY { static constexpr ::std::uintptr_t rva = 0x20E4A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShearY"; using Fn = Fn_set_ShearY; };
    ::System::Void set_ShearY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_SHEARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_SHEARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AppliedRotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AppliedRotation { static constexpr ::std::uintptr_t rva = 0x20E4A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AppliedRotation"; using Fn = Fn_get_AppliedRotation; };
    ::System::Single get_AppliedRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_APPLIEDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_APPLIEDROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AppliedRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AppliedRotation { static constexpr ::std::uintptr_t rva = 0x20E4A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AppliedRotation"; using Fn = Fn_set_AppliedRotation; };
    ::System::Void set_AppliedRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_APPLIEDROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_APPLIEDROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AX { static constexpr ::std::uintptr_t rva = 0x20E4A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AX"; using Fn = Fn_get_AX; };
    ::System::Single get_AX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_AX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_AX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AX { static constexpr ::std::uintptr_t rva = 0x20E4A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AX"; using Fn = Fn_set_AX; };
    ::System::Void set_AX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_AX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_AX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AY { static constexpr ::std::uintptr_t rva = 0x20E4A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AY"; using Fn = Fn_get_AY; };
    ::System::Single get_AY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_AY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_AY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AY { static constexpr ::std::uintptr_t rva = 0x20E4A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AY"; using Fn = Fn_set_AY; };
    ::System::Void set_AY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_AY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_AY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AScaleX { static constexpr ::std::uintptr_t rva = 0x20E4A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AScaleX"; using Fn = Fn_get_AScaleX; };
    ::System::Single get_AScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_ASCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_ASCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AScaleX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AScaleX { static constexpr ::std::uintptr_t rva = 0x20E4A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AScaleX"; using Fn = Fn_set_AScaleX; };
    ::System::Void set_AScaleX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_ASCALEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_ASCALEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AScaleY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AScaleY { static constexpr ::std::uintptr_t rva = 0x20E4A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AScaleY"; using Fn = Fn_get_AScaleY; };
    ::System::Single get_AScaleY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_ASCALEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_ASCALEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AScaleY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AScaleY { static constexpr ::std::uintptr_t rva = 0x20E4A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AScaleY"; using Fn = Fn_set_AScaleY; };
    ::System::Void set_AScaleY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_ASCALEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_ASCALEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AShearX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AShearX { static constexpr ::std::uintptr_t rva = 0x20E4A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AShearX"; using Fn = Fn_get_AShearX; };
    ::System::Single get_AShearX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_ASHEARX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_ASHEARX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AShearX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AShearX { static constexpr ::std::uintptr_t rva = 0x20E4A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AShearX"; using Fn = Fn_set_AShearX; };
    ::System::Void set_AShearX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_ASHEARX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_ASHEARX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AShearY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AShearY { static constexpr ::std::uintptr_t rva = 0x20E4A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AShearY"; using Fn = Fn_get_AShearY; };
    ::System::Single get_AShearY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_ASHEARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_ASHEARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AShearY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AShearY { static constexpr ::std::uintptr_t rva = 0x20E4A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AShearY"; using Fn = Fn_set_AShearY; };
    ::System::Void set_AShearY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_ASHEARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_ASHEARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_A = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_A { static constexpr ::std::uintptr_t rva = 0x20E4A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_A"; using Fn = Fn_get_A; };
    ::System::Single get_A(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_A_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_A = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_A { static constexpr ::std::uintptr_t rva = 0x20E4A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_A"; using Fn = Fn_set_A; };
    ::System::Void set_A(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_A_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_A_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_B = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_B { static constexpr ::std::uintptr_t rva = 0x20E4A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_B"; using Fn = Fn_get_B; };
    ::System::Single get_B(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_B_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_B_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_B = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_B { static constexpr ::std::uintptr_t rva = 0x20E4A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_B"; using Fn = Fn_set_B; };
    ::System::Void set_B(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_B_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_B_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_C = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_C { static constexpr ::std::uintptr_t rva = 0x20E4A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_C"; using Fn = Fn_get_C; };
    ::System::Single get_C(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_C_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_C_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_C = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_C { static constexpr ::std::uintptr_t rva = 0x20E4A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_C"; using Fn = Fn_set_C; };
    ::System::Void set_C(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_C_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_C_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_D = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_D { static constexpr ::std::uintptr_t rva = 0x20E4A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_D"; using Fn = Fn_get_D; };
    ::System::Single get_D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_D = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_D { static constexpr ::std::uintptr_t rva = 0x20E4A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_D"; using Fn = Fn_set_D; };
    ::System::Void set_D(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldX { static constexpr ::std::uintptr_t rva = 0x20E4A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldX"; using Fn = Fn_get_WorldX; };
    ::System::Single get_WorldX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_WORLDX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_WORLDX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_WorldX { static constexpr ::std::uintptr_t rva = 0x20E4A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldX"; using Fn = Fn_set_WorldX; };
    ::System::Void set_WorldX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_WORLDX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_WORLDX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldY { static constexpr ::std::uintptr_t rva = 0x20E4A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldY"; using Fn = Fn_get_WorldY; };
    ::System::Single get_WorldY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_WORLDY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_WORLDY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_WorldY { static constexpr ::std::uintptr_t rva = 0x20E4A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldY"; using Fn = Fn_set_WorldY; };
    ::System::Void set_WorldY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SET_WORLDY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SET_WORLDY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldRotationX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldRotationX { static constexpr ::std::uintptr_t rva = 0x20E4A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldRotationX"; using Fn = Fn_get_WorldRotationX; };
    ::System::Single get_WorldRotationX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_WORLDROTATIONX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_WORLDROTATIONX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldRotationY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldRotationY { static constexpr ::std::uintptr_t rva = 0x20E4A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldRotationY"; using Fn = Fn_get_WorldRotationY; };
    ::System::Single get_WorldRotationY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_WORLDROTATIONY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_WORLDROTATIONY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldScaleX { static constexpr ::std::uintptr_t rva = 0x20E4A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldScaleX"; using Fn = Fn_get_WorldScaleX; };
    ::System::Single get_WorldScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_WORLDSCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_WORLDSCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldScaleY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldScaleY { static constexpr ::std::uintptr_t rva = 0x20E4A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldScaleY"; using Fn = Fn_get_WorldScaleY; };
    ::System::Single get_WorldScaleY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_WORLDSCALEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_WORLDSCALEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20E4A700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateWorldTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWorldTransform { static constexpr ::std::uintptr_t rva = 0x20E4B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorldTransform"; using Fn = Fn_UpdateWorldTransform; };
    ::System::Void UpdateWorldTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_UPDATEWORLDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_UPDATEWORLDTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateWorldTransform_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateWorldTransform_2 { static constexpr ::std::uintptr_t rva = 0x20E4A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorldTransform"; using Fn = Fn_UpdateWorldTransform_2; };
    ::System::Void UpdateWorldTransform_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_UPDATEWORLDTRANSFORM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_UPDATEWORLDTRANSFORM_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetToSetupPose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetToSetupPose { static constexpr ::std::uintptr_t rva = 0x20E4A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToSetupPose"; using Fn = Fn_SetToSetupPose; };
    ::System::Void SetToSetupPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_SETTOSETUPPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_SETTOSETUPPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAppliedTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAppliedTransform { static constexpr ::std::uintptr_t rva = 0x20E4B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAppliedTransform"; using Fn = Fn_UpdateAppliedTransform; };
    ::System::Void UpdateAppliedTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_UPDATEAPPLIEDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_UPDATEAPPLIEDTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WorldToLocal = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_WorldToLocal { static constexpr ::std::uintptr_t rva = 0x20E4B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToLocal"; using Fn = Fn_WorldToLocal; };
    ::System::Void WorldToLocal(::System::Single a1, ::System::Single a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_WORLDTOLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_WORLDTOLOCAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LocalToWorld = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_LocalToWorld { static constexpr ::std::uintptr_t rva = 0x20E4B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalToWorld"; using Fn = Fn_LocalToWorld; };
    ::System::Void LocalToWorld(::System::Single a1, ::System::Single a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_LOCALTOWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_LOCALTOWORLD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_WorldToLocalRotationX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldToLocalRotationX { static constexpr ::std::uintptr_t rva = 0x20E4B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldToLocalRotationX"; using Fn = Fn_get_WorldToLocalRotationX; };
    ::System::Single get_WorldToLocalRotationX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_WORLDTOLOCALROTATIONX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_WORLDTOLOCALROTATIONX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldToLocalRotationY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldToLocalRotationY { static constexpr ::std::uintptr_t rva = 0x20E4B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldToLocalRotationY"; using Fn = Fn_get_WorldToLocalRotationY; };
    ::System::Single get_WorldToLocalRotationY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_GET_WORLDTOLOCALROTATIONY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_GET_WORLDTOLOCALROTATIONY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WorldToLocalRotation = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_WorldToLocalRotation { static constexpr ::std::uintptr_t rva = 0x20E4B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToLocalRotation"; using Fn = Fn_WorldToLocalRotation; };
    ::System::Single WorldToLocalRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_WORLDTOLOCALROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_WORLDTOLOCALROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocalToWorldRotation = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LocalToWorldRotation { static constexpr ::std::uintptr_t rva = 0x20E4BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalToWorldRotation"; using Fn = Fn_LocalToWorldRotation; };
    ::System::Single LocalToWorldRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_LOCALTOWORLDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_LOCALTOWORLDROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateWorld = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateWorld { static constexpr ::std::uintptr_t rva = 0x20E4BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateWorld"; using Fn = Fn_RotateWorld; };
    ::System::Void RotateWorld(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_ROTATEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_ROTATEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E4BBF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bone) == 0x88, "Bone size mismatch");
static_assert(offsetof(Bone, data) == 0x10, "Bone.data offset mismatch");
static_assert(offsetof(Bone, parent) == 0x18, "Bone.parent offset mismatch");
static_assert(offsetof(Bone, skeleton) == 0x20, "Bone.skeleton offset mismatch");
static_assert(offsetof(Bone, children) == 0x28, "Bone.children offset mismatch");
static_assert(offsetof(Bone, ascaleY) == 0x30, "Bone.ascaleY offset mismatch");
static_assert(offsetof(Bone, ascaleX) == 0x34, "Bone.ascaleX offset mismatch");
static_assert(offsetof(Bone, d) == 0x38, "Bone.d offset mismatch");
static_assert(offsetof(Bone, scaleX) == 0x3C, "Bone.scaleX offset mismatch");
static_assert(offsetof(Bone, a) == 0x40, "Bone.a offset mismatch");
static_assert(offsetof(Bone, scaleY) == 0x44, "Bone.scaleY offset mismatch");
static_assert(offsetof(Bone, active) == 0x48, "Bone.active offset mismatch");
static_assert(offsetof(Bone, sorted) == 0x49, "Bone.sorted offset mismatch");
static_assert(offsetof(Bone, x) == 0x4C, "Bone.x offset mismatch");
static_assert(offsetof(Bone, ax) == 0x50, "Bone.ax offset mismatch");
static_assert(offsetof(Bone, worldX) == 0x54, "Bone.worldX offset mismatch");
static_assert(offsetof(Bone, shearX) == 0x58, "Bone.shearX offset mismatch");
static_assert(offsetof(Bone, shearY) == 0x5C, "Bone.shearY offset mismatch");
static_assert(offsetof(Bone, c) == 0x60, "Bone.c offset mismatch");
static_assert(offsetof(Bone, y) == 0x64, "Bone.y offset mismatch");
static_assert(offsetof(Bone, ay) == 0x68, "Bone.ay offset mismatch");
static_assert(offsetof(Bone, rotation) == 0x6C, "Bone.rotation offset mismatch");
static_assert(offsetof(Bone, worldY) == 0x70, "Bone.worldY offset mismatch");
static_assert(offsetof(Bone, ashearY) == 0x74, "Bone.ashearY offset mismatch");
static_assert(offsetof(Bone, ashearX) == 0x78, "Bone.ashearX offset mismatch");
static_assert(offsetof(Bone, arotation) == 0x7C, "Bone.arotation offset mismatch");
static_assert(offsetof(Bone, b) == 0x80, "Bone.b offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
