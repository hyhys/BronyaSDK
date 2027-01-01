#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAMCAOCNLGB_KCPPCNMNPHL_CTOR_OFFSET UNITYSDK_OFFSET(0x17639050)
#define HAMCAOCNLGB_KCPPCNMNPHL_GET_MODE_OFFSET UNITYSDK_OFFSET(0x17639F10)
#define HAMCAOCNLGB_KCPPCNMNPHL_SET_MODE_OFFSET UNITYSDK_OFFSET(0x17639F20)
#define HAMCAOCNLGB_KCPPCNMNPHL_GET_CRAFTING_OFFSET UNITYSDK_OFFSET(0x17639F30)
#define HAMCAOCNLGB_KCPPCNMNPHL_SET_CRAFTING_OFFSET UNITYSDK_OFFSET(0x17639F40)

namespace offsets {
struct HAMCAOCNLGB__KCPPCNMNPHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84228u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Crafting_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17639050u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0x17639F10u;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0x17639F20u;
    static constexpr ::std::uintptr_t kRva_get_Crafting = 0x17639F30u;
    static constexpr ::std::uintptr_t kRva_set_Crafting = 0x17639F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAMCAOCNLGB__KCPPCNMNPHL_TypeDefinitionIndex = 84228u;
#pragma pack(push, 1)
class HAMCAOCNLGB__KCPPCNMNPHL : public ::Il2CppObject {
public:
    ::CCEIJBFAOAI* m_Crafting_k_u_BackingField; // 0x10
    ::LBMCGPOLJHO* m_Mode_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17639050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_KCPPCNMNPHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_KCPPCNMNPHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::LBMCGPOLJHO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0x17639F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::LBMCGPOLJHO* get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_KCPPCNMNPHL_GET_MODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBMCGPOLJHO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_KCPPCNMNPHL_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::LBMCGPOLJHO*, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0x17639F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::LBMCGPOLJHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_KCPPCNMNPHL_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBMCGPOLJHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_KCPPCNMNPHL_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Crafting = ::CCEIJBFAOAI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Crafting { static constexpr ::std::uintptr_t rva = 0x17639F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Crafting"; using Fn = Fn_get_Crafting; };
    ::CCEIJBFAOAI* get_Crafting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_KCPPCNMNPHL_GET_CRAFTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCEIJBFAOAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_KCPPCNMNPHL_GET_CRAFTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Crafting = ::System::Void (*)(void*, ::CCEIJBFAOAI*, const ::MethodInfo*);
    struct Hook_set_Crafting { static constexpr ::std::uintptr_t rva = 0x17639F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Crafting"; using Fn = Fn_set_Crafting; };
    ::System::Void set_Crafting(::CCEIJBFAOAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_KCPPCNMNPHL_SET_CRAFTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCEIJBFAOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_KCPPCNMNPHL_SET_CRAFTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAMCAOCNLGB__KCPPCNMNPHL) == 0x20, "HAMCAOCNLGB__KCPPCNMNPHL size mismatch");
static_assert(offsetof(HAMCAOCNLGB__KCPPCNMNPHL, m_Crafting_k_u_BackingField) == 0x10, "HAMCAOCNLGB__KCPPCNMNPHL.m_Crafting_k_u_BackingField offset mismatch");
static_assert(offsetof(HAMCAOCNLGB__KCPPCNMNPHL, m_Mode_k_u_BackingField) == 0x18, "HAMCAOCNLGB__KCPPCNMNPHL.m_Mode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
