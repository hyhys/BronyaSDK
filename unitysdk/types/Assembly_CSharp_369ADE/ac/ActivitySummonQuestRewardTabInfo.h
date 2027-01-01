#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonActivityQuestRewardTabInfo.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYSUMMONQUESTREWARDTABINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD7F4760)
#define RPG_CLIENT_ACTIVITYSUMMONQUESTREWARDTABINFO_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD7F47F0)

namespace RPG::Client {
namespace offsets {
struct ActivitySummonQuestRewardTabInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64514u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Stage = 0x48u;
    static constexpr ::std::size_t kField_m_TitleBeforeRevealed = 0x50u;
    static constexpr ::std::size_t kField_m_TitleAfterRevealed = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7F4760u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD7F47F0u;
    static constexpr int kSlot_get_Title = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySummonQuestRewardTabInfo_TypeDefinitionIndex = 64514u;
#pragma pack(push, 1)
class ActivitySummonQuestRewardTabInfo : public ::RPG::Client::CommonActivityQuestRewardTabInfo {
public:
    ::RPG::Client::ActivitySummonStage* m_Stage; // 0x48
    ::RPG::Client::TextID m_TitleBeforeRevealed; // 0x50
    ::RPG::Client::TextID m_TitleAfterRevealed; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityQuestRewardDataRow*, ::RPG::GameCore::ActivitySummonRewardTabRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7F4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityQuestRewardDataRow* a1, ::RPG::GameCore::ActivitySummonRewardTabRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONQUESTREWARDTABINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityQuestRewardDataRow*, ::RPG::GameCore::ActivitySummonRewardTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONQUESTREWARDTABINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD7F47F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONQUESTREWARDTABINFO_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONQUESTREWARDTABINFO_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySummonQuestRewardTabInfo) == 0x70, "ActivitySummonQuestRewardTabInfo size mismatch");
static_assert(offsetof(ActivitySummonQuestRewardTabInfo, m_Stage) == 0x48, "ActivitySummonQuestRewardTabInfo.m_Stage offset mismatch");
static_assert(offsetof(ActivitySummonQuestRewardTabInfo, m_TitleBeforeRevealed) == 0x50, "ActivitySummonQuestRewardTabInfo.m_TitleBeforeRevealed offset mismatch");
static_assert(offsetof(ActivitySummonQuestRewardTabInfo, m_TitleAfterRevealed) == 0x60, "ActivitySummonQuestRewardTabInfo.m_TitleAfterRevealed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
