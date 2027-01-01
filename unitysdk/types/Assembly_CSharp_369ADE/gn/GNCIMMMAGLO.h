#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlowContext.h"

#define GNCIMMMAGLO_CTOR_OFFSET UNITYSDK_OFFSET(0x1759D6C0)
#define GNCIMMMAGLO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1759D790)
#define GNCIMMMAGLO_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x1759D900)
#define GNCIMMMAGLO_GGOEALCLNCI_OFFSET UNITYSDK_OFFSET(0x1759DA90)
#define GNCIMMMAGLO_IOKPBOJAOCI_OFFSET UNITYSDK_OFFSET(0x1759DDF0)
#define GNCIMMMAGLO_AHMDGKINKML_OFFSET UNITYSDK_OFFSET(0x1759DE50)
#define GNCIMMMAGLO_RECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1759DEB0)
#define GNCIMMMAGLO_OPFGDLCEMGI_OFFSET UNITYSDK_OFFSET(0x1759DF20)
#define GNCIMMMAGLO_AEPNFCKLDFK_OFFSET UNITYSDK_OFFSET(0x1759DF70)
#define GNCIMMMAGLO_EIODGIHAOOP_OFFSET UNITYSDK_OFFSET(0x1759DBA0)
#define GNCIMMMAGLO_EEKAJOLHJHE_OFFSET UNITYSDK_OFFSET(0x1759DFC0)
#define GNCIMMMAGLO_ONDESTROYED_OFFSET UNITYSDK_OFFSET(0x1759E110)
#define GNCIMMMAGLO_TRYFETCHEQUIPTOSELECT_B_8_0_OFFSET UNITYSDK_OFFSET(0x1759E200)
#define GNCIMMMAGLO_TRYFETCHEQUIPTOSELECT_B_8_1_OFFSET UNITYSDK_OFFSET(0x1759E450)
#define GNCIMMMAGLO_REQUESTGETPENDINGEQUIP_B_14_0_OFFSET UNITYSDK_OFFSET(0x1759E4B0)

namespace offsets {
struct GNCIMMMAGLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78861u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPAAHFFBKFG = 0x20u;
    static constexpr ::std::size_t kField_EHDMEHABELJ = 0x28u;
    static constexpr ::std::size_t kField_HEMMHLHDGBO = 0x30u;
    static constexpr ::std::size_t kField_BBEFPKDHLBK = 0x38u;
    static constexpr ::std::size_t kField_DMIHAJMPOOG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1759D6C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1759D790u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x1759D900u;
    static constexpr ::std::uintptr_t kRva_GGOEALCLNCI = 0x1759DA90u;
    static constexpr ::std::uintptr_t kRva_IOKPBOJAOCI = 0x1759DDF0u;
    static constexpr ::std::uintptr_t kRva_AHMDGKINKML = 0x1759DE50u;
    static constexpr ::std::uintptr_t kRva_ReceiveMessage = 0x1759DEB0u;
    static constexpr int kSlot_ReceiveMessage = 5;
    static constexpr ::std::uintptr_t kRva_OPFGDLCEMGI = 0x1759DF20u;
    static constexpr ::std::uintptr_t kRva_AEPNFCKLDFK = 0x1759DF70u;
    static constexpr ::std::uintptr_t kRva_EIODGIHAOOP = 0x1759DBA0u;
    static constexpr ::std::uintptr_t kRva_EEKAJOLHJHE = 0x1759DFC0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroyed = 0x1759E110u;
    static constexpr int kSlot_m_OnDestroyed = 4;
    static constexpr ::std::uintptr_t kRva_m_TryFetchEquipToSelect_b_u_8_0 = 0x1759E200u;
    static constexpr ::std::uintptr_t kRva_m_TryFetchEquipToSelect_b_u_8_1 = 0x1759E450u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestGetPendingEquip_b_u_14_0 = 0x1759E4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNCIMMMAGLO_TypeDefinitionIndex = 78861u;
#pragma pack(push, 1)
class GNCIMMMAGLO : public ::RPG::Client::BaseGameFlowContext {
public:
    ::FLKGLAHINMI* EPAAHFFBKFG; // 0x20
    ::Il2CppObject* EHDMEHABELJ; // 0x28
    ::PLLPNJOEDHF* HEMMHLHDGBO; // 0x30
    ::RPG::Client::Promises::Promise* BBEFPKDHLBK; // 0x38
    ::System::Boolean DMIHAJMPOOG; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1759D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GNCIMMMAGLO* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1759D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GNCIMMMAGLO* BPLPBPMEODA(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNCIMMMAGLO* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x1759D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGOEALCLNCI = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_GGOEALCLNCI { static constexpr ::std::uintptr_t rva = 0x1759DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGOEALCLNCI"; using Fn = Fn_GGOEALCLNCI; };
    ::RPG::Client::Promises::IPromise* GGOEALCLNCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_GGOEALCLNCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_GGOEALCLNCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOKPBOJAOCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOKPBOJAOCI { static constexpr ::std::uintptr_t rva = 0x1759DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOKPBOJAOCI"; using Fn = Fn_IOKPBOJAOCI; };
    ::System::Void IOKPBOJAOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_IOKPBOJAOCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_IOKPBOJAOCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHMDGKINKML = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ActivityIdleLive::PendingEquipData*, const ::MethodInfo*);
    struct Hook_AHMDGKINKML { static constexpr ::std::uintptr_t rva = 0x1759DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMDGKINKML"; using Fn = Fn_AHMDGKINKML; };
    ::RPG::Client::Promises::IPromise* AHMDGKINKML(::RPG::Client::ActivityIdleLive::PendingEquipData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_AHMDGKINKML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ActivityIdleLive::PendingEquipData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_AHMDGKINKML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReceiveMessage { static constexpr ::std::uintptr_t rva = 0x1759DEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ReceiveMessage"; using Fn = Fn_ReceiveMessage; };
    ::System::Void ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_RECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_RECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_OPFGDLCEMGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPFGDLCEMGI { static constexpr ::std::uintptr_t rva = 0x1759DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPFGDLCEMGI"; using Fn = Fn_OPFGDLCEMGI; };
    ::System::Void OPFGDLCEMGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_OPFGDLCEMGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_OPFGDLCEMGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEPNFCKLDFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEPNFCKLDFK { static constexpr ::std::uintptr_t rva = 0x1759DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPNFCKLDFK"; using Fn = Fn_AEPNFCKLDFK; };
    ::System::Void AEPNFCKLDFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_AEPNFCKLDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_AEPNFCKLDFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIODGIHAOOP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EIODGIHAOOP { static constexpr ::std::uintptr_t rva = 0x1759DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIODGIHAOOP"; using Fn = Fn_EIODGIHAOOP; };
    ::Il2CppObject* EIODGIHAOOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_EIODGIHAOOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_EIODGIHAOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEKAJOLHJHE = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEKAJOLHJHE { static constexpr ::std::uintptr_t rva = 0x1759DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEKAJOLHJHE"; using Fn = Fn_EEKAJOLHJHE; };
    ::System::Void EEKAJOLHJHE(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_EEKAJOLHJHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_EEKAJOLHJHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDestroyed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroyed { static constexpr ::std::uintptr_t rva = 0x1759E110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDestroyed"; using Fn = Fn_m_OnDestroyed; };
    ::System::Void m_OnDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_ONDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_ONDESTROYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroyed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_TryFetchEquipToSelect_b_u_8_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::LGNJPFPACGH*, const ::MethodInfo*);
    struct Hook_m_TryFetchEquipToSelect_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1759E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryFetchEquipToSelect>b__8_0"; using Fn = Fn_m_TryFetchEquipToSelect_b_u_8_0; };
    ::RPG::Client::Promises::IPromise* m_TryFetchEquipToSelect_b_u_8_0(::LGNJPFPACGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_TRYFETCHEQUIPTOSELECT_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::LGNJPFPACGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_TRYFETCHEQUIPTOSELECT_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryFetchEquipToSelect_b_u_8_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_TryFetchEquipToSelect_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x1759E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryFetchEquipToSelect>b__8_1"; using Fn = Fn_m_TryFetchEquipToSelect_b_u_8_1; };
    ::System::Void m_TryFetchEquipToSelect_b_u_8_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_TRYFETCHEQUIPTOSELECT_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_TRYFETCHEQUIPTOSELECT_B_8_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RequestGetPendingEquip_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RequestGetPendingEquip_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x1759E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestGetPendingEquip>b__14_0"; using Fn = Fn_u_u_RequestGetPendingEquip_b_u_14_0; };
    ::System::Void u_u_RequestGetPendingEquip_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCIMMMAGLO_REQUESTGETPENDINGEQUIP_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCIMMMAGLO_REQUESTGETPENDINGEQUIP_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNCIMMMAGLO) == 0x48, "GNCIMMMAGLO size mismatch");
static_assert(offsetof(GNCIMMMAGLO, EPAAHFFBKFG) == 0x20, "GNCIMMMAGLO.EPAAHFFBKFG offset mismatch");
static_assert(offsetof(GNCIMMMAGLO, EHDMEHABELJ) == 0x28, "GNCIMMMAGLO.EHDMEHABELJ offset mismatch");
static_assert(offsetof(GNCIMMMAGLO, HEMMHLHDGBO) == 0x30, "GNCIMMMAGLO.HEMMHLHDGBO offset mismatch");
static_assert(offsetof(GNCIMMMAGLO, BBEFPKDHLBK) == 0x38, "GNCIMMMAGLO.BBEFPKDHLBK offset mismatch");
static_assert(offsetof(GNCIMMMAGLO, DMIHAJMPOOG) == 0x40, "GNCIMMMAGLO.DMIHAJMPOOG offset mismatch");
UNITYSDK_DIAG_POP
