#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC5EC0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_GET_QUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xEAC5ED0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_GETQUEST_OFFSET UNITYSDK_OFFSET(0xEAC6030)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftResidentRewardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84374u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Quests = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC5EC0u;
    static constexpr ::std::uintptr_t kRva_get_QuestCount = 0xEAC5ED0u;
    static constexpr ::std::uintptr_t kRva_GetQuest = 0xEAC6030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftResidentRewardViewModel_TypeDefinitionIndex = 84374u;
#pragma pack(push, 1)
class MechCraftResidentRewardViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::MechCraft::ViewModel::MechCraftResidentRewardViewModel__Factory;
    ::Il2CppObject* m_Quests; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestCount { static constexpr ::std::uintptr_t rva = 0xEAC5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestCount"; using Fn = Fn_get_QuestCount; };
    ::System::Int32 get_QuestCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_GET_QUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_GET_QUESTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuest = ::RPG::Client::QuestData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetQuest { static constexpr ::std::uintptr_t rva = 0xEAC6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuest"; using Fn = Fn_GetQuest; };
    ::RPG::Client::QuestData* GetQuest(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_GETQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_GETQUEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftResidentRewardViewModel) == 0x18, "MechCraftResidentRewardViewModel size mismatch");
static_assert(offsetof(MechCraftResidentRewardViewModel, m_Quests) == 0x10, "MechCraftResidentRewardViewModel.m_Quests offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
