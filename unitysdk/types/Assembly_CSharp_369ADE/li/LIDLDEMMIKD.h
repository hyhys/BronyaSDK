#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JENIFGNJEPE.h"

#define LIDLDEMMIKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC6BFB00)
#define LIDLDEMMIKD_FIAFKJOKGIP_OFFSET UNITYSDK_OFFSET(0xC6BF840)
#define LIDLDEMMIKD_GET_MODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xC6BFBC0)
#define LIDLDEMMIKD_SET_MODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xC6BFBD0)
#define LIDLDEMMIKD_GET_MODIFIERTARGET_OFFSET UNITYSDK_OFFSET(0xC6BFBE0)
#define LIDLDEMMIKD_SET_MODIFIERTARGET_OFFSET UNITYSDK_OFFSET(0xC6BFBF0)
#define LIDLDEMMIKD_GET_ISADD_OFFSET UNITYSDK_OFFSET(0xC6BFC00)
#define LIDLDEMMIKD_SET_ISADD_OFFSET UNITYSDK_OFFSET(0xC6BFC10)

namespace offsets {
struct LIDLDEMMIKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61410u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifierTarget_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ModifierName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsAdd_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6BFB00u;
    static constexpr ::std::uintptr_t kRva_FIAFKJOKGIP = 0xC6BF840u;
    static constexpr ::std::uintptr_t kRva_get_ModifierName = 0xC6BFBC0u;
    static constexpr ::std::uintptr_t kRva_set_ModifierName = 0xC6BFBD0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierTarget = 0xC6BFBE0u;
    static constexpr ::std::uintptr_t kRva_set_ModifierTarget = 0xC6BFBF0u;
    static constexpr ::std::uintptr_t kRva_get_IsAdd = 0xC6BFC00u;
    static constexpr ::std::uintptr_t kRva_set_IsAdd = 0xC6BFC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIDLDEMMIKD_TypeDefinitionIndex = 61410u;
#pragma pack(push, 1)
class LIDLDEMMIKD : public ::JENIFGNJEPE {
public:
    ::System::String* m_ModifierTarget_k_u_BackingField; // 0x10
    ::System::String* m_ModifierName_k_u_BackingField; // 0x18
    ::System::Boolean m_IsAdd_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6BFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDLDEMMIKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDLDEMMIKD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIAFKJOKGIP = ::System::String* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIAFKJOKGIP { static constexpr ::std::uintptr_t rva = 0xC6BF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAFKJOKGIP"; using Fn = Fn_FIAFKJOKGIP; };
    static ::System::String* FIAFKJOKGIP(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDLDEMMIKD_FIAFKJOKGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDLDEMMIKD_FIAFKJOKGIP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ModifierName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierName { static constexpr ::std::uintptr_t rva = 0xC6BFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierName"; using Fn = Fn_get_ModifierName; };
    ::System::String* get_ModifierName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDLDEMMIKD_GET_MODIFIERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDLDEMMIKD_GET_MODIFIERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ModifierName { static constexpr ::std::uintptr_t rva = 0xC6BFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierName"; using Fn = Fn_set_ModifierName; };
    ::System::Void set_ModifierName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDLDEMMIKD_SET_MODIFIERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDLDEMMIKD_SET_MODIFIERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierTarget = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierTarget { static constexpr ::std::uintptr_t rva = 0xC6BFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierTarget"; using Fn = Fn_get_ModifierTarget; };
    ::System::String* get_ModifierTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDLDEMMIKD_GET_MODIFIERTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDLDEMMIKD_GET_MODIFIERTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierTarget = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ModifierTarget { static constexpr ::std::uintptr_t rva = 0xC6BFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierTarget"; using Fn = Fn_set_ModifierTarget; };
    ::System::Void set_ModifierTarget(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDLDEMMIKD_SET_MODIFIERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDLDEMMIKD_SET_MODIFIERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAdd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAdd { static constexpr ::std::uintptr_t rva = 0xC6BFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAdd"; using Fn = Fn_get_IsAdd; };
    ::System::Boolean get_IsAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDLDEMMIKD_GET_ISADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDLDEMMIKD_GET_ISADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAdd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAdd { static constexpr ::std::uintptr_t rva = 0xC6BFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAdd"; using Fn = Fn_set_IsAdd; };
    ::System::Void set_IsAdd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDLDEMMIKD_SET_ISADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDLDEMMIKD_SET_ISADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIDLDEMMIKD) == 0x28, "LIDLDEMMIKD size mismatch");
static_assert(offsetof(LIDLDEMMIKD, m_ModifierTarget_k_u_BackingField) == 0x10, "LIDLDEMMIKD.m_ModifierTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(LIDLDEMMIKD, m_ModifierName_k_u_BackingField) == 0x18, "LIDLDEMMIKD.m_ModifierName_k_u_BackingField offset mismatch");
static_assert(offsetof(LIDLDEMMIKD, m_IsAdd_k_u_BackingField) == 0x20, "LIDLDEMMIKD.m_IsAdd_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
