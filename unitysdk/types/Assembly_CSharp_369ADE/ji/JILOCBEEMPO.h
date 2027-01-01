#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define JILOCBEEMPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC107700)
#define JILOCBEEMPO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC107710)
#define JILOCBEEMPO_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xC106D40)
#define JILOCBEEMPO_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xC106E40)
#define JILOCBEEMPO_GAOEGMHJAFL_OFFSET UNITYSDK_OFFSET(0xC106E80)
#define JILOCBEEMPO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC107070)
#define JILOCBEEMPO_DOPDFNCKDHF_OFFSET UNITYSDK_OFFSET(0xC1070E0)
#define JILOCBEEMPO_FMHEICPJOPK_OFFSET UNITYSDK_OFFSET(0xC107250)
#define JILOCBEEMPO_MOJPIIDGIHM_OFFSET UNITYSDK_OFFSET(0xC107320)
#define JILOCBEEMPO_DBLJKDGCCMH_OFFSET UNITYSDK_OFFSET(0xC107650)
#define JILOCBEEMPO_GFOKMNFMICG_OFFSET UNITYSDK_OFFSET(0xC106D90)
#define JILOCBEEMPO_ICANIEOKCAN_OFFSET UNITYSDK_OFFSET(0xC1072D0)
#define JILOCBEEMPO_KCMAGHAEJOO_OFFSET UNITYSDK_OFFSET(0xC107020)
#define JILOCBEEMPO_NPAAEBHLHOM_OFFSET UNITYSDK_OFFSET(0xC107560)
#define JILOCBEEMPO_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC106FD0)

namespace offsets {
struct JILOCBEEMPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74334u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDAJMHDDIOG = 0x18u;
    static constexpr ::std::size_t kField_LOMBKKNMJJG = 0x1Cu;
    static constexpr ::std::size_t kField_LOHJIHACCEK = 0x20u;
    static constexpr ::std::size_t kField_ANKPCPAFCGI = 0x21u;
    static constexpr ::std::size_t kField_MBHLLHBPDKC = 0x22u;
    static constexpr ::std::size_t kField_DAMFPLLELLC = 0x23u;
    static constexpr ::std::uint32_t kStatic_HHPOJJFDOJP = 0xA70u;
    static constexpr ::std::uint32_t kStatic_NEIHNFABLKM = 0xA74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC107700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC107710u;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xC106D40u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xC106E40u;
    static constexpr ::std::uintptr_t kRva_GAOEGMHJAFL = 0xC106E80u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC107070u;
    static constexpr ::std::uintptr_t kRva_DOPDFNCKDHF = 0xC1070E0u;
    static constexpr ::std::uintptr_t kRva_FMHEICPJOPK = 0xC107250u;
    static constexpr ::std::uintptr_t kRva_MOJPIIDGIHM = 0xC107320u;
    static constexpr ::std::uintptr_t kRva_DBLJKDGCCMH = 0xC107650u;
    static constexpr ::std::uintptr_t kRva_GFOKMNFMICG = 0xC106D90u;
    static constexpr ::std::uintptr_t kRva_ICANIEOKCAN = 0xC1072D0u;
    static constexpr ::std::uintptr_t kRva_KCMAGHAEJOO = 0xC107020u;
    static constexpr ::std::uintptr_t kRva_NPAAEBHLHOM = 0xC107560u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC106FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JILOCBEEMPO_TypeDefinitionIndex = 74334u;
#pragma pack(push, 1)
class JILOCBEEMPO : public ::RPG::Client::BehaviorBase {
public:
    ::System::Single JDAJMHDDIOG; // 0x18
    ::System::Single LOMBKKNMJJG; // 0x1C
    ::System::Boolean LOHJIHACCEK; // 0x20
    ::System::Boolean ANKPCPAFCGI; // 0x21
    ::System::Boolean MBHLLHBPDKC; // 0x22
    ::System::Boolean DAMFPLLELLC; // 0x23
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_HHPOJJFDOJP() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(JILOCBEEMPO_TypeDefinitionIndex, 0xA70u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_NEIHNFABLKM() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(JILOCBEEMPO_TypeDefinitionIndex, 0xA74u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC107700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC107710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xC106D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xC106E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAOEGMHJAFL = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GAOEGMHJAFL { static constexpr ::std::uintptr_t rva = 0xC106E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOEGMHJAFL"; using Fn = Fn_GAOEGMHJAFL; };
    ::System::Void GAOEGMHJAFL(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_GAOEGMHJAFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_GAOEGMHJAFL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC107070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOPDFNCKDHF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DOPDFNCKDHF { static constexpr ::std::uintptr_t rva = 0xC1070E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOPDFNCKDHF"; using Fn = Fn_DOPDFNCKDHF; };
    ::System::Void DOPDFNCKDHF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_DOPDFNCKDHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_DOPDFNCKDHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMHEICPJOPK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FMHEICPJOPK { static constexpr ::std::uintptr_t rva = 0xC107250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHEICPJOPK"; using Fn = Fn_FMHEICPJOPK; };
    ::System::Void FMHEICPJOPK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_FMHEICPJOPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_FMHEICPJOPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOJPIIDGIHM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MOJPIIDGIHM { static constexpr ::std::uintptr_t rva = 0xC107320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOJPIIDGIHM"; using Fn = Fn_MOJPIIDGIHM; };
    ::System::Void MOJPIIDGIHM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_MOJPIIDGIHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_MOJPIIDGIHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBLJKDGCCMH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DBLJKDGCCMH { static constexpr ::std::uintptr_t rva = 0xC107650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBLJKDGCCMH"; using Fn = Fn_DBLJKDGCCMH; };
    ::System::Void DBLJKDGCCMH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_DBLJKDGCCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_DBLJKDGCCMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFOKMNFMICG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFOKMNFMICG { static constexpr ::std::uintptr_t rva = 0xC106D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOKMNFMICG"; using Fn = Fn_GFOKMNFMICG; };
    ::System::Void GFOKMNFMICG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_GFOKMNFMICG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_GFOKMNFMICG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICANIEOKCAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICANIEOKCAN { static constexpr ::std::uintptr_t rva = 0xC1072D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICANIEOKCAN"; using Fn = Fn_ICANIEOKCAN; };
    ::System::Void ICANIEOKCAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_ICANIEOKCAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_ICANIEOKCAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCMAGHAEJOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCMAGHAEJOO { static constexpr ::std::uintptr_t rva = 0xC107020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCMAGHAEJOO"; using Fn = Fn_KCMAGHAEJOO; };
    ::System::Void KCMAGHAEJOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_KCMAGHAEJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_KCMAGHAEJOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAAEBHLHOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAAEBHLHOM { static constexpr ::std::uintptr_t rva = 0xC107560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAAEBHLHOM"; using Fn = Fn_NPAAEBHLHOM; };
    ::System::Void NPAAEBHLHOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_NPAAEBHLHOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_NPAAEBHLHOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEmoAnimBlinkLayerController* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC106FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEmoAnimBlinkLayerController* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JILOCBEEMPO_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimBlinkLayerController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JILOCBEEMPO_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JILOCBEEMPO) == 0x28, "JILOCBEEMPO size mismatch");
static_assert(offsetof(JILOCBEEMPO, JDAJMHDDIOG) == 0x18, "JILOCBEEMPO.JDAJMHDDIOG offset mismatch");
static_assert(offsetof(JILOCBEEMPO, LOMBKKNMJJG) == 0x1C, "JILOCBEEMPO.LOMBKKNMJJG offset mismatch");
static_assert(offsetof(JILOCBEEMPO, LOHJIHACCEK) == 0x20, "JILOCBEEMPO.LOHJIHACCEK offset mismatch");
static_assert(offsetof(JILOCBEEMPO, ANKPCPAFCGI) == 0x21, "JILOCBEEMPO.ANKPCPAFCGI offset mismatch");
static_assert(offsetof(JILOCBEEMPO, MBHLLHBPDKC) == 0x22, "JILOCBEEMPO.MBHLLHBPDKC offset mismatch");
static_assert(offsetof(JILOCBEEMPO, DAMFPLLELLC) == 0x23, "JILOCBEEMPO.DAMFPLLELLC offset mismatch");
UNITYSDK_DIAG_POP
