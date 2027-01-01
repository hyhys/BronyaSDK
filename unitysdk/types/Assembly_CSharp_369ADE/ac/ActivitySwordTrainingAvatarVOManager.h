#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD7F5EC0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATE_OFFSET UNITYSDK_OFFSET(0xD7F5E70)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_PLAYVO_OFFSET UNITYSDK_OFFSET(0xD7F6000)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_STOPCURRENTVO_OFFSET UNITYSDK_OFFSET(0xD7F61D0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATEENTERTRAININGPAGEVO_OFFSET UNITYSDK_OFFSET(0xD7F6300)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATETRAININGPAGEIDLEVO_OFFSET UNITYSDK_OFFSET(0xD7F64D0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATETRAININGPAGELOWMOODVO_OFFSET UNITYSDK_OFFSET(0xD7F66A0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATESTARTTRAININGVO_OFFSET UNITYSDK_OFFSET(0xD7F6870)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATEENTERSELECTSTORYLINEPAGEVO_OFFSET UNITYSDK_OFFSET(0xD7F6A40)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATELEARNSKILLVO_OFFSET UNITYSDK_OFFSET(0xD7F6C10)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATEDAILYSETTLEVO_OFFSET UNITYSDK_OFFSET(0xD7F6DE0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATESTORYVO_OFFSET UNITYSDK_OFFSET(0xD7F6FB0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATERANDOMEVENTVO_OFFSET UNITYSDK_OFFSET(0xD7F7180)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7F7350)

namespace RPG::Client {
namespace offsets {
struct ActivitySwordTrainingAvatarVOManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64518u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarVODict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7F5EC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD7F5E70u;
    static constexpr ::std::uintptr_t kRva_PlayVO = 0xD7F6000u;
    static constexpr ::std::uintptr_t kRva_StopCurrentVO = 0xD7F61D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEnterTrainingPageVo = 0xD7F6300u;
    static constexpr ::std::uintptr_t kRva_m_CreateTrainingPageIdleVO = 0xD7F64D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateTrainingPageLowMoodVO = 0xD7F66A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateStartTrainingVO = 0xD7F6870u;
    static constexpr ::std::uintptr_t kRva_m_CreateEnterSelectStoryLinePageVO = 0xD7F6A40u;
    static constexpr ::std::uintptr_t kRva_m_CreateLearnSkillVO = 0xD7F6C10u;
    static constexpr ::std::uintptr_t kRva_m_CreateDailySettleVO = 0xD7F6DE0u;
    static constexpr ::std::uintptr_t kRva_m_CreateStoryVO = 0xD7F6FB0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRandomEventVO = 0xD7F7180u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7F7350u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySwordTrainingAvatarVOManager_TypeDefinitionIndex = 64518u;
#pragma pack(push, 1)
class ActivitySwordTrainingAvatarVOManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::ActivitySwordTrainingAvatarVOType, ::Il2CppObject*>* m_AvatarVODict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7F5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivitySwordTrainingAvatarVOManager* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD7F5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivitySwordTrainingAvatarVOManager* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySwordTrainingAvatarVOManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PlayVO = ::System::Void (*)(void*, ::RPG::Client::ActivitySwordTrainingAvatarVOType, const ::MethodInfo*);
    struct Hook_PlayVO { static constexpr ::std::uintptr_t rva = 0xD7F6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayVO"; using Fn = Fn_PlayVO; };
    ::System::Void PlayVO(::RPG::Client::ActivitySwordTrainingAvatarVOType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_PLAYVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivitySwordTrainingAvatarVOType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_PLAYVO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopCurrentVO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopCurrentVO { static constexpr ::std::uintptr_t rva = 0xD7F61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCurrentVO"; using Fn = Fn_StopCurrentVO; };
    ::System::Void StopCurrentVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_STOPCURRENTVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_STOPCURRENTVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateEnterTrainingPageVo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateEnterTrainingPageVo { static constexpr ::std::uintptr_t rva = 0xD7F6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEnterTrainingPageVo"; using Fn = Fn_m_CreateEnterTrainingPageVo; };
    ::System::Void m_CreateEnterTrainingPageVo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATEENTERTRAININGPAGEVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATEENTERTRAININGPAGEVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTrainingPageIdleVO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateTrainingPageIdleVO { static constexpr ::std::uintptr_t rva = 0xD7F64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTrainingPageIdleVO"; using Fn = Fn_m_CreateTrainingPageIdleVO; };
    ::System::Void m_CreateTrainingPageIdleVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATETRAININGPAGEIDLEVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATETRAININGPAGEIDLEVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTrainingPageLowMoodVO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateTrainingPageLowMoodVO { static constexpr ::std::uintptr_t rva = 0xD7F66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTrainingPageLowMoodVO"; using Fn = Fn_m_CreateTrainingPageLowMoodVO; };
    ::System::Void m_CreateTrainingPageLowMoodVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATETRAININGPAGELOWMOODVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATETRAININGPAGELOWMOODVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStartTrainingVO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateStartTrainingVO { static constexpr ::std::uintptr_t rva = 0xD7F6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateStartTrainingVO"; using Fn = Fn_m_CreateStartTrainingVO; };
    ::System::Void m_CreateStartTrainingVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATESTARTTRAININGVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATESTARTTRAININGVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateEnterSelectStoryLinePageVO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateEnterSelectStoryLinePageVO { static constexpr ::std::uintptr_t rva = 0xD7F6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEnterSelectStoryLinePageVO"; using Fn = Fn_m_CreateEnterSelectStoryLinePageVO; };
    ::System::Void m_CreateEnterSelectStoryLinePageVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATEENTERSELECTSTORYLINEPAGEVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATEENTERSELECTSTORYLINEPAGEVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateLearnSkillVO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLearnSkillVO { static constexpr ::std::uintptr_t rva = 0xD7F6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLearnSkillVO"; using Fn = Fn_m_CreateLearnSkillVO; };
    ::System::Void m_CreateLearnSkillVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATELEARNSKILLVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATELEARNSKILLVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateDailySettleVO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateDailySettleVO { static constexpr ::std::uintptr_t rva = 0xD7F6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDailySettleVO"; using Fn = Fn_m_CreateDailySettleVO; };
    ::System::Void m_CreateDailySettleVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATEDAILYSETTLEVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATEDAILYSETTLEVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStoryVO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateStoryVO { static constexpr ::std::uintptr_t rva = 0xD7F6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateStoryVO"; using Fn = Fn_m_CreateStoryVO; };
    ::System::Void m_CreateStoryVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATESTORYVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATESTORYVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateRandomEventVO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateRandomEventVO { static constexpr ::std::uintptr_t rva = 0xD7F7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRandomEventVO"; using Fn = Fn_m_CreateRandomEventVO; };
    ::System::Void m_CreateRandomEventVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATERANDOMEVENTVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_CREATERANDOMEVENTVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7F7350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGAVATARVOMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySwordTrainingAvatarVOManager) == 0x18, "ActivitySwordTrainingAvatarVOManager size mismatch");
static_assert(offsetof(ActivitySwordTrainingAvatarVOManager, m_AvatarVODict) == 0x10, "ActivitySwordTrainingAvatarVOManager.m_AvatarVODict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
