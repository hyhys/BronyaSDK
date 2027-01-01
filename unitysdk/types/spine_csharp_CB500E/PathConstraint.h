#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_PATHCONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E52230)
#define SPINE_PATHCONSTRAINT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E52670)
#define SPINE_PATHCONSTRAINT_ARRAYSFILL_OFFSET UNITYSDK_OFFSET(0x20E52AB0)
#define SPINE_PATHCONSTRAINT_UPDATE_OFFSET UNITYSDK_OFFSET(0x20E52B80)
#define SPINE_PATHCONSTRAINT_COMPUTEWORLDPOSITIONS_OFFSET UNITYSDK_OFFSET(0x20E53B80)
#define SPINE_PATHCONSTRAINT_ADDBEFOREPOSITION_OFFSET UNITYSDK_OFFSET(0x20E55640)
#define SPINE_PATHCONSTRAINT_ADDAFTERPOSITION_OFFSET UNITYSDK_OFFSET(0x20E557D0)
#define SPINE_PATHCONSTRAINT_ADDCURVEPOSITION_OFFSET UNITYSDK_OFFSET(0x20E55950)
#define SPINE_PATHCONSTRAINT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x20E55C20)
#define SPINE_PATHCONSTRAINT_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x20E55C30)
#define SPINE_PATHCONSTRAINT_GET_SPACING_OFFSET UNITYSDK_OFFSET(0x20E55C40)
#define SPINE_PATHCONSTRAINT_SET_SPACING_OFFSET UNITYSDK_OFFSET(0x20E55C50)
#define SPINE_PATHCONSTRAINT_GET_MIXROTATE_OFFSET UNITYSDK_OFFSET(0x20E55C60)
#define SPINE_PATHCONSTRAINT_SET_MIXROTATE_OFFSET UNITYSDK_OFFSET(0x20E55C70)
#define SPINE_PATHCONSTRAINT_GET_MIXX_OFFSET UNITYSDK_OFFSET(0x20E55C80)
#define SPINE_PATHCONSTRAINT_SET_MIXX_OFFSET UNITYSDK_OFFSET(0x20E55C90)
#define SPINE_PATHCONSTRAINT_GET_MIXY_OFFSET UNITYSDK_OFFSET(0x20E55CA0)
#define SPINE_PATHCONSTRAINT_SET_MIXY_OFFSET UNITYSDK_OFFSET(0x20E55CB0)
#define SPINE_PATHCONSTRAINT_GET_BONES_OFFSET UNITYSDK_OFFSET(0x20E55CC0)
#define SPINE_PATHCONSTRAINT_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E55CD0)
#define SPINE_PATHCONSTRAINT_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E55CE0)
#define SPINE_PATHCONSTRAINT_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x20E55CF0)
#define SPINE_PATHCONSTRAINT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x20E55D00)
#define SPINE_PATHCONSTRAINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E55D10)

namespace Spine {
namespace offsets {
struct PathConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41268u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_segments = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::size_t kField_spaces = 0x20u;
    static constexpr ::std::size_t kField_world = 0x28u;
    static constexpr ::std::size_t kField_positions = 0x30u;
    static constexpr ::std::size_t kField_bones = 0x38u;
    static constexpr ::std::size_t kField_curves = 0x40u;
    static constexpr ::std::size_t kField_data = 0x48u;
    static constexpr ::std::size_t kField_lengths = 0x50u;
    static constexpr ::std::size_t kField_position = 0x58u;
    static constexpr ::std::size_t kField_mixRotate = 0x5Cu;
    static constexpr ::std::size_t kField_spacing = 0x60u;
    static constexpr ::std::size_t kField_mixY = 0x64u;
    static constexpr ::std::size_t kField_mixX = 0x68u;
    static constexpr ::std::size_t kField_active = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E52230u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E52670u;
    static constexpr ::std::uintptr_t kRva_ArraysFill = 0x20E52AB0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20E52B80u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_ComputeWorldPositions = 0x20E53B80u;
    static constexpr ::std::uintptr_t kRva_AddBeforePosition = 0x20E55640u;
    static constexpr ::std::uintptr_t kRva_AddAfterPosition = 0x20E557D0u;
    static constexpr ::std::uintptr_t kRva_AddCurvePosition = 0x20E55950u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x20E55C20u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x20E55C30u;
    static constexpr ::std::uintptr_t kRva_get_Spacing = 0x20E55C40u;
    static constexpr ::std::uintptr_t kRva_set_Spacing = 0x20E55C50u;
    static constexpr ::std::uintptr_t kRva_get_MixRotate = 0x20E55C60u;
    static constexpr ::std::uintptr_t kRva_set_MixRotate = 0x20E55C70u;
    static constexpr ::std::uintptr_t kRva_get_MixX = 0x20E55C80u;
    static constexpr ::std::uintptr_t kRva_set_MixX = 0x20E55C90u;
    static constexpr ::std::uintptr_t kRva_get_MixY = 0x20E55CA0u;
    static constexpr ::std::uintptr_t kRva_set_MixY = 0x20E55CB0u;
    static constexpr ::std::uintptr_t kRva_get_Bones = 0x20E55CC0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x20E55CD0u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x20E55CE0u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0x20E55CF0u;
    static constexpr int kSlot_get_Active = 5;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x20E55D00u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E55D10u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathConstraint_TypeDefinitionIndex = 41268u;
#pragma pack(push, 1)
class PathConstraint : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* segments; // 0x10
    ::Spine::Slot* target; // 0x18
    ::Il2CppObject* spaces; // 0x20
    ::Il2CppObject* world; // 0x28
    ::Il2CppObject* positions; // 0x30
    ::Il2CppObject* bones; // 0x38
    ::Il2CppObject* curves; // 0x40
    ::Spine::PathConstraintData* data; // 0x48
    ::Il2CppObject* lengths; // 0x50
    ::System::Single position; // 0x58
    ::System::Single mixRotate; // 0x5C
    ::System::Single spacing; // 0x60
    ::System::Single mixY; // 0x64
    ::System::Single mixX; // 0x68
    ::System::Boolean active; // 0x6C
    ::std::uint8_t _tail_pad_0x6D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::PathConstraintData*, ::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E52230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::PathConstraintData* a1, ::Spine::Skeleton* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::PathConstraintData*, ::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::PathConstraint*, ::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E52670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::PathConstraint* a1, ::Spine::Skeleton* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::PathConstraint*, ::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ArraysFill = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_ArraysFill { static constexpr ::std::uintptr_t rva = 0x20E52AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArraysFill"; using Fn = Fn_ArraysFill; };
    static ::System::Void ArraysFill(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_ARRAYSFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_ARRAYSFILL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20E52B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ComputeWorldPositions = ::Il2CppArray<::System::Single>* (*)(void*, ::Spine::PathAttachment*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ComputeWorldPositions { static constexpr ::std::uintptr_t rva = 0x20E53B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeWorldPositions"; using Fn = Fn_ComputeWorldPositions; };
    ::Il2CppArray<::System::Single>* ComputeWorldPositions(::Spine::PathAttachment* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_COMPUTEWORLDPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::Spine::PathAttachment*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_COMPUTEWORLDPOSITIONS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddBeforePosition = ::System::Void (*)(::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddBeforePosition { static constexpr ::std::uintptr_t rva = 0x20E55640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBeforePosition"; using Fn = Fn_AddBeforePosition; };
    static ::System::Void AddBeforePosition(::System::Single a1, ::Il2CppArray<::System::Single>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Single>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_ADDBEFOREPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_ADDBEFOREPOSITION_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddAfterPosition = ::System::Void (*)(::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddAfterPosition { static constexpr ::std::uintptr_t rva = 0x20E557D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAfterPosition"; using Fn = Fn_AddAfterPosition; };
    static ::System::Void AddAfterPosition(::System::Single a1, ::Il2CppArray<::System::Single>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Single>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_ADDAFTERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_ADDAFTERPOSITION_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddCurvePosition = ::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCurvePosition { static constexpr ::std::uintptr_t rva = 0x20E55950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCurvePosition"; using Fn = Fn_AddCurvePosition; };
    static ::System::Void AddCurvePosition(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::Il2CppArray<::System::Single>* a10, ::System::Int32 a11, ::System::Boolean a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_ADDCURVEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_ADDCURVEPOSITION_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_get_Position = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x20E55C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Single get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x20E55C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Spacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Spacing { static constexpr ::std::uintptr_t rva = 0x20E55C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Spacing"; using Fn = Fn_get_Spacing; };
    ::System::Single get_Spacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_GET_SPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_GET_SPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Spacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Spacing { static constexpr ::std::uintptr_t rva = 0x20E55C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Spacing"; using Fn = Fn_set_Spacing; };
    ::System::Void set_Spacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_SET_SPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_SET_SPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixRotate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixRotate { static constexpr ::std::uintptr_t rva = 0x20E55C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixRotate"; using Fn = Fn_get_MixRotate; };
    ::System::Single get_MixRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_GET_MIXROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_GET_MIXROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixRotate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixRotate { static constexpr ::std::uintptr_t rva = 0x20E55C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixRotate"; using Fn = Fn_set_MixRotate; };
    ::System::Void set_MixRotate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_SET_MIXROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_SET_MIXROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixX { static constexpr ::std::uintptr_t rva = 0x20E55C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixX"; using Fn = Fn_get_MixX; };
    ::System::Single get_MixX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_GET_MIXX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_GET_MIXX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixX { static constexpr ::std::uintptr_t rva = 0x20E55C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixX"; using Fn = Fn_set_MixX; };
    ::System::Void set_MixX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_SET_MIXX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_SET_MIXX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixY { static constexpr ::std::uintptr_t rva = 0x20E55CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixY"; using Fn = Fn_get_MixY; };
    ::System::Single get_MixY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_GET_MIXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_GET_MIXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixY { static constexpr ::std::uintptr_t rva = 0x20E55CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixY"; using Fn = Fn_set_MixY; };
    ::System::Void set_MixY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_SET_MIXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_SET_MIXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bones = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bones { static constexpr ::std::uintptr_t rva = 0x20E55CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bones"; using Fn = Fn_get_Bones; };
    ::Il2CppObject* get_Bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::Spine::Slot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x20E55CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::Spine::Slot* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Slot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::Spine::Slot*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x20E55CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::Spine::Slot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Slot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0x20E55CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Active() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Data = ::Spine::PathConstraintData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x20E55D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::Spine::PathConstraintData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::PathConstraintData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E55D10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathConstraint) == 0x70, "PathConstraint size mismatch");
static_assert(offsetof(PathConstraint, segments) == 0x10, "PathConstraint.segments offset mismatch");
static_assert(offsetof(PathConstraint, target) == 0x18, "PathConstraint.target offset mismatch");
static_assert(offsetof(PathConstraint, spaces) == 0x20, "PathConstraint.spaces offset mismatch");
static_assert(offsetof(PathConstraint, world) == 0x28, "PathConstraint.world offset mismatch");
static_assert(offsetof(PathConstraint, positions) == 0x30, "PathConstraint.positions offset mismatch");
static_assert(offsetof(PathConstraint, bones) == 0x38, "PathConstraint.bones offset mismatch");
static_assert(offsetof(PathConstraint, curves) == 0x40, "PathConstraint.curves offset mismatch");
static_assert(offsetof(PathConstraint, data) == 0x48, "PathConstraint.data offset mismatch");
static_assert(offsetof(PathConstraint, lengths) == 0x50, "PathConstraint.lengths offset mismatch");
static_assert(offsetof(PathConstraint, position) == 0x58, "PathConstraint.position offset mismatch");
static_assert(offsetof(PathConstraint, mixRotate) == 0x5C, "PathConstraint.mixRotate offset mismatch");
static_assert(offsetof(PathConstraint, spacing) == 0x60, "PathConstraint.spacing offset mismatch");
static_assert(offsetof(PathConstraint, mixY) == 0x64, "PathConstraint.mixY offset mismatch");
static_assert(offsetof(PathConstraint, mixX) == 0x68, "PathConstraint.mixX offset mismatch");
static_assert(offsetof(PathConstraint, active) == 0x6C, "PathConstraint.active offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
