#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DJOCDDCPEPF_CTOR_OFFSET UNITYSDK_OFFSET(0x1103DDE0)
#define DJOCDDCPEPF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1103DD00)
#define DJOCDDCPEPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1103E0E0)
#define DJOCDDCPEPF_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0x1103DDF0)
#define DJOCDDCPEPF_HJOHDFKLIDK_OFFSET UNITYSDK_OFFSET(0x1103E230)
#define DJOCDDCPEPF_AIDNOFPCHLH_OFFSET UNITYSDK_OFFSET(0x1103E400)
#define DJOCDDCPEPF_NPAFFCJINKB_OFFSET UNITYSDK_OFFSET(0x1103E460)
#define DJOCDDCPEPF_JFEBBCLMCFD_OFFSET UNITYSDK_OFFSET(0x1103E4E0)
#define DJOCDDCPEPF_IEOGLIENPMN_OFFSET UNITYSDK_OFFSET(0x1103DE60)
#define DJOCDDCPEPF_AIJLDADIBNM_OFFSET UNITYSDK_OFFSET(0x1103E130)
#define DJOCDDCPEPF_BLDNIBLKADJ_OFFSET UNITYSDK_OFFSET(0x1103DF70)
#define DJOCDDCPEPF_CENMBJDMIEE_OFFSET UNITYSDK_OFFSET(0x1103E550)
#define DJOCDDCPEPF_JECNJOJLGBP_OFFSET UNITYSDK_OFFSET(0x1103E670)
#define DJOCDDCPEPF_CACBOKCKKDN_OFFSET UNITYSDK_OFFSET(0x1103E290)
#define DJOCDDCPEPF_DCNGNLJADJM_OFFSET UNITYSDK_OFFSET(0x1103E7D0)
#define DJOCDDCPEPF_FEHGIPOELBL_OFFSET UNITYSDK_OFFSET(0x1103E840)

namespace offsets {
struct DJOCDDCPEPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75383u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBGBLOGOLOC = 0x10u;
    static constexpr ::std::size_t kField_PCDEEAAIFPK = 0x18u;
    static constexpr ::std::size_t kField_EHNOGCBHACN = 0x20u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x28u;
    static constexpr ::std::size_t kField_FBMOGNBFNJD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1103DDE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1103DD00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1103E0E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0x1103DDF0u;
    static constexpr ::std::uintptr_t kRva_HJOHDFKLIDK = 0x1103E230u;
    static constexpr int kSlot_HJOHDFKLIDK = 4;
    static constexpr ::std::uintptr_t kRva_AIDNOFPCHLH = 0x1103E400u;
    static constexpr ::std::uintptr_t kRva_NPAFFCJINKB = 0x1103E460u;
    static constexpr ::std::uintptr_t kRva_JFEBBCLMCFD = 0x1103E4E0u;
    static constexpr ::std::uintptr_t kRva_IEOGLIENPMN = 0x1103DE60u;
    static constexpr ::std::uintptr_t kRva_AIJLDADIBNM = 0x1103E130u;
    static constexpr ::std::uintptr_t kRva_BLDNIBLKADJ = 0x1103DF70u;
    static constexpr ::std::uintptr_t kRva_CENMBJDMIEE = 0x1103E550u;
    static constexpr ::std::uintptr_t kRva_JECNJOJLGBP = 0x1103E670u;
    static constexpr ::std::uintptr_t kRva_CACBOKCKKDN = 0x1103E290u;
    static constexpr ::std::uintptr_t kRva_DCNGNLJADJM = 0x1103E7D0u;
    static constexpr ::std::uintptr_t kRva_FEHGIPOELBL = 0x1103E840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJOCDDCPEPF_TypeDefinitionIndex = 75383u;
#pragma pack(push, 1)
class DJOCDDCPEPF : public ::Il2CppObject {
public:
    ::System::Action* OBGBLOGOLOC; // 0x10
    ::RPG::GameCore::TurnBasedAbilityComponent* PCDEEAAIFPK; // 0x18
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* EHNOGCBHACN; // 0x20
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x28
    ::System::Boolean FBMOGNBFNJD; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1103DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DJOCDDCPEPF* (*)(::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1103DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DJOCDDCPEPF* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJOCDDCPEPF* (*)(::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1103E0E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0x1103DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJOHDFKLIDK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HJOHDFKLIDK { static constexpr ::std::uintptr_t rva = 0x1103E230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJOHDFKLIDK"; using Fn = Fn_HJOHDFKLIDK; };
    ::System::Int32 HJOHDFKLIDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_HJOHDFKLIDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_HJOHDFKLIDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HJOHDFKLIDK() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AIDNOFPCHLH = ::RPG::GameCore::ElationEchoPointUIType (*)(void*, const ::MethodInfo*);
    struct Hook_AIDNOFPCHLH { static constexpr ::std::uintptr_t rva = 0x1103E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIDNOFPCHLH"; using Fn = Fn_AIDNOFPCHLH; };
    ::RPG::GameCore::ElationEchoPointUIType AIDNOFPCHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_AIDNOFPCHLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationEchoPointUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_AIDNOFPCHLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFFCJINKB = ::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFFCJINKB { static constexpr ::std::uintptr_t rva = 0x1103E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFFCJINKB"; using Fn = Fn_NPAFFCJINKB; };
    ::RPG::GameCore::NihiluxElationUIType NPAFFCJINKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_NPAFFCJINKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_NPAFFCJINKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFEBBCLMCFD = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JFEBBCLMCFD { static constexpr ::std::uintptr_t rva = 0x1103E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFEBBCLMCFD"; using Fn = Fn_JFEBBCLMCFD; };
    ::System::String* JFEBBCLMCFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_JFEBBCLMCFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_JFEBBCLMCFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEOGLIENPMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEOGLIENPMN { static constexpr ::std::uintptr_t rva = 0x1103DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOGLIENPMN"; using Fn = Fn_IEOGLIENPMN; };
    ::System::Void IEOGLIENPMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_IEOGLIENPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_IEOGLIENPMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJLDADIBNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIJLDADIBNM { static constexpr ::std::uintptr_t rva = 0x1103E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJLDADIBNM"; using Fn = Fn_AIJLDADIBNM; };
    ::System::Void AIJLDADIBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_AIJLDADIBNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_AIJLDADIBNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLDNIBLKADJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLDNIBLKADJ { static constexpr ::std::uintptr_t rva = 0x1103DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLDNIBLKADJ"; using Fn = Fn_BLDNIBLKADJ; };
    ::System::Void BLDNIBLKADJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_BLDNIBLKADJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_BLDNIBLKADJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CENMBJDMIEE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CENMBJDMIEE { static constexpr ::std::uintptr_t rva = 0x1103E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CENMBJDMIEE"; using Fn = Fn_CENMBJDMIEE; };
    ::System::Void CENMBJDMIEE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_CENMBJDMIEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_CENMBJDMIEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JECNJOJLGBP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JECNJOJLGBP { static constexpr ::std::uintptr_t rva = 0x1103E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECNJOJLGBP"; using Fn = Fn_JECNJOJLGBP; };
    ::System::Void JECNJOJLGBP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_JECNJOJLGBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_JECNJOJLGBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CACBOKCKKDN = ::System::Int32 (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CACBOKCKKDN { static constexpr ::std::uintptr_t rva = 0x1103E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CACBOKCKKDN"; using Fn = Fn_CACBOKCKKDN; };
    ::System::Int32 CACBOKCKKDN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_CACBOKCKKDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_CACBOKCKKDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCNGNLJADJM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DCNGNLJADJM { static constexpr ::std::uintptr_t rva = 0x1103E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCNGNLJADJM"; using Fn = Fn_DCNGNLJADJM; };
    ::System::Int32 DCNGNLJADJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_DCNGNLJADJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_DCNGNLJADJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEHGIPOELBL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FEHGIPOELBL { static constexpr ::std::uintptr_t rva = 0x1103E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEHGIPOELBL"; using Fn = Fn_FEHGIPOELBL; };
    ::System::Boolean FEHGIPOELBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOCDDCPEPF_FEHGIPOELBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOCDDCPEPF_FEHGIPOELBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJOCDDCPEPF) == 0x38, "DJOCDDCPEPF size mismatch");
static_assert(offsetof(DJOCDDCPEPF, OBGBLOGOLOC) == 0x10, "DJOCDDCPEPF.OBGBLOGOLOC offset mismatch");
static_assert(offsetof(DJOCDDCPEPF, PCDEEAAIFPK) == 0x18, "DJOCDDCPEPF.PCDEEAAIFPK offset mismatch");
static_assert(offsetof(DJOCDDCPEPF, EHNOGCBHACN) == 0x20, "DJOCDDCPEPF.EHNOGCBHACN offset mismatch");
static_assert(offsetof(DJOCDDCPEPF, KAKEIDJDNHJ) == 0x28, "DJOCDDCPEPF.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(DJOCDDCPEPF, FBMOGNBFNJD) == 0x30, "DJOCDDCPEPF.FBMOGNBFNJD offset mismatch");
UNITYSDK_DIAG_POP
