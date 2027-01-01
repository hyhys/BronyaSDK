#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHPMJLMOMFL_CTOR_OFFSET UNITYSDK_OFFSET(0x171E7C60)
#define FHPMJLMOMFL_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x171E7A60)
#define FHPMJLMOMFL_PFINKMGCGAJ_OFFSET UNITYSDK_OFFSET(0x171E7AB0)
#define FHPMJLMOMFL_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0x171E7B10)
#define FHPMJLMOMFL_GET_PLANDATA_OFFSET UNITYSDK_OFFSET(0x171E7B60)
#define FHPMJLMOMFL_GET_RELICSCORECALCULATOR_OFFSET UNITYSDK_OFFSET(0x171E7BB0)
#define FHPMJLMOMFL_SET_RELICSCORECALCULATOR_OFFSET UNITYSDK_OFFSET(0x171E7BC0)
#define FHPMJLMOMFL_GET_PLANEXTRASCORECALCULATOR_OFFSET UNITYSDK_OFFSET(0x171E7BD0)
#define FHPMJLMOMFL_SET_PLANEXTRASCORECALCULATOR_OFFSET UNITYSDK_OFFSET(0x171E7BE0)
#define FHPMJLMOMFL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171E7BF0)
#define FHPMJLMOMFL_FDIAIGMKOFM_OFFSET UNITYSDK_OFFSET(0x171E7C70)
#define FHPMJLMOMFL_KNCDLCBFNEH_OFFSET UNITYSDK_OFFSET(0x171E7CC0)
#define FHPMJLMOMFL_DIPKMAPNPHB_OFFSET UNITYSDK_OFFSET(0x171E7D10)

namespace offsets {
struct FHPMJLMOMFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77832u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APDCBJCDALM = 0x10u;
    static constexpr ::std::size_t kField_m_PlanExtraScoreCalculator_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GANLOCFFMEF = 0x20u;
    static constexpr ::std::size_t kField_m_RelicScoreCalculator_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171E7C60u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x171E7A60u;
    static constexpr int kSlot_get_Version = 4;
    static constexpr ::std::uintptr_t kRva_PFINKMGCGAJ = 0x171E7AB0u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0x171E7B10u;
    static constexpr int kSlot_get_Avatar = 5;
    static constexpr ::std::uintptr_t kRva_get_PlanData = 0x171E7B60u;
    static constexpr int kSlot_get_PlanData = 6;
    static constexpr ::std::uintptr_t kRva_get_RelicScoreCalculator = 0x171E7BB0u;
    static constexpr ::std::uintptr_t kRva_set_RelicScoreCalculator = 0x171E7BC0u;
    static constexpr ::std::uintptr_t kRva_get_PlanExtraScoreCalculator = 0x171E7BD0u;
    static constexpr ::std::uintptr_t kRva_set_PlanExtraScoreCalculator = 0x171E7BE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171E7BF0u;
    static constexpr ::std::uintptr_t kRva_FDIAIGMKOFM = 0x171E7C70u;
    static constexpr ::std::uintptr_t kRva_KNCDLCBFNEH = 0x171E7CC0u;
    static constexpr ::std::uintptr_t kRva_DIPKMAPNPHB = 0x171E7D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHPMJLMOMFL_TypeDefinitionIndex = 77832u;
#pragma pack(push, 1)
class FHPMJLMOMFL : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RelicItemData*>* APDCBJCDALM; // 0x10
    ::GDJJHIELCIB* m_PlanExtraScoreCalculator_k_u_BackingField; // 0x18
    ::DHLPMJFEECF* GANLOCFFMEF; // 0x20
    ::FHNPDJDGEKE* m_RelicScoreCalculator_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DHLPMJFEECF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171E7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DHLPMJFEECF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHLPMJFEECF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x171E7A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PFINKMGCGAJ = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PFINKMGCGAJ { static constexpr ::std::uintptr_t rva = 0x171E7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFINKMGCGAJ"; using Fn = Fn_PFINKMGCGAJ; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* PFINKMGCGAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_PFINKMGCGAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_PFINKMGCGAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0x171E7B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_get_Avatar() {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PlanData = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanData { static constexpr ::std::uintptr_t rva = 0x171E7B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PlanData"; using Fn = Fn_get_PlanData; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* get_PlanData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_GET_PLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_GET_PLANDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* CallVirtual_get_PlanData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_RelicScoreCalculator = ::FHNPDJDGEKE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicScoreCalculator { static constexpr ::std::uintptr_t rva = 0x171E7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicScoreCalculator"; using Fn = Fn_get_RelicScoreCalculator; };
    ::FHNPDJDGEKE* get_RelicScoreCalculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_GET_RELICSCORECALCULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHNPDJDGEKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_GET_RELICSCORECALCULATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicScoreCalculator = ::System::Void (*)(void*, ::FHNPDJDGEKE*, const ::MethodInfo*);
    struct Hook_set_RelicScoreCalculator { static constexpr ::std::uintptr_t rva = 0x171E7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicScoreCalculator"; using Fn = Fn_set_RelicScoreCalculator; };
    ::System::Void set_RelicScoreCalculator(::FHNPDJDGEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_SET_RELICSCORECALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHNPDJDGEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_SET_RELICSCORECALCULATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanExtraScoreCalculator = ::GDJJHIELCIB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanExtraScoreCalculator { static constexpr ::std::uintptr_t rva = 0x171E7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanExtraScoreCalculator"; using Fn = Fn_get_PlanExtraScoreCalculator; };
    ::GDJJHIELCIB* get_PlanExtraScoreCalculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_GET_PLANEXTRASCORECALCULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDJJHIELCIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_GET_PLANEXTRASCORECALCULATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanExtraScoreCalculator = ::System::Void (*)(void*, ::GDJJHIELCIB*, const ::MethodInfo*);
    struct Hook_set_PlanExtraScoreCalculator { static constexpr ::std::uintptr_t rva = 0x171E7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanExtraScoreCalculator"; using Fn = Fn_set_PlanExtraScoreCalculator; };
    ::System::Void set_PlanExtraScoreCalculator(::GDJJHIELCIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_SET_PLANEXTRASCORECALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDJJHIELCIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_SET_PLANEXTRASCORECALCULATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FHPMJLMOMFL* (*)(::DHLPMJFEECF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171E7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FHPMJLMOMFL* BPLPBPMEODA(::DHLPMJFEECF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHPMJLMOMFL* (*)(::DHLPMJFEECF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FDIAIGMKOFM = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_FDIAIGMKOFM { static constexpr ::std::uintptr_t rva = 0x171E7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDIAIGMKOFM"; using Fn = Fn_FDIAIGMKOFM; };
    ::System::Void FDIAIGMKOFM(::Il2CppList<::RPG::Client::RelicItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_FDIAIGMKOFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_FDIAIGMKOFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNCDLCBFNEH = ::System::Void (*)(void*, ::FHNPDJDGEKE*, const ::MethodInfo*);
    struct Hook_KNCDLCBFNEH { static constexpr ::std::uintptr_t rva = 0x171E7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNCDLCBFNEH"; using Fn = Fn_KNCDLCBFNEH; };
    ::System::Void KNCDLCBFNEH(::FHNPDJDGEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_KNCDLCBFNEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHNPDJDGEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_KNCDLCBFNEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIPKMAPNPHB = ::System::Void (*)(void*, ::GDJJHIELCIB*, const ::MethodInfo*);
    struct Hook_DIPKMAPNPHB { static constexpr ::std::uintptr_t rva = 0x171E7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPKMAPNPHB"; using Fn = Fn_DIPKMAPNPHB; };
    ::System::Void DIPKMAPNPHB(::GDJJHIELCIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPMJLMOMFL_DIPKMAPNPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDJJHIELCIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPMJLMOMFL_DIPKMAPNPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHPMJLMOMFL) == 0x30, "FHPMJLMOMFL size mismatch");
static_assert(offsetof(FHPMJLMOMFL, APDCBJCDALM) == 0x10, "FHPMJLMOMFL.APDCBJCDALM offset mismatch");
static_assert(offsetof(FHPMJLMOMFL, m_PlanExtraScoreCalculator_k_u_BackingField) == 0x18, "FHPMJLMOMFL.m_PlanExtraScoreCalculator_k_u_BackingField offset mismatch");
static_assert(offsetof(FHPMJLMOMFL, GANLOCFFMEF) == 0x20, "FHPMJLMOMFL.GANLOCFFMEF offset mismatch");
static_assert(offsetof(FHPMJLMOMFL, m_RelicScoreCalculator_k_u_BackingField) == 0x28, "FHPMJLMOMFL.m_RelicScoreCalculator_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
