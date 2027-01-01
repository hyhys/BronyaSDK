#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEJLIGKNHCC_EHMJAIGHJPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE4E90)
#define NEJLIGKNHCC_EHMJAIGHJPJ_KLOJMPKNHJE_OFFSET UNITYSDK_OFFSET(0xCBE4F80)
#define NEJLIGKNHCC_EHMJAIGHJPJ_MCBAIFJEEPN_OFFSET UNITYSDK_OFFSET(0xCBE3D10)
#define NEJLIGKNHCC_EHMJAIGHJPJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCBE4D60)
#define NEJLIGKNHCC_EHMJAIGHJPJ_MHCMLGELFMO_OFFSET UNITYSDK_OFFSET(0xCBE3C50)
#define NEJLIGKNHCC_EHMJAIGHJPJ_JLIKFDEGCLK_OFFSET UNITYSDK_OFFSET(0xCBE3CB0)
#define NEJLIGKNHCC_EHMJAIGHJPJ_JAPFBDENEOH_OFFSET UNITYSDK_OFFSET(0xCBE3AC0)

namespace offsets {
struct NEJLIGKNHCC__EHMJAIGHJPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72449u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJEEHHOECBL = 0x10u;
    static constexpr ::std::size_t kField_LPENIEBNOMI = 0x14u;
    static constexpr ::std::size_t kField_JIKOIPFGIBH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBE4E90u;
    static constexpr ::std::uintptr_t kRva_KLOJMPKNHJE = 0xCBE4F80u;
    static constexpr ::std::uintptr_t kRva_MCBAIFJEEPN = 0xCBE3D10u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCBE4D60u;
    static constexpr ::std::uintptr_t kRva_MHCMLGELFMO = 0xCBE3C50u;
    static constexpr ::std::uintptr_t kRva_JLIKFDEGCLK = 0xCBE3CB0u;
    static constexpr ::std::uintptr_t kRva_JAPFBDENEOH = 0xCBE3AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__EHMJAIGHJPJ_TypeDefinitionIndex = 72449u;
#pragma pack(push, 1)
class NEJLIGKNHCC__EHMJAIGHJPJ : public ::Il2CppObject {
public:
    ::System::Int32 IJEEHHOECBL; // 0x10
    ::System::Int32 LPENIEBNOMI; // 0x14
    ::System::Int32 JIKOIPFGIBH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBE4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_EHMJAIGHJPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_EHMJAIGHJPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLOJMPKNHJE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KLOJMPKNHJE { static constexpr ::std::uintptr_t rva = 0xCBE4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLOJMPKNHJE"; using Fn = Fn_KLOJMPKNHJE; };
    ::System::Int32 KLOJMPKNHJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_EHMJAIGHJPJ_KLOJMPKNHJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_EHMJAIGHJPJ_KLOJMPKNHJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCBAIFJEEPN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MCBAIFJEEPN { static constexpr ::std::uintptr_t rva = 0xCBE3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBAIFJEEPN"; using Fn = Fn_MCBAIFJEEPN; };
    ::System::Boolean MCBAIFJEEPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_EHMJAIGHJPJ_MCBAIFJEEPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_EHMJAIGHJPJ_MCBAIFJEEPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCBE4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_EHMJAIGHJPJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_EHMJAIGHJPJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHCMLGELFMO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MHCMLGELFMO { static constexpr ::std::uintptr_t rva = 0xCBE3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHCMLGELFMO"; using Fn = Fn_MHCMLGELFMO; };
    ::System::Boolean MHCMLGELFMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_EHMJAIGHJPJ_MHCMLGELFMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_EHMJAIGHJPJ_MHCMLGELFMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLIKFDEGCLK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLIKFDEGCLK { static constexpr ::std::uintptr_t rva = 0xCBE3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLIKFDEGCLK"; using Fn = Fn_JLIKFDEGCLK; };
    ::System::Boolean JLIKFDEGCLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_EHMJAIGHJPJ_JLIKFDEGCLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_EHMJAIGHJPJ_JLIKFDEGCLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAPFBDENEOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JAPFBDENEOH { static constexpr ::std::uintptr_t rva = 0xCBE3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAPFBDENEOH"; using Fn = Fn_JAPFBDENEOH; };
    ::System::Boolean JAPFBDENEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_EHMJAIGHJPJ_JAPFBDENEOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_EHMJAIGHJPJ_JAPFBDENEOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__EHMJAIGHJPJ) == 0x20, "NEJLIGKNHCC__EHMJAIGHJPJ size mismatch");
static_assert(offsetof(NEJLIGKNHCC__EHMJAIGHJPJ, IJEEHHOECBL) == 0x10, "NEJLIGKNHCC__EHMJAIGHJPJ.IJEEHHOECBL offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__EHMJAIGHJPJ, LPENIEBNOMI) == 0x14, "NEJLIGKNHCC__EHMJAIGHJPJ.LPENIEBNOMI offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__EHMJAIGHJPJ, JIKOIPFGIBH) == 0x18, "NEJLIGKNHCC__EHMJAIGHJPJ.JIKOIPFGIBH offset mismatch");
UNITYSDK_DIAG_POP
