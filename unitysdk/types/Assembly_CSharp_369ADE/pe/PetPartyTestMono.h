#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PETPARTYTESTMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xEEFAF80)
#define RPG_CLIENT_PETPARTYTESTMONO_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xEEF9660)
#define RPG_CLIENT_PETPARTYTESTMONO_BAGGDINEJHC_OFFSET UNITYSDK_OFFSET(0xEEF9BE0)
#define RPG_CLIENT_PETPARTYTESTMONO_ACTIVATE_OFFSET UNITYSDK_OFFSET(0xEEF9ED0)
#define RPG_CLIENT_PETPARTYTESTMONO_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0xEEFA630)
#define RPG_CLIENT_PETPARTYTESTMONO_REFRESHFORMATION_OFFSET UNITYSDK_OFFSET(0xEEFA9B0)
#define RPG_CLIENT_PETPARTYTESTMONO_HHHPEAALBCI_OFFSET UNITYSDK_OFFSET(0xEEFA430)
#define RPG_CLIENT_PETPARTYTESTMONO_BAINHDAPLBO_OFFSET UNITYSDK_OFFSET(0xEEFA920)
#define RPG_CLIENT_PETPARTYTESTMONO_IOGNOLGBHHO_OFFSET UNITYSDK_OFFSET(0xEEFAC10)

namespace RPG::Client {
namespace offsets {
struct PetPartyTestMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62647u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartyName = 0x18u;
    static constexpr ::std::size_t kField_LeaderUniqueName = 0x20u;
    static constexpr ::std::size_t kField_Members = 0x28u;
    static constexpr ::std::size_t kField_DrawGizmos = 0x30u;
    static constexpr ::std::size_t kField_HBLFGDBKNBH = 0x38u;
    static constexpr ::std::uint32_t kStatic_JMHFPLCFBMA = 0x33660u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEFAF80u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xEEF9660u;
    static constexpr ::std::uintptr_t kRva_BAGGDINEJHC = 0xEEF9BE0u;
    static constexpr ::std::uintptr_t kRva_Activate = 0xEEF9ED0u;
    static constexpr ::std::uintptr_t kRva_Deactivate = 0xEEFA630u;
    static constexpr ::std::uintptr_t kRva_RefreshFormation = 0xEEFA9B0u;
    static constexpr ::std::uintptr_t kRva_HHHPEAALBCI = 0xEEFA430u;
    static constexpr ::std::uintptr_t kRva_BAINHDAPLBO = 0xEEFA920u;
    static constexpr ::std::uintptr_t kRva_IOGNOLGBHHO = 0xEEFAC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartyTestMono_TypeDefinitionIndex = 62647u;
#pragma pack(push, 1)
class PetPartyTestMono : public ::UnityEngine::MonoBehaviour {
public:
    using MemberSlotConfig = ::RPG::Client::PetPartyTestMono__MemberSlotConfig;
    ::System::String* PartyName; // 0x18
    ::System::String* LeaderUniqueName; // 0x20
    ::Il2CppList<::RPG::Client::PetPartyTestMono__MemberSlotConfig*>* Members; // 0x28
    ::System::Boolean DrawGizmos; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppList<::NNKDKMBKFHC__JFKKBEBFJPI>* HBLFGDBKNBH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::FieldInfo** StaticGet_JMHFPLCFBMA() noexcept {
        return reinterpret_cast<::System::Reflection::FieldInfo**>(::Il2CppClass::GetStaticFieldFromIndex(PetPartyTestMono_TypeDefinitionIndex, 0x33660u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEFAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETPARTYTESTMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETPARTYTESTMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xEEF9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETPARTYTESTMONO_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETPARTYTESTMONO_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAGGDINEJHC = ::Il2CppDictionary<::System::String*, ::GEDKNEFIADK>* (*)(void*, const ::MethodInfo*);
    struct Hook_BAGGDINEJHC { static constexpr ::std::uintptr_t rva = 0xEEF9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAGGDINEJHC"; using Fn = Fn_BAGGDINEJHC; };
    ::Il2CppDictionary<::System::String*, ::GEDKNEFIADK>* BAGGDINEJHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETPARTYTESTMONO_BAGGDINEJHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::GEDKNEFIADK>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETPARTYTESTMONO_BAGGDINEJHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Activate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Activate { static constexpr ::std::uintptr_t rva = 0xEEF9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Activate"; using Fn = Fn_Activate; };
    ::System::Void Activate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETPARTYTESTMONO_ACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETPARTYTESTMONO_ACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Deactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Deactivate { static constexpr ::std::uintptr_t rva = 0xEEFA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deactivate"; using Fn = Fn_Deactivate; };
    ::System::Void Deactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETPARTYTESTMONO_DEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETPARTYTESTMONO_DEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshFormation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFormation { static constexpr ::std::uintptr_t rva = 0xEEFA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFormation"; using Fn = Fn_RefreshFormation; };
    ::System::Void RefreshFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETPARTYTESTMONO_REFRESHFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETPARTYTESTMONO_REFRESHFORMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHHPEAALBCI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameWorld*, ::NNKDKMBKFHC*, ::System::String*, const ::MethodInfo*);
    struct Hook_HHHPEAALBCI { static constexpr ::std::uintptr_t rva = 0xEEFA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHHPEAALBCI"; using Fn = Fn_HHHPEAALBCI; };
    ::System::Boolean HHHPEAALBCI(::RPG::GameCore::GameWorld* a1, ::NNKDKMBKFHC* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETPARTYTESTMONO_HHHPEAALBCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameWorld*, ::NNKDKMBKFHC*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETPARTYTESTMONO_HHHPEAALBCI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BAINHDAPLBO = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::System::String*, const ::MethodInfo*);
    struct Hook_BAINHDAPLBO { static constexpr ::std::uintptr_t rva = 0xEEFA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAINHDAPLBO"; using Fn = Fn_BAINHDAPLBO; };
    ::System::Void BAINHDAPLBO(::RPG::GameCore::GameWorld* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETPARTYTESTMONO_BAINHDAPLBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETPARTYTESTMONO_BAINHDAPLBO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOGNOLGBHHO = ::COAHPDIDOHI* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IOGNOLGBHHO { static constexpr ::std::uintptr_t rva = 0xEEFAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOGNOLGBHHO"; using Fn = Fn_IOGNOLGBHHO; };
    static ::COAHPDIDOHI* IOGNOLGBHHO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETPARTYTESTMONO_IOGNOLGBHHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COAHPDIDOHI* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETPARTYTESTMONO_IOGNOLGBHHO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartyTestMono) == 0x40, "PetPartyTestMono size mismatch");
static_assert(offsetof(PetPartyTestMono, PartyName) == 0x18, "PetPartyTestMono.PartyName offset mismatch");
static_assert(offsetof(PetPartyTestMono, LeaderUniqueName) == 0x20, "PetPartyTestMono.LeaderUniqueName offset mismatch");
static_assert(offsetof(PetPartyTestMono, Members) == 0x28, "PetPartyTestMono.Members offset mismatch");
static_assert(offsetof(PetPartyTestMono, DrawGizmos) == 0x30, "PetPartyTestMono.DrawGizmos offset mismatch");
static_assert(offsetof(PetPartyTestMono, HBLFGDBKNBH) == 0x38, "PetPartyTestMono.HBLFGDBKNBH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
