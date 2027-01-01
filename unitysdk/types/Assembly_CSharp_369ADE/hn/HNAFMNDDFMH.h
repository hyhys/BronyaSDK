#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define HNAFMNDDFMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1786A310)
#define HNAFMNDDFMH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17868DE0)
#define HNAFMNDDFMH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17868F70)
#define HNAFMNDDFMH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17868FE0)
#define HNAFMNDDFMH_LAJGPANFAHN_OFFSET UNITYSDK_OFFSET(0x17869C70)
#define HNAFMNDDFMH_BKOPFDBMKEP_OFFSET UNITYSDK_OFFSET(0x17869D80)
#define HNAFMNDDFMH_EPODAGHCEKF_OFFSET UNITYSDK_OFFSET(0x1786A0E0)
#define HNAFMNDDFMH_MBBGMGIMMBP_OFFSET UNITYSDK_OFFSET(0x17869320)
#define HNAFMNDDFMH_NDGINHEPJOJ_OFFSET UNITYSDK_OFFSET(0x17869970)
#define HNAFMNDDFMH_COBDNLCNDED_OFFSET UNITYSDK_OFFSET(0x17869B10)
#define HNAFMNDDFMH_EBNLMBENHLB_OFFSET UNITYSDK_OFFSET(0x178697F0)
#define HNAFMNDDFMH_OBLOGLDHPKM_OFFSET UNITYSDK_OFFSET(0x1786A1F0)
#define HNAFMNDDFMH_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x17868F20)

namespace offsets {
struct HNAFMNDDFMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73029u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLMNPOPCCAG = 0x18u;
    static constexpr ::std::size_t kField_EAFMEEFNGMM = 0x20u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x28u;
    static constexpr ::std::size_t kField_ONGBOJDIPNL = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1786A310u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17868DE0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17868F70u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17868FE0u;
    static constexpr ::std::uintptr_t kRva_LAJGPANFAHN = 0x17869C70u;
    static constexpr ::std::uintptr_t kRva_BKOPFDBMKEP = 0x17869D80u;
    static constexpr ::std::uintptr_t kRva_EPODAGHCEKF = 0x1786A0E0u;
    static constexpr ::std::uintptr_t kRva_MBBGMGIMMBP = 0x17869320u;
    static constexpr ::std::uintptr_t kRva_NDGINHEPJOJ = 0x17869970u;
    static constexpr ::std::uintptr_t kRva_COBDNLCNDED = 0x17869B10u;
    static constexpr ::std::uintptr_t kRva_EBNLMBENHLB = 0x178697F0u;
    static constexpr ::std::uintptr_t kRva_OBLOGLDHPKM = 0x1786A1F0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x17868F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNAFMNDDFMH_TypeDefinitionIndex = 73029u;
#pragma pack(push, 1)
class HNAFMNDDFMH : public ::RPG::Client::BehaviorBase {
public:
    ::Il2CppList<::RPG::Client::EffectAudioItem*>* HLMNPOPCCAG; // 0x18
    ::UnityEngine::GameObject* EAFMEEFNGMM; // 0x20
    ::System::Single PGMIOKKLHIE; // 0x28
    ::System::Single ONGBOJDIPNL; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1786A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17868DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17868F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17868FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAJGPANFAHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAJGPANFAHN { static constexpr ::std::uintptr_t rva = 0x17869C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAJGPANFAHN"; using Fn = Fn_LAJGPANFAHN; };
    ::System::Void LAJGPANFAHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_LAJGPANFAHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_LAJGPANFAHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKOPFDBMKEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKOPFDBMKEP { static constexpr ::std::uintptr_t rva = 0x17869D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKOPFDBMKEP"; using Fn = Fn_BKOPFDBMKEP; };
    ::System::Void BKOPFDBMKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_BKOPFDBMKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_BKOPFDBMKEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPODAGHCEKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPODAGHCEKF { static constexpr ::std::uintptr_t rva = 0x1786A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPODAGHCEKF"; using Fn = Fn_EPODAGHCEKF; };
    ::System::Void EPODAGHCEKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_EPODAGHCEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_EPODAGHCEKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBBGMGIMMBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBBGMGIMMBP { static constexpr ::std::uintptr_t rva = 0x17869320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBBGMGIMMBP"; using Fn = Fn_MBBGMGIMMBP; };
    ::System::Void MBBGMGIMMBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_MBBGMGIMMBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_MBBGMGIMMBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDGINHEPJOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDGINHEPJOJ { static constexpr ::std::uintptr_t rva = 0x17869970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDGINHEPJOJ"; using Fn = Fn_NDGINHEPJOJ; };
    ::System::Void NDGINHEPJOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_NDGINHEPJOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_NDGINHEPJOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COBDNLCNDED = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_COBDNLCNDED { static constexpr ::std::uintptr_t rva = 0x17869B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBDNLCNDED"; using Fn = Fn_COBDNLCNDED; };
    ::System::Void COBDNLCNDED(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_COBDNLCNDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_COBDNLCNDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBNLMBENHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBNLMBENHLB { static constexpr ::std::uintptr_t rva = 0x178697F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBNLMBENHLB"; using Fn = Fn_EBNLMBENHLB; };
    ::System::Void EBNLMBENHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_EBNLMBENHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_EBNLMBENHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBLOGLDHPKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBLOGLDHPKM { static constexpr ::std::uintptr_t rva = 0x1786A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLOGLDHPKM"; using Fn = Fn_OBLOGLDHPKM; };
    ::System::Void OBLOGLDHPKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_OBLOGLDHPKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_OBLOGLDHPKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginAudio* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x17868F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginAudio* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAFMNDDFMH_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginAudio* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAFMNDDFMH_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNAFMNDDFMH) == 0x30, "HNAFMNDDFMH size mismatch");
static_assert(offsetof(HNAFMNDDFMH, HLMNPOPCCAG) == 0x18, "HNAFMNDDFMH.HLMNPOPCCAG offset mismatch");
static_assert(offsetof(HNAFMNDDFMH, EAFMEEFNGMM) == 0x20, "HNAFMNDDFMH.EAFMEEFNGMM offset mismatch");
static_assert(offsetof(HNAFMNDDFMH, PGMIOKKLHIE) == 0x28, "HNAFMNDDFMH.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(HNAFMNDDFMH, ONGBOJDIPNL) == 0x2C, "HNAFMNDDFMH.ONGBOJDIPNL offset mismatch");
UNITYSDK_DIAG_POP
