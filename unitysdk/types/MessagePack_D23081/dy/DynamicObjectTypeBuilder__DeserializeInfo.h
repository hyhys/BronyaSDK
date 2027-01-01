#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/la/Label.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB44000)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_MEMBERINFO_OFFSET UNITYSDK_OFFSET(0x1DB4A500)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_MEMBERINFO_OFFSET UNITYSDK_OFFSET(0x1DB4A510)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_LOCALVARIABLE_OFFSET UNITYSDK_OFFSET(0x1DB4A520)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_LOCALVARIABLE_OFFSET UNITYSDK_OFFSET(0x1DB4A530)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_ISINITIALIZEDLOCALVARIABLE_OFFSET UNITYSDK_OFFSET(0x1DB4A540)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_ISINITIALIZEDLOCALVARIABLE_OFFSET UNITYSDK_OFFSET(0x1DB4A550)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_SWITCHLABEL_OFFSET UNITYSDK_OFFSET(0x1DB4A560)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_SWITCHLABEL_OFFSET UNITYSDK_OFFSET(0x1DB4A570)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__DeserializeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7342u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LocalVariable_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsInitializedLocalVariable_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MemberInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SwitchLabel_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB44000u;
    static constexpr ::std::uintptr_t kRva_get_MemberInfo = 0x1DB4A500u;
    static constexpr ::std::uintptr_t kRva_set_MemberInfo = 0x1DB4A510u;
    static constexpr ::std::uintptr_t kRva_get_LocalVariable = 0x1DB4A520u;
    static constexpr ::std::uintptr_t kRva_set_LocalVariable = 0x1DB4A530u;
    static constexpr ::std::uintptr_t kRva_get_IsInitializedLocalVariable = 0x1DB4A540u;
    static constexpr ::std::uintptr_t kRva_set_IsInitializedLocalVariable = 0x1DB4A550u;
    static constexpr ::std::uintptr_t kRva_get_SwitchLabel = 0x1DB4A560u;
    static constexpr ::std::uintptr_t kRva_set_SwitchLabel = 0x1DB4A570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__DeserializeInfo_TypeDefinitionIndex = 7342u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__DeserializeInfo : public ::Il2CppObject {
public:
    ::System::Reflection::Emit::LocalBuilder* m_LocalVariable_k_u_BackingField; // 0x10
    ::System::Reflection::Emit::LocalBuilder* m_IsInitializedLocalVariable_k_u_BackingField; // 0x18
    ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* m_MemberInfo_k_u_BackingField; // 0x20
    ::System::Reflection::Emit::Label m_SwitchLabel_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB44000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberInfo = ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberInfo { static constexpr ::std::uintptr_t rva = 0x1DB4A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberInfo"; using Fn = Fn_get_MemberInfo; };
    ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* get_MemberInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_MEMBERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_MEMBERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MemberInfo = ::System::Void (*)(void*, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, const ::MethodInfo*);
    struct Hook_set_MemberInfo { static constexpr ::std::uintptr_t rva = 0x1DB4A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MemberInfo"; using Fn = Fn_set_MemberInfo; };
    ::System::Void set_MemberInfo(::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_MEMBERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_MEMBERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalVariable = ::System::Reflection::Emit::LocalBuilder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalVariable { static constexpr ::std::uintptr_t rva = 0x1DB4A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalVariable"; using Fn = Fn_get_LocalVariable; };
    ::System::Reflection::Emit::LocalBuilder* get_LocalVariable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_LOCALVARIABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::LocalBuilder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_LOCALVARIABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalVariable = ::System::Void (*)(void*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_set_LocalVariable { static constexpr ::std::uintptr_t rva = 0x1DB4A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalVariable"; using Fn = Fn_set_LocalVariable; };
    ::System::Void set_LocalVariable(::System::Reflection::Emit::LocalBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_LOCALVARIABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_LOCALVARIABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInitializedLocalVariable = ::System::Reflection::Emit::LocalBuilder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitializedLocalVariable { static constexpr ::std::uintptr_t rva = 0x1DB4A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitializedLocalVariable"; using Fn = Fn_get_IsInitializedLocalVariable; };
    ::System::Reflection::Emit::LocalBuilder* get_IsInitializedLocalVariable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_ISINITIALIZEDLOCALVARIABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::LocalBuilder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_ISINITIALIZEDLOCALVARIABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInitializedLocalVariable = ::System::Void (*)(void*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_set_IsInitializedLocalVariable { static constexpr ::std::uintptr_t rva = 0x1DB4A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInitializedLocalVariable"; using Fn = Fn_set_IsInitializedLocalVariable; };
    ::System::Void set_IsInitializedLocalVariable(::System::Reflection::Emit::LocalBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_ISINITIALIZEDLOCALVARIABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_ISINITIALIZEDLOCALVARIABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SwitchLabel = ::System::Reflection::Emit::Label (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchLabel { static constexpr ::std::uintptr_t rva = 0x1DB4A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchLabel"; using Fn = Fn_get_SwitchLabel; };
    ::System::Reflection::Emit::Label get_SwitchLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_SWITCHLABEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::Label (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_GET_SWITCHLABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SwitchLabel = ::System::Void (*)(void*, ::System::Reflection::Emit::Label, const ::MethodInfo*);
    struct Hook_set_SwitchLabel { static constexpr ::std::uintptr_t rva = 0x1DB4A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwitchLabel"; using Fn = Fn_set_SwitchLabel; };
    ::System::Void set_SwitchLabel(::System::Reflection::Emit::Label a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_SWITCHLABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::Label, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_DESERIALIZEINFO_SET_SWITCHLABEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__DeserializeInfo) == 0x30, "DynamicObjectTypeBuilder__DeserializeInfo size mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__DeserializeInfo, m_LocalVariable_k_u_BackingField) == 0x10, "DynamicObjectTypeBuilder__DeserializeInfo.m_LocalVariable_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__DeserializeInfo, m_IsInitializedLocalVariable_k_u_BackingField) == 0x18, "DynamicObjectTypeBuilder__DeserializeInfo.m_IsInitializedLocalVariable_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__DeserializeInfo, m_MemberInfo_k_u_BackingField) == 0x20, "DynamicObjectTypeBuilder__DeserializeInfo.m_MemberInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__DeserializeInfo, m_SwitchLabel_k_u_BackingField) == 0x28, "DynamicObjectTypeBuilder__DeserializeInfo.m_SwitchLabel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
