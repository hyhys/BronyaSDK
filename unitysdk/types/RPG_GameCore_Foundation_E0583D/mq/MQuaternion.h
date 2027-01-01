#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_MQUATERNION_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define RPG_MQUATERNION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE38AB0)
#define RPG_MQUATERNION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEB4C0)
#define RPG_MQUATERNION_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEB570)
#define RPG_MQUATERNION_GET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0x3EEB620)
#define RPG_MQUATERNION_SET_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define RPG_MQUATERNION_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x1FE37CD0)
#define RPG_MQUATERNION_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1FE37CE0)
#define RPG_MQUATERNION_OP_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0x1FE37D90)
#define RPG_MQUATERNION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1FE37EC0)
#define RPG_MQUATERNION_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1FE37F30)
#define RPG_MQUATERNION_DOT_OFFSET UNITYSDK_OFFSET(0x1FE37F00)
#define RPG_MQUATERNION_ANGLE_OFFSET UNITYSDK_OFFSET(0x1FE37F70)
#define RPG_MQUATERNION_INTERNAL_MAKEPOSITIVE_OFFSET UNITYSDK_OFFSET(0x1FE37FD0)
#define RPG_MQUATERNION_TOEULERANGLE_OFFSET UNITYSDK_OFFSET(0x1FE37960)
#define RPG_MQUATERNION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EE0E50)
#define RPG_MQUATERNION_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEB640)
#define RPG_MQUATERNION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEB740)
#define RPG_MQUATERNION_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EEB750)
#define RPG_MQUATERNION_EULER_OFFSET UNITYSDK_OFFSET(0x1FE38700)
#define RPG_MQUATERNION_CREATEQUATERNIONFROMAXISQUATERNIONS_OFFSET UNITYSDK_OFFSET(0x1FE38900)

namespace RPG {
namespace offsets {
struct MQuaternion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6408u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_z = 0x8u;
    static constexpr ::std::size_t kField_w = 0xCu;
    static constexpr ::std::uint32_t kStatic_identityQuaternion = 0x38E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE38AB0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EEB4C0u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3EEB570u;
    static constexpr ::std::uintptr_t kRva_get_eulerAngles = 0x3EEB620u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva_get_identity = 0x1FE37CD0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x1FE37CE0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_2 = 0x1FE37D90u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1FE37EC0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1FE37F30u;
    static constexpr ::std::uintptr_t kRva_Dot = 0x1FE37F00u;
    static constexpr ::std::uintptr_t kRva_Angle = 0x1FE37F70u;
    static constexpr ::std::uintptr_t kRva_Internal_MakePositive = 0x1FE37FD0u;
    static constexpr ::std::uintptr_t kRva_ToEulerAngle = 0x1FE37960u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EE0E50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEB640u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEB740u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EEB750u;
    static constexpr ::std::uintptr_t kRva_Euler = 0x1FE38700u;
    static constexpr ::std::uintptr_t kRva_CreateQuaternionFromAxisQuaternions = 0x1FE38900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MQuaternion_TypeDefinitionIndex = 6408u;
#pragma pack(push, 1)
struct MQuaternion {
    ::System::Single x; // 0x0
    ::System::Single y; // 0x4
    ::System::Single z; // 0x8
    ::System::Single w; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::MQuaternion* StaticGet_identityQuaternion() noexcept {
        return reinterpret_cast<::RPG::MQuaternion*>(::Il2CppClass::GetStaticFieldFromIndex(MQuaternion_TypeDefinitionIndex, 0x38E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE38AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Item = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EEB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Single get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3EEB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_eulerAngles = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_eulerAngles { static constexpr ::std::uintptr_t rva = 0x3EEB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eulerAngles"; using Fn = Fn_get_eulerAngles; };
    ::RPG::MVector3 get_eulerAngles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_GET_EULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_GET_EULERANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_identity = ::RPG::MQuaternion (*)(const ::MethodInfo*);
    struct Hook_get_identity { static constexpr ::std::uintptr_t rva = 0x1FE37CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_identity"; using Fn = Fn_get_identity; };
    static ::RPG::MQuaternion get_identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_GET_IDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_GET_IDENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_op_Multiply = ::RPG::MQuaternion (*)(::RPG::MQuaternion, ::RPG::MQuaternion, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x1FE37CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::RPG::MQuaternion op_Multiply(::RPG::MQuaternion a1, ::RPG::MQuaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(::RPG::MQuaternion, ::RPG::MQuaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_2 = ::RPG::MVector3 (*)(::RPG::MQuaternion, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_op_Multiply_2 { static constexpr ::std::uintptr_t rva = 0x1FE37D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_2; };
    static ::RPG::MVector3 op_Multiply_2(::RPG::MQuaternion a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_OP_MULTIPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MQuaternion, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_OP_MULTIPLY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::MQuaternion, ::RPG::MQuaternion, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1FE37EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::MQuaternion a1, ::RPG::MQuaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MQuaternion, ::RPG::MQuaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::MQuaternion, ::RPG::MQuaternion, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1FE37F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::MQuaternion a1, ::RPG::MQuaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MQuaternion, ::RPG::MQuaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dot = ::System::Single (*)(::RPG::MQuaternion, ::RPG::MQuaternion, const ::MethodInfo*);
    struct Hook_Dot { static constexpr ::std::uintptr_t rva = 0x1FE37F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dot"; using Fn = Fn_Dot; };
    static ::System::Single Dot(::RPG::MQuaternion a1, ::RPG::MQuaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_DOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MQuaternion, ::RPG::MQuaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_DOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Angle = ::System::Single (*)(::RPG::MQuaternion, ::RPG::MQuaternion, const ::MethodInfo*);
    struct Hook_Angle { static constexpr ::std::uintptr_t rva = 0x1FE37F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Angle"; using Fn = Fn_Angle; };
    static ::System::Single Angle(::RPG::MQuaternion a1, ::RPG::MQuaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_ANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MQuaternion, ::RPG::MQuaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_ANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_MakePositive = ::RPG::MVector3 (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Internal_MakePositive { static constexpr ::std::uintptr_t rva = 0x1FE37FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_MakePositive"; using Fn = Fn_Internal_MakePositive; };
    static ::RPG::MVector3 Internal_MakePositive(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_INTERNAL_MAKEPOSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_INTERNAL_MAKEPOSITIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToEulerAngle = ::RPG::MVector3 (*)(::RPG::MQuaternion*, const ::MethodInfo*);
    struct Hook_ToEulerAngle { static constexpr ::std::uintptr_t rva = 0x1FE37960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToEulerAngle"; using Fn = Fn_ToEulerAngle; };
    static ::RPG::MVector3 ToEulerAngle(::RPG::MQuaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_TOEULERANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MQuaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_TOEULERANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EE0E50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEB640u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEB740u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EEB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Euler = ::RPG::MQuaternion (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Euler { static constexpr ::std::uintptr_t rva = 0x1FE38700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Euler"; using Fn = Fn_Euler; };
    static ::RPG::MQuaternion Euler(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_EULER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_EULER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateQuaternionFromAxisQuaternions = ::RPG::MQuaternion (*)(::RPG::MQuaternion, ::RPG::MQuaternion, ::RPG::MQuaternion, ::RPG::MQuaternion*, const ::MethodInfo*);
    struct Hook_CreateQuaternionFromAxisQuaternions { static constexpr ::std::uintptr_t rva = 0x1FE38900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateQuaternionFromAxisQuaternions"; using Fn = Fn_CreateQuaternionFromAxisQuaternions; };
    static ::RPG::MQuaternion CreateQuaternionFromAxisQuaternions(::RPG::MQuaternion a1, ::RPG::MQuaternion a2, ::RPG::MQuaternion a3, ::RPG::MQuaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MQUATERNION_CREATEQUATERNIONFROMAXISQUATERNIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(::RPG::MQuaternion, ::RPG::MQuaternion, ::RPG::MQuaternion, ::RPG::MQuaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MQUATERNION_CREATEQUATERNIONFROMAXISQUATERNIONS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MQuaternion) == 0x10, "MQuaternion size mismatch");
static_assert(offsetof(MQuaternion, x) == 0x0, "MQuaternion.x offset mismatch");
static_assert(offsetof(MQuaternion, y) == 0x4, "MQuaternion.y offset mismatch");
static_assert(offsetof(MQuaternion, z) == 0x8, "MQuaternion.z offset mismatch");
static_assert(offsetof(MQuaternion, w) == 0xC, "MQuaternion.w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
