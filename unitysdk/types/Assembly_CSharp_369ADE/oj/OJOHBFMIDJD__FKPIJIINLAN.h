#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJOHBFMIDJD_FKPIJIINLAN_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBB0A0)
#define OJOHBFMIDJD_FKPIJIINLAN_GET_ISTARGET_OFFSET UNITYSDK_OFFSET(0xCFBB170)
#define OJOHBFMIDJD_FKPIJIINLAN_SET_ISTARGET_OFFSET UNITYSDK_OFFSET(0xCFBB180)
#define OJOHBFMIDJD_FKPIJIINLAN_GET_DISPLAY_OFFSET UNITYSDK_OFFSET(0xCFBB190)
#define OJOHBFMIDJD_FKPIJIINLAN_SET_DISPLAY_OFFSET UNITYSDK_OFFSET(0xCFBB1A0)

namespace offsets {
struct OJOHBFMIDJD__FKPIJIINLAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84247u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Display_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsTarget_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFBB0A0u;
    static constexpr ::std::uintptr_t kRva_get_IsTarget = 0xCFBB170u;
    static constexpr ::std::uintptr_t kRva_set_IsTarget = 0xCFBB180u;
    static constexpr ::std::uintptr_t kRva_get_Display = 0xCFBB190u;
    static constexpr ::std::uintptr_t kRva_set_Display = 0xCFBB1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJOHBFMIDJD__FKPIJIINLAN_TypeDefinitionIndex = 84247u;
#pragma pack(push, 1)
class OJOHBFMIDJD__FKPIJIINLAN : public ::Il2CppObject {
public:
    ::FKLECLLJCEH* m_Display_k_u_BackingField; // 0x10
    ::System::Boolean m_IsTarget_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFBB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_FKPIJIINLAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_FKPIJIINLAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTarget { static constexpr ::std::uintptr_t rva = 0xCFBB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTarget"; using Fn = Fn_get_IsTarget; };
    ::System::Boolean get_IsTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_FKPIJIINLAN_GET_ISTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_FKPIJIINLAN_GET_ISTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTarget { static constexpr ::std::uintptr_t rva = 0xCFBB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTarget"; using Fn = Fn_set_IsTarget; };
    ::System::Void set_IsTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_FKPIJIINLAN_SET_ISTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_FKPIJIINLAN_SET_ISTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Display = ::FKLECLLJCEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Display { static constexpr ::std::uintptr_t rva = 0xCFBB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Display"; using Fn = Fn_get_Display; };
    ::FKLECLLJCEH* get_Display(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_FKPIJIINLAN_GET_DISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKLECLLJCEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_FKPIJIINLAN_GET_DISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Display = ::System::Void (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*);
    struct Hook_set_Display { static constexpr ::std::uintptr_t rva = 0xCFBB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Display"; using Fn = Fn_set_Display; };
    ::System::Void set_Display(::FKLECLLJCEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_FKPIJIINLAN_SET_DISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_FKPIJIINLAN_SET_DISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJOHBFMIDJD__FKPIJIINLAN) == 0x20, "OJOHBFMIDJD__FKPIJIINLAN size mismatch");
static_assert(offsetof(OJOHBFMIDJD__FKPIJIINLAN, m_Display_k_u_BackingField) == 0x10, "OJOHBFMIDJD__FKPIJIINLAN.m_Display_k_u_BackingField offset mismatch");
static_assert(offsetof(OJOHBFMIDJD__FKPIJIINLAN, m_IsTarget_k_u_BackingField) == 0x18, "OJOHBFMIDJD__FKPIJIINLAN.m_IsTarget_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
