#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE1D1BD0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE1CEC50)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE1CECA0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_GETPARAGRAPHDATAWITHAVAILREWARD_OFFSET UNITYSDK_OFFSET(0xE1C4E30)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ISFINALQUESTREWARDAVAIL_OFFSET UNITYSDK_OFFSET(0xE1C4DE0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ISMYSTORYBOOKAVAIL_OFFSET UNITYSDK_OFFSET(0xE1C5030)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_GETNEWUNLOCKBUFF_OFFSET UNITYSDK_OFFSET(0xE1CF2A0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CLEARNEWUNLOCKBUFF_OFFSET UNITYSDK_OFFSET(0xE1CF6A0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CLEARNEWUNLOCKBUFF_OFFSET_2 UNITYSDK_OFFSET(0xE1CF9B0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONNEWPARAGRAPHFINISH_OFFSET UNITYSDK_OFFSET(0xE1CFF60)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONNEWCHAPTERFINISH_OFFSET UNITYSDK_OFFSET(0xE1D06F0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONCHAPTERSCHEDULESTART_OFFSET UNITYSDK_OFFSET(0xE1D1A40)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONPARAGRAPHSCHEDULESTART_OFFSET UNITYSDK_OFFSET(0xE1D1A90)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONBUFFSCHEDULESTART_OFFSET UNITYSDK_OFFSET(0xE1D1AE0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWPARAGRAPHUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1D0020)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWCHAPTERUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1D0840)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWBUFFUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1D0F70)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWBUFFSLOTUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1D1750)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONGETFANTASTICACTIVITYDATAFINISH_OFFSET UNITYSDK_OFFSET(0xE1D1B80)

namespace RPG::Client {
namespace offsets {
struct FantasticStoryActivityRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1D1BD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1CEC50u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xE1CECA0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_GetParagraphDataWithAvailReward = 0xE1C4E30u;
    static constexpr ::std::uintptr_t kRva_IsFinalQuestRewardAvail = 0xE1C4DE0u;
    static constexpr ::std::uintptr_t kRva_IsMyStoryBookAvail = 0xE1C5030u;
    static constexpr ::std::uintptr_t kRva_GetNewUnlockBuff = 0xE1CF2A0u;
    static constexpr ::std::uintptr_t kRva_ClearNewUnlockBuff = 0xE1CF6A0u;
    static constexpr ::std::uintptr_t kRva_ClearNewUnlockBuff_2 = 0xE1CF9B0u;
    static constexpr ::std::uintptr_t kRva_m_OnNewParagraphFinish = 0xE1CFF60u;
    static constexpr ::std::uintptr_t kRva_m_OnNewChapterFinish = 0xE1D06F0u;
    static constexpr ::std::uintptr_t kRva_m_OnChapterScheduleStart = 0xE1D1A40u;
    static constexpr ::std::uintptr_t kRva_m_OnParagraphScheduleStart = 0xE1D1A90u;
    static constexpr ::std::uintptr_t kRva_m_OnBuffScheduleStart = 0xE1D1AE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckNewParagraphUnlock = 0xE1D0020u;
    static constexpr ::std::uintptr_t kRva_m_CheckNewChapterUnlock = 0xE1D0840u;
    static constexpr ::std::uintptr_t kRva_m_CheckNewBuffUnlock = 0xE1D0F70u;
    static constexpr ::std::uintptr_t kRva_m_CheckNewBuffSlotUnlock = 0xE1D1750u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFantasticActivityDataFinish = 0xE1D1B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryActivityRedDotFilter_TypeDefinitionIndex = 69974u;
#pragma pack(push, 1)
class FantasticStoryActivityRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1D1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1CEC50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE1CECA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetParagraphDataWithAvailReward = ::Il2CppList<::RPG::Client::FantasticStoryParagraphData*>* (*)(const ::MethodInfo*);
    struct Hook_GetParagraphDataWithAvailReward { static constexpr ::std::uintptr_t rva = 0xE1C4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParagraphDataWithAvailReward"; using Fn = Fn_GetParagraphDataWithAvailReward; };
    static ::Il2CppList<::RPG::Client::FantasticStoryParagraphData*>* GetParagraphDataWithAvailReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_GETPARAGRAPHDATAWITHAVAILREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FantasticStoryParagraphData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_GETPARAGRAPHDATAWITHAVAILREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFinalQuestRewardAvail = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFinalQuestRewardAvail { static constexpr ::std::uintptr_t rva = 0xE1C4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalQuestRewardAvail"; using Fn = Fn_IsFinalQuestRewardAvail; };
    static ::System::Boolean IsFinalQuestRewardAvail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ISFINALQUESTREWARDAVAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ISFINALQUESTREWARDAVAIL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsMyStoryBookAvail = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsMyStoryBookAvail { static constexpr ::std::uintptr_t rva = 0xE1C5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMyStoryBookAvail"; using Fn = Fn_IsMyStoryBookAvail; };
    static ::System::Boolean IsMyStoryBookAvail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ISMYSTORYBOOKAVAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ISMYSTORYBOOKAVAIL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNewUnlockBuff = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewUnlockBuff { static constexpr ::std::uintptr_t rva = 0xE1CF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewUnlockBuff"; using Fn = Fn_GetNewUnlockBuff; };
    ::Il2CppList<::System::UInt32>* GetNewUnlockBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_GETNEWUNLOCKBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_GETNEWUNLOCKBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNewUnlockBuff = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ClearNewUnlockBuff { static constexpr ::std::uintptr_t rva = 0xE1CF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewUnlockBuff"; using Fn = Fn_ClearNewUnlockBuff; };
    static ::System::Void ClearNewUnlockBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CLEARNEWUNLOCKBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CLEARNEWUNLOCKBUFF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearNewUnlockBuff_2 = ::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ClearNewUnlockBuff_2 { static constexpr ::std::uintptr_t rva = 0xE1CF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewUnlockBuff"; using Fn = Fn_ClearNewUnlockBuff_2; };
    static ::System::Void ClearNewUnlockBuff_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CLEARNEWUNLOCKBUFF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CLEARNEWUNLOCKBUFF_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnNewParagraphFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNewParagraphFinish { static constexpr ::std::uintptr_t rva = 0xE1CFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNewParagraphFinish"; using Fn = Fn_m_OnNewParagraphFinish; };
    ::System::Void m_OnNewParagraphFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONNEWPARAGRAPHFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONNEWPARAGRAPHFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNewChapterFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNewChapterFinish { static constexpr ::std::uintptr_t rva = 0xE1D06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNewChapterFinish"; using Fn = Fn_m_OnNewChapterFinish; };
    ::System::Void m_OnNewChapterFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONNEWCHAPTERFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONNEWCHAPTERFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChapterScheduleStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChapterScheduleStart { static constexpr ::std::uintptr_t rva = 0xE1D1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChapterScheduleStart"; using Fn = Fn_m_OnChapterScheduleStart; };
    ::System::Void m_OnChapterScheduleStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONCHAPTERSCHEDULESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONCHAPTERSCHEDULESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnParagraphScheduleStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnParagraphScheduleStart { static constexpr ::std::uintptr_t rva = 0xE1D1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnParagraphScheduleStart"; using Fn = Fn_m_OnParagraphScheduleStart; };
    ::System::Void m_OnParagraphScheduleStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONPARAGRAPHSCHEDULESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONPARAGRAPHSCHEDULESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBuffScheduleStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBuffScheduleStart { static constexpr ::std::uintptr_t rva = 0xE1D1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBuffScheduleStart"; using Fn = Fn_m_OnBuffScheduleStart; };
    ::System::Void m_OnBuffScheduleStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONBUFFSCHEDULESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONBUFFSCHEDULESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckNewParagraphUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNewParagraphUnlock { static constexpr ::std::uintptr_t rva = 0xE1D0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNewParagraphUnlock"; using Fn = Fn_m_CheckNewParagraphUnlock; };
    ::System::Void m_CheckNewParagraphUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWPARAGRAPHUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWPARAGRAPHUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckNewChapterUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNewChapterUnlock { static constexpr ::std::uintptr_t rva = 0xE1D0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNewChapterUnlock"; using Fn = Fn_m_CheckNewChapterUnlock; };
    ::System::Void m_CheckNewChapterUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWCHAPTERUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWCHAPTERUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckNewBuffUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNewBuffUnlock { static constexpr ::std::uintptr_t rva = 0xE1D0F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNewBuffUnlock"; using Fn = Fn_m_CheckNewBuffUnlock; };
    ::System::Void m_CheckNewBuffUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWBUFFUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWBUFFUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckNewBuffSlotUnlock = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckNewBuffSlotUnlock { static constexpr ::std::uintptr_t rva = 0xE1D1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNewBuffSlotUnlock"; using Fn = Fn_m_CheckNewBuffSlotUnlock; };
    ::System::Void m_CheckNewBuffSlotUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWBUFFSLOTUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_CHECKNEWBUFFSLOTUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetFantasticActivityDataFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFantasticActivityDataFinish { static constexpr ::std::uintptr_t rva = 0xE1D1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFantasticActivityDataFinish"; using Fn = Fn_m_OnGetFantasticActivityDataFinish; };
    ::System::Void m_OnGetFantasticActivityDataFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONGETFANTASTICACTIVITYDATAFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYREDDOTFILTER_ONGETFANTASTICACTIVITYDATAFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryActivityRedDotFilter) == 0x10, "FantasticStoryActivityRedDotFilter size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
