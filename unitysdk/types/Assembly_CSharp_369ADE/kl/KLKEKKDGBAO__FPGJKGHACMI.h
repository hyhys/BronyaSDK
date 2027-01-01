#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLKEKKDGBAO_FPGJKGHACMI_GET_VAL_OFFSET UNITYSDK_OFFSET(0x1D00)
#define KLKEKKDGBAO_FPGJKGHACMI_SET_VAL_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define KLKEKKDGBAO_FPGJKGHACMI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1CE20)
#define KLKEKKDGBAO_FPGJKGHACMI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1CE90)

namespace offsets {
struct KLKEKKDGBAO__FPGJKGHACMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59321u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Val_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_Val = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_Val = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1CE20u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1CE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLKEKKDGBAO__FPGJKGHACMI_TypeDefinitionIndex = 59321u;
#pragma pack(push, 1)
struct KLKEKKDGBAO__FPGJKGHACMI {
    ::System::Single m_Val_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Val = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Val { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Val"; using Fn = Fn_get_Val; };
    ::System::Single get_Val(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_FPGJKGHACMI_GET_VAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_FPGJKGHACMI_GET_VAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Val = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Val { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Val"; using Fn = Fn_set_Val; };
    ::System::Void set_Val(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_FPGJKGHACMI_SET_VAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_FPGJKGHACMI_SET_VAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Boolean PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_FPGJKGHACMI_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_FPGJKGHACMI_PAGKOAEOLKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_FPGJKGHACMI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_FPGJKGHACMI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLKEKKDGBAO__FPGJKGHACMI) == 0x4, "KLKEKKDGBAO__FPGJKGHACMI size mismatch");
static_assert(offsetof(KLKEKKDGBAO__FPGJKGHACMI, m_Val_k_u_BackingField) == 0x0, "KLKEKKDGBAO__FPGJKGHACMI.m_Val_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
