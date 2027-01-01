#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IBAKKNIAKBD_CTOR_OFFSET UNITYSDK_OFFSET(0x17914390)
#define IBAKKNIAKBD_CCTOR_OFFSET UNITYSDK_OFFSET(0x17915410)
#define IBAKKNIAKBD_ENTER_OFFSET UNITYSDK_OFFSET(0x179143C0)
#define IBAKKNIAKBD_TICK_OFFSET UNITYSDK_OFFSET(0x179146B0)
#define IBAKKNIAKBD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17914710)
#define IBAKKNIAKBD_LEAVE_OFFSET UNITYSDK_OFFSET(0x17914870)
#define IBAKKNIAKBD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179148C0)
#define IBAKKNIAKBD_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0x17914AC0)
#define IBAKKNIAKBD_JNNPCDAPIOD_OFFSET UNITYSDK_OFFSET(0x17914B10)
#define IBAKKNIAKBD_IAMLNJGFBNE_OFFSET UNITYSDK_OFFSET(0x17914B50)
#define IBAKKNIAKBD_AFPAMNPFIHO_OFFSET UNITYSDK_OFFSET(0x17914B90)
#define IBAKKNIAKBD_DLBFLGKAPFN_OFFSET UNITYSDK_OFFSET(0x17914BD0)
#define IBAKKNIAKBD_KLONBGBGFIK_OFFSET UNITYSDK_OFFSET(0x17914CA0)
#define IBAKKNIAKBD_PFOBLHKDOON_OFFSET UNITYSDK_OFFSET(0x17914630)
#define IBAKKNIAKBD_PAAELBDDKHG_OFFSET UNITYSDK_OFFSET(0x17914D40)
#define IBAKKNIAKBD_FANHCABNFFA_OFFSET UNITYSDK_OFFSET(0x179150A0)
#define IBAKKNIAKBD_PEEBOGAONEE_OFFSET UNITYSDK_OFFSET(0x17915220)

namespace offsets {
struct IBAKKNIAKBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63490u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::size_t kField_JEMMHNHIJDA = 0x18u;
    static constexpr ::std::size_t kField_OPPFOJMDEJD = 0x20u;
    static constexpr ::std::size_t kField_FNGCKDKAJMP = 0x28u;
    static constexpr ::std::size_t kField_NIJOOBIAPGP = 0x30u;
    static constexpr ::std::size_t kField_IEMGKEFBPCG = 0x38u;
    static constexpr ::std::size_t kField_OHHPONLPIHE = 0x40u;
    static constexpr ::std::size_t kField_NLKKPKJEAOO = 0x48u;
    static constexpr ::std::size_t kField_DKIIGEKCPFO = 0x50u;
    static constexpr ::std::size_t kField_JKBHAEBFPLO = 0x58u;
    static constexpr ::std::uint32_t kStatic_CPMIACJKGHC = 0x142A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17914390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17915410u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x179143C0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x179146B0u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x17914710u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_Leave = 0x17914870u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179148C0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0x17914AC0u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_JNNPCDAPIOD = 0x17914B10u;
    static constexpr int kSlot_JNNPCDAPIOD = 10;
    static constexpr ::std::uintptr_t kRva_IAMLNJGFBNE = 0x17914B50u;
    static constexpr ::std::uintptr_t kRva_AFPAMNPFIHO = 0x17914B90u;
    static constexpr ::std::uintptr_t kRva_DLBFLGKAPFN = 0x17914BD0u;
    static constexpr ::std::uintptr_t kRva_KLONBGBGFIK = 0x17914CA0u;
    static constexpr ::std::uintptr_t kRva_PFOBLHKDOON = 0x17914630u;
    static constexpr ::std::uintptr_t kRva_PAAELBDDKHG = 0x17914D40u;
    static constexpr ::std::uintptr_t kRva_FANHCABNFFA = 0x179150A0u;
    static constexpr ::std::uintptr_t kRva_PEEBOGAONEE = 0x17915220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBAKKNIAKBD_TypeDefinitionIndex = 63490u;
#pragma pack(push, 1)
class IBAKKNIAKBD : public ::Il2CppObject {
public:
    using u_u_EnterStep1_d_u_12 = ::IBAKKNIAKBD__u_u_EnterStep1_d_u_12;
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
    ::RPG::Client::AdventureMapTestInitParams* JEMMHNHIJDA; // 0x18
    ::RPG::Client::FirstViewCamera* OPPFOJMDEJD; // 0x20
    ::PPLOLCMFFPB* FNGCKDKAJMP; // 0x28
    ::PKHDLFBNJDE* NIJOOBIAPGP; // 0x30
    ::UnityEngine::Camera* IEMGKEFBPCG; // 0x38
    ::KLKMCNOECAL* OHHPONLPIHE; // 0x40
    ::RPG::Client::EnvironmentSystem* NLKKPKJEAOO; // 0x48
    ::HHCKNGMIAKL* DKIIGEKCPFO; // 0x50
    ::System::Boolean JKBHAEBFPLO; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_CPMIACJKGHC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(IBAKKNIAKBD_TypeDefinitionIndex, 0x142A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventureMapTestInitParams*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17914390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventureMapTestInitParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventureMapTestInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17915410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x179143C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x179146B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x17914710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0x17914870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179148C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0x17914AC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JNNPCDAPIOD = ::RPG::Client::EnvironmentSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_JNNPCDAPIOD { static constexpr ::std::uintptr_t rva = 0x17914B10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JNNPCDAPIOD"; using Fn = Fn_JNNPCDAPIOD; };
    ::RPG::Client::EnvironmentSystem* JNNPCDAPIOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_JNNPCDAPIOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnvironmentSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_JNNPCDAPIOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EnvironmentSystem* CallVirtual_JNNPCDAPIOD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EnvironmentSystem*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IAMLNJGFBNE = ::PPLOLCMFFPB* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMLNJGFBNE { static constexpr ::std::uintptr_t rva = 0x17914B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMLNJGFBNE"; using Fn = Fn_IAMLNJGFBNE; };
    ::PPLOLCMFFPB* IAMLNJGFBNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_IAMLNJGFBNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPLOLCMFFPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_IAMLNJGFBNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFPAMNPFIHO = ::HHCKNGMIAKL* (*)(void*, const ::MethodInfo*);
    struct Hook_AFPAMNPFIHO { static constexpr ::std::uintptr_t rva = 0x17914B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPAMNPFIHO"; using Fn = Fn_AFPAMNPFIHO; };
    ::HHCKNGMIAKL* AFPAMNPFIHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_AFPAMNPFIHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHCKNGMIAKL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_AFPAMNPFIHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLBFLGKAPFN = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DLBFLGKAPFN { static constexpr ::std::uintptr_t rva = 0x17914BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBFLGKAPFN"; using Fn = Fn_DLBFLGKAPFN; };
    ::System::Void DLBFLGKAPFN(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_DLBFLGKAPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_DLBFLGKAPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLONBGBGFIK = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KLONBGBGFIK { static constexpr ::std::uintptr_t rva = 0x17914CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLONBGBGFIK"; using Fn = Fn_KLONBGBGFIK; };
    ::System::Void KLONBGBGFIK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_KLONBGBGFIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_KLONBGBGFIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFOBLHKDOON = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PFOBLHKDOON { static constexpr ::std::uintptr_t rva = 0x17914630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFOBLHKDOON"; using Fn = Fn_PFOBLHKDOON; };
    ::Il2CppObject* PFOBLHKDOON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_PFOBLHKDOON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_PFOBLHKDOON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAAELBDDKHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAAELBDDKHG { static constexpr ::std::uintptr_t rva = 0x17914D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAAELBDDKHG"; using Fn = Fn_PAAELBDDKHG; };
    ::System::Void PAAELBDDKHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_PAAELBDDKHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_PAAELBDDKHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FANHCABNFFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FANHCABNFFA { static constexpr ::std::uintptr_t rva = 0x179150A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FANHCABNFFA"; using Fn = Fn_FANHCABNFFA; };
    ::System::Void FANHCABNFFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_FANHCABNFFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_FANHCABNFFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEEBOGAONEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEEBOGAONEE { static constexpr ::std::uintptr_t rva = 0x17915220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEBOGAONEE"; using Fn = Fn_PEEBOGAONEE; };
    ::System::Void PEEBOGAONEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAKKNIAKBD_PEEBOGAONEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAKKNIAKBD_PEEBOGAONEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBAKKNIAKBD) == 0x60, "IBAKKNIAKBD size mismatch");
static_assert(offsetof(IBAKKNIAKBD, IMMBMILPPFB) == 0x10, "IBAKKNIAKBD.IMMBMILPPFB offset mismatch");
static_assert(offsetof(IBAKKNIAKBD, JEMMHNHIJDA) == 0x18, "IBAKKNIAKBD.JEMMHNHIJDA offset mismatch");
static_assert(offsetof(IBAKKNIAKBD, OPPFOJMDEJD) == 0x20, "IBAKKNIAKBD.OPPFOJMDEJD offset mismatch");
static_assert(offsetof(IBAKKNIAKBD, FNGCKDKAJMP) == 0x28, "IBAKKNIAKBD.FNGCKDKAJMP offset mismatch");
static_assert(offsetof(IBAKKNIAKBD, NIJOOBIAPGP) == 0x30, "IBAKKNIAKBD.NIJOOBIAPGP offset mismatch");
static_assert(offsetof(IBAKKNIAKBD, IEMGKEFBPCG) == 0x38, "IBAKKNIAKBD.IEMGKEFBPCG offset mismatch");
static_assert(offsetof(IBAKKNIAKBD, OHHPONLPIHE) == 0x40, "IBAKKNIAKBD.OHHPONLPIHE offset mismatch");
static_assert(offsetof(IBAKKNIAKBD, NLKKPKJEAOO) == 0x48, "IBAKKNIAKBD.NLKKPKJEAOO offset mismatch");
static_assert(offsetof(IBAKKNIAKBD, DKIIGEKCPFO) == 0x50, "IBAKKNIAKBD.DKIIGEKCPFO offset mismatch");
static_assert(offsetof(IBAKKNIAKBD, JKBHAEBFPLO) == 0x58, "IBAKKNIAKBD.JKBHAEBFPLO offset mismatch");
UNITYSDK_DIAG_POP
