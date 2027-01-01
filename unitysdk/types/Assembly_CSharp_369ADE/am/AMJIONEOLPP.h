#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FIMAFJNMOGM.h"

#define AMJIONEOLPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1709D700)
#define AMJIONEOLPP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1709CE50)
#define AMJIONEOLPP_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0x1709D000)
#define AMJIONEOLPP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1709D230)
#define AMJIONEOLPP_BPKPLCLPDJA_OFFSET UNITYSDK_OFFSET(0x1709D2F0)
#define AMJIONEOLPP_DHCECDODIJN_OFFSET UNITYSDK_OFFSET(0x1709D340)
#define AMJIONEOLPP_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0x1709D630)
#define AMJIONEOLPP_KANFEINEDAF_OFFSET UNITYSDK_OFFSET(0x1709D4F0)
#define AMJIONEOLPP_NFPGDBMFLEO_OFFSET UNITYSDK_OFFSET(0x1709D530)
#define AMJIONEOLPP_MMFEOADCEMA_OFFSET UNITYSDK_OFFSET(0x1709D570)
#define AMJIONEOLPP_DDJFNGDPFPA_OFFSET UNITYSDK_OFFSET(0x1709D5B0)
#define AMJIONEOLPP_MMDJPMLEIPK_OFFSET UNITYSDK_OFFSET(0x1709D5F0)

namespace offsets {
struct AMJIONEOLPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76757u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KECDAFAFJFA = 0x40u;
    static constexpr ::std::size_t kField_BGBGFMDHHDO = 0x48u;
    static constexpr ::std::size_t kField_JIMNFJMIDOF = 0x50u;
    static constexpr ::std::size_t kField_KPADECNEMCG = 0x58u;
    static constexpr ::std::size_t kField_BANKDEJLAKM = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709D700u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1709CE50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0x1709D000u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1709D230u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_BPKPLCLPDJA = 0x1709D2F0u;
    static constexpr int kSlot_BPKPLCLPDJA = 6;
    static constexpr ::std::uintptr_t kRva_DHCECDODIJN = 0x1709D340u;
    static constexpr int kSlot_DHCECDODIJN = 7;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0x1709D630u;
    static constexpr int kSlot_GIGJMNCIFMJ = 14;
    static constexpr ::std::uintptr_t kRva_KANFEINEDAF = 0x1709D4F0u;
    static constexpr ::std::uintptr_t kRva_NFPGDBMFLEO = 0x1709D530u;
    static constexpr ::std::uintptr_t kRva_MMFEOADCEMA = 0x1709D570u;
    static constexpr ::std::uintptr_t kRva_DDJFNGDPFPA = 0x1709D5B0u;
    static constexpr ::std::uintptr_t kRva_MMDJPMLEIPK = 0x1709D5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMJIONEOLPP_TypeDefinitionIndex = 76757u;
#pragma pack(push, 1)
class AMJIONEOLPP : public ::FIMAFJNMOGM {
public:
    ::KCNGFCAMLLN* KECDAFAFJFA; // 0x40
    ::KCNGFCAMLLN* BGBGFMDHHDO; // 0x48
    ::KCNGFCAMLLN* JIMNFJMIDOF; // 0x50
    ::KCNGFCAMLLN* KPADECNEMCG; // 0x58
    ::KCNGFCAMLLN* BANKDEJLAKM; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1709CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::KCNGFCAMLLN* a1, ::KCNGFCAMLLN* a2, ::KCNGFCAMLLN* a3, ::KCNGFCAMLLN* a4, ::BAFCAJNDAOJ* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0x1709D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::KCNGFCAMLLN* a1, ::KCNGFCAMLLN* a2, ::KCNGFCAMLLN* a3, ::KCNGFCAMLLN* a4, ::KCNGFCAMLLN* a5, ::KCNGFCAMLLN* a6, ::BAFCAJNDAOJ* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1709D230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BPKPLCLPDJA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPKPLCLPDJA { static constexpr ::std::uintptr_t rva = 0x1709D2F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BPKPLCLPDJA"; using Fn = Fn_BPKPLCLPDJA; };
    ::System::Int32 BPKPLCLPDJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_BPKPLCLPDJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_BPKPLCLPDJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_BPKPLCLPDJA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DHCECDODIJN = ::KLGICPNPKIC* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DHCECDODIJN { static constexpr ::std::uintptr_t rva = 0x1709D340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DHCECDODIJN"; using Fn = Fn_DHCECDODIJN; };
    ::KLGICPNPKIC* DHCECDODIJN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_DHCECDODIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLGICPNPKIC* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_DHCECDODIJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KLGICPNPKIC* CallVirtual_DHCECDODIJN(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::KLGICPNPKIC*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0x1709D630u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::DFFKOJEMIDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::DFFKOJEMIDD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_KANFEINEDAF = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_KANFEINEDAF { static constexpr ::std::uintptr_t rva = 0x1709D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANFEINEDAF"; using Fn = Fn_KANFEINEDAF; };
    ::KCNGFCAMLLN* KANFEINEDAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_KANFEINEDAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_KANFEINEDAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFPGDBMFLEO = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_NFPGDBMFLEO { static constexpr ::std::uintptr_t rva = 0x1709D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPGDBMFLEO"; using Fn = Fn_NFPGDBMFLEO; };
    ::KCNGFCAMLLN* NFPGDBMFLEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_NFPGDBMFLEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_NFPGDBMFLEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMFEOADCEMA = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEOADCEMA { static constexpr ::std::uintptr_t rva = 0x1709D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFEOADCEMA"; using Fn = Fn_MMFEOADCEMA; };
    ::KCNGFCAMLLN* MMFEOADCEMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_MMFEOADCEMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_MMFEOADCEMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDJFNGDPFPA = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_DDJFNGDPFPA { static constexpr ::std::uintptr_t rva = 0x1709D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDJFNGDPFPA"; using Fn = Fn_DDJFNGDPFPA; };
    ::KCNGFCAMLLN* DDJFNGDPFPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_DDJFNGDPFPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_DDJFNGDPFPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMDJPMLEIPK = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_MMDJPMLEIPK { static constexpr ::std::uintptr_t rva = 0x1709D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDJPMLEIPK"; using Fn = Fn_MMDJPMLEIPK; };
    ::KCNGFCAMLLN* MMDJPMLEIPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJIONEOLPP_MMDJPMLEIPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJIONEOLPP_MMDJPMLEIPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMJIONEOLPP) == 0x68, "AMJIONEOLPP size mismatch");
static_assert(offsetof(AMJIONEOLPP, KECDAFAFJFA) == 0x40, "AMJIONEOLPP.KECDAFAFJFA offset mismatch");
static_assert(offsetof(AMJIONEOLPP, BGBGFMDHHDO) == 0x48, "AMJIONEOLPP.BGBGFMDHHDO offset mismatch");
static_assert(offsetof(AMJIONEOLPP, JIMNFJMIDOF) == 0x50, "AMJIONEOLPP.JIMNFJMIDOF offset mismatch");
static_assert(offsetof(AMJIONEOLPP, KPADECNEMCG) == 0x58, "AMJIONEOLPP.KPADECNEMCG offset mismatch");
static_assert(offsetof(AMJIONEOLPP, BANKDEJLAKM) == 0x60, "AMJIONEOLPP.BANKDEJLAKM offset mismatch");
UNITYSDK_DIAG_POP
