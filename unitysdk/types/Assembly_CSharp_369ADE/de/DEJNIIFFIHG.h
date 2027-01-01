#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define DEJNIIFFIHG_CTOR_OFFSET UNITYSDK_OFFSET(0xFDFE180)
#define DEJNIIFFIHG_ONBIND_OFFSET UNITYSDK_OFFSET(0xFDFDCF0)
#define DEJNIIFFIHG_EJDAKAECODE_OFFSET UNITYSDK_OFFSET(0xFDFDE80)
#define DEJNIIFFIHG_IBDEFAGFPAK_OFFSET UNITYSDK_OFFSET(0xFDFDFA0)
#define DEJNIIFFIHG_KNMAAIEHDKH_OFFSET UNITYSDK_OFFSET(0xFDFE010)
#define DEJNIIFFIHG_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xFDFE090)
#define DEJNIIFFIHG_LBABPNOHBLJ_OFFSET UNITYSDK_OFFSET(0xFDFE120)

namespace offsets {
struct DEJNIIFFIHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74904u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFCKDNAAHEJ = 0x68u;
    static constexpr ::std::size_t kField_LKHHMNJKLJH = 0x70u;
    static constexpr ::std::size_t kField_HPMDFNCEMOF = 0x78u;
    static constexpr ::std::size_t kField_EMHAACACFOM = 0x80u;
    static constexpr ::std::size_t kField_LKBKDNAMNEG = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDFE180u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xFDFDCF0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_EJDAKAECODE = 0xFDFDE80u;
    static constexpr ::std::uintptr_t kRva_IBDEFAGFPAK = 0xFDFDFA0u;
    static constexpr ::std::uintptr_t kRva_KNMAAIEHDKH = 0xFDFE010u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xFDFE090u;
    static constexpr ::std::uintptr_t kRva_LBABPNOHBLJ = 0xFDFE120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEJNIIFFIHG_TypeDefinitionIndex = 74904u;
#pragma pack(push, 1)
class DEJNIIFFIHG : public ::FMPCODLIOLG {
public:
    ::RPG::Client::UILineRenderer* EFCKDNAAHEJ; // 0x68
    ::UnityEngine::Transform* LKHHMNJKLJH; // 0x70
    ::RPG::Client::UILineRenderer* HPMDFNCEMOF; // 0x78
    ::System::Boolean EMHAACACFOM; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single LKBKDNAMNEG; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDFE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJNIIFFIHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJNIIFFIHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xFDFDCF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJNIIFFIHG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJNIIFFIHG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJDAKAECODE = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_EJDAKAECODE { static constexpr ::std::uintptr_t rva = 0xFDFDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDAKAECODE"; using Fn = Fn_EJDAKAECODE; };
    ::System::Void EJDAKAECODE(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJNIIFFIHG_EJDAKAECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJNIIFFIHG_EJDAKAECODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBDEFAGFPAK = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IBDEFAGFPAK { static constexpr ::std::uintptr_t rva = 0xFDFDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBDEFAGFPAK"; using Fn = Fn_IBDEFAGFPAK; };
    ::System::Boolean IBDEFAGFPAK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJNIIFFIHG_IBDEFAGFPAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJNIIFFIHG_IBDEFAGFPAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNMAAIEHDKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNMAAIEHDKH { static constexpr ::std::uintptr_t rva = 0xFDFE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMAAIEHDKH"; using Fn = Fn_KNMAAIEHDKH; };
    ::System::Void KNMAAIEHDKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJNIIFFIHG_KNMAAIEHDKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJNIIFFIHG_KNMAAIEHDKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xFDFE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJNIIFFIHG_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJNIIFFIHG_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBABPNOHBLJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LBABPNOHBLJ { static constexpr ::std::uintptr_t rva = 0xFDFE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBABPNOHBLJ"; using Fn = Fn_LBABPNOHBLJ; };
    ::System::Void LBABPNOHBLJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJNIIFFIHG_LBABPNOHBLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJNIIFFIHG_LBABPNOHBLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEJNIIFFIHG) == 0x88, "DEJNIIFFIHG size mismatch");
static_assert(offsetof(DEJNIIFFIHG, EFCKDNAAHEJ) == 0x68, "DEJNIIFFIHG.EFCKDNAAHEJ offset mismatch");
static_assert(offsetof(DEJNIIFFIHG, LKHHMNJKLJH) == 0x70, "DEJNIIFFIHG.LKHHMNJKLJH offset mismatch");
static_assert(offsetof(DEJNIIFFIHG, HPMDFNCEMOF) == 0x78, "DEJNIIFFIHG.HPMDFNCEMOF offset mismatch");
static_assert(offsetof(DEJNIIFFIHG, EMHAACACFOM) == 0x80, "DEJNIIFFIHG.EMHAACACFOM offset mismatch");
static_assert(offsetof(DEJNIIFFIHG, LKBKDNAMNEG) == 0x84, "DEJNIIFFIHG.LKBKDNAMNEG offset mismatch");
UNITYSDK_DIAG_POP
