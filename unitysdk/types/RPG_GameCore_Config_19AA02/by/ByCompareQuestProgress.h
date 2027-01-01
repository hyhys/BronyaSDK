#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F58CC00)
#define RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F58CBC0)
#define RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F58CC10)
#define RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F58CE60)
#define RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F58CEA0)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareQuestProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21579u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestID = 0x20u;
    static constexpr ::std::size_t kField_Progress = 0x28u;
    static constexpr ::std::size_t kField_EquationType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F58CC00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F58CBC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F58CC10u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F58CE60u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F58CEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareQuestProgress_TypeDefinitionIndex = 21579u;
#pragma pack(push, 1)
class ByCompareQuestProgress : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicFloat* QuestID; // 0x20
    ::RPG::GameCore::DynamicFloat* Progress; // 0x28
    ::RPG::GameCore::CompareType EquationType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F58CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareQuestProgress**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F58CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareQuestProgress** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareQuestProgress**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareQuestProgress*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F58CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareQuestProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareQuestProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareQuestProgress**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F58CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareQuestProgress** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareQuestProgress**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareQuestProgress*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F58CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareQuestProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareQuestProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREQUESTPROGRESS_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareQuestProgress) == 0x38, "ByCompareQuestProgress size mismatch");
static_assert(offsetof(ByCompareQuestProgress, QuestID) == 0x20, "ByCompareQuestProgress.QuestID offset mismatch");
static_assert(offsetof(ByCompareQuestProgress, Progress) == 0x28, "ByCompareQuestProgress.Progress offset mismatch");
static_assert(offsetof(ByCompareQuestProgress, EquationType) == 0x30, "ByCompareQuestProgress.EquationType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
