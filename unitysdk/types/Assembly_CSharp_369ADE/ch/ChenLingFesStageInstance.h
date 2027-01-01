#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xDD25E70)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SYNCINPROGRESSLEVELID_OFFSET UNITYSDK_OFFSET(0xDD25E80)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELSTART_OFFSET UNITYSDK_OFFSET(0xDD23450)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELLEAVE_OFFSET UNITYSDK_OFFSET(0xDD236E0)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELRESUME_OFFSET UNITYSDK_OFFSET(0xDD23940)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELEND_OFFSET UNITYSDK_OFFSET(0xDD265A0)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SYNCGAMEPLAYDATA_OFFSET UNITYSDK_OFFSET(0xDD22F30)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONGAMEDAYEND_OFFSET UNITYSDK_OFFSET(0xDD23DF0)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELEND_OFFSET_2 UNITYSDK_OFFSET(0xDD23AF0)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GETPROGRESSSTRING_OFFSET UNITYSDK_OFFSET(0xDD26600)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GETPROGRESSWEEKTEXT_OFFSET UNITYSDK_OFFSET(0xDD26A00)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GETPROGRESSDAYTEXT_OFFSET UNITYSDK_OFFSET(0xDD26C60)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTLEVELID_OFFSET UNITYSDK_OFFSET(0xDD26E00)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTLEVELID_OFFSET UNITYSDK_OFFSET(0xDD26E10)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_ISINGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xDD26E20)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_ISINGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xDD26E30)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDD26E40)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDD26E50)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTDAILYSEED_OFFSET UNITYSDK_OFFSET(0xDD26E60)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTDAILYSEED_OFFSET UNITYSDK_OFFSET(0xDD26E70)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTLEVELDATA_OFFSET UNITYSDK_OFFSET(0xDD26E80)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTLEVELDATA_OFFSET UNITYSDK_OFFSET(0xDD26E90)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTLEVELGAMEPLAYDATA_OFFSET UNITYSDK_OFFSET(0xDD26EA0)
#define RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTLEVELGAMEPLAYDATA_OFFSET UNITYSDK_OFFSET(0xDD26EB0)

namespace RPG::Client {
namespace offsets {
struct ChenLingFesStageInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64027u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentLevelData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentLevelGamePlayData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentDailySeed_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsInGameplay_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_CurrentLevelId_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD25E70u;
    static constexpr ::std::uintptr_t kRva_SyncInProgressLevelID = 0xDD25E80u;
    static constexpr ::std::uintptr_t kRva_OnLevelStart = 0xDD23450u;
    static constexpr ::std::uintptr_t kRva_OnLevelLeave = 0xDD236E0u;
    static constexpr ::std::uintptr_t kRva_OnLevelResume = 0xDD23940u;
    static constexpr ::std::uintptr_t kRva_OnLevelEnd = 0xDD265A0u;
    static constexpr ::std::uintptr_t kRva_SyncGameplayData = 0xDD22F30u;
    static constexpr ::std::uintptr_t kRva_OnGameDayEnd = 0xDD23DF0u;
    static constexpr ::std::uintptr_t kRva_OnLevelEnd_2 = 0xDD23AF0u;
    static constexpr ::std::uintptr_t kRva_GetProgressString = 0xDD26600u;
    static constexpr ::std::uintptr_t kRva_GetProgressWeekText = 0xDD26A00u;
    static constexpr ::std::uintptr_t kRva_GetProgressDayText = 0xDD26C60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevelId = 0xDD26E00u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLevelId = 0xDD26E10u;
    static constexpr ::std::uintptr_t kRva_get_IsInGameplay = 0xDD26E20u;
    static constexpr ::std::uintptr_t kRva_set_IsInGameplay = 0xDD26E30u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDD26E40u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xDD26E50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDailySeed = 0xDD26E60u;
    static constexpr ::std::uintptr_t kRva_set_CurrentDailySeed = 0xDD26E70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevelData = 0xDD26E80u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLevelData = 0xDD26E90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevelGamePlayData = 0xDD26EA0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLevelGamePlayData = 0xDD26EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesStageInstance_TypeDefinitionIndex = 64027u;
#pragma pack(push, 1)
class ChenLingFesStageInstance : public ::Il2CppObject {
public:
    ::EBNEEFFBFPJ* m_CurrentLevelData_k_u_BackingField; // 0x10
    ::OFGLEOIIJBD* m_CurrentLevelGamePlayData_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurrentDailySeed_k_u_BackingField; // 0x20
    ::System::Boolean m_IsInGameplay_k_u_BackingField; // 0x24
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::UInt32 m_CurrentLevelId_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD25E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncInProgressLevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncInProgressLevelID { static constexpr ::std::uintptr_t rva = 0xDD25E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncInProgressLevelID"; using Fn = Fn_SyncInProgressLevelID; };
    ::System::Void SyncInProgressLevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SYNCINPROGRESSLEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SYNCINPROGRESSLEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLevelStart = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnLevelStart { static constexpr ::std::uintptr_t rva = 0xDD23450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLevelStart"; using Fn = Fn_OnLevelStart; };
    ::System::Void OnLevelStart(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELSTART_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnLevelLeave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnLevelLeave { static constexpr ::std::uintptr_t rva = 0xDD236E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLevelLeave"; using Fn = Fn_OnLevelLeave; };
    ::System::Void OnLevelLeave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELLEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELLEAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLevelResume = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnLevelResume { static constexpr ::std::uintptr_t rva = 0xDD23940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLevelResume"; using Fn = Fn_OnLevelResume; };
    ::System::Void OnLevelResume(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELRESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELRESUME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnLevelEnd = ::System::Void (*)(void*, ::System::UInt32, ::DMHADFNOIGP*, const ::MethodInfo*);
    struct Hook_OnLevelEnd { static constexpr ::std::uintptr_t rva = 0xDD265A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLevelEnd"; using Fn = Fn_OnLevelEnd; };
    ::System::Void OnLevelEnd(::System::UInt32 a1, ::DMHADFNOIGP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::DMHADFNOIGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncGameplayData = ::System::Void (*)(void*, ::OFGLEOIIJBD*, const ::MethodInfo*);
    struct Hook_SyncGameplayData { static constexpr ::std::uintptr_t rva = 0xDD22F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGameplayData"; using Fn = Fn_SyncGameplayData; };
    ::System::Void SyncGameplayData(::OFGLEOIIJBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SYNCGAMEPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFGLEOIIJBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SYNCGAMEPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGameDayEnd = ::System::Void (*)(void*, ::NHHKCCGMHEF*, const ::MethodInfo*);
    struct Hook_OnGameDayEnd { static constexpr ::std::uintptr_t rva = 0xDD23DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGameDayEnd"; using Fn = Fn_OnGameDayEnd; };
    ::System::Void OnGameDayEnd(::NHHKCCGMHEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONGAMEDAYEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHKCCGMHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONGAMEDAYEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLevelEnd_2 = ::System::Void (*)(void*, ::LDBOCEIMACL*, const ::MethodInfo*);
    struct Hook_OnLevelEnd_2 { static constexpr ::std::uintptr_t rva = 0xDD23AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLevelEnd"; using Fn = Fn_OnLevelEnd_2; };
    ::System::Void OnLevelEnd_2(::LDBOCEIMACL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDBOCEIMACL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_ONLEVELEND_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProgressString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgressString { static constexpr ::std::uintptr_t rva = 0xDD26600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressString"; using Fn = Fn_GetProgressString; };
    ::System::String* GetProgressString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GETPROGRESSSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GETPROGRESSSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgressWeekText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgressWeekText { static constexpr ::std::uintptr_t rva = 0xDD26A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressWeekText"; using Fn = Fn_GetProgressWeekText; };
    ::System::String* GetProgressWeekText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GETPROGRESSWEEKTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GETPROGRESSWEEKTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgressDayText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgressDayText { static constexpr ::std::uintptr_t rva = 0xDD26C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressDayText"; using Fn = Fn_GetProgressDayText; };
    ::System::String* GetProgressDayText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GETPROGRESSDAYTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GETPROGRESSDAYTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLevelId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevelId { static constexpr ::std::uintptr_t rva = 0xDD26E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevelId"; using Fn = Fn_get_CurrentLevelId; };
    ::System::UInt32 get_CurrentLevelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTLEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLevelId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentLevelId { static constexpr ::std::uintptr_t rva = 0xDD26E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLevelId"; using Fn = Fn_set_CurrentLevelId; };
    ::System::Void set_CurrentLevelId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTLEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTLEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInGameplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInGameplay { static constexpr ::std::uintptr_t rva = 0xDD26E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInGameplay"; using Fn = Fn_get_IsInGameplay; };
    ::System::Boolean get_IsInGameplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_ISINGAMEPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_ISINGAMEPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInGameplay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInGameplay { static constexpr ::std::uintptr_t rva = 0xDD26E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInGameplay"; using Fn = Fn_set_IsInGameplay; };
    ::System::Void set_IsInGameplay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_ISINGAMEPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_ISINGAMEPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDD26E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xDD26E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentDailySeed = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDailySeed { static constexpr ::std::uintptr_t rva = 0xDD26E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDailySeed"; using Fn = Fn_get_CurrentDailySeed; };
    ::System::UInt32 get_CurrentDailySeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTDAILYSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTDAILYSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentDailySeed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentDailySeed { static constexpr ::std::uintptr_t rva = 0xDD26E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentDailySeed"; using Fn = Fn_set_CurrentDailySeed; };
    ::System::Void set_CurrentDailySeed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTDAILYSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTDAILYSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLevelData = ::EBNEEFFBFPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevelData { static constexpr ::std::uintptr_t rva = 0xDD26E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevelData"; using Fn = Fn_get_CurrentLevelData; };
    ::EBNEEFFBFPJ* get_CurrentLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBNEEFFBFPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTLEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLevelData = ::System::Void (*)(void*, ::EBNEEFFBFPJ*, const ::MethodInfo*);
    struct Hook_set_CurrentLevelData { static constexpr ::std::uintptr_t rva = 0xDD26E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLevelData"; using Fn = Fn_set_CurrentLevelData; };
    ::System::Void set_CurrentLevelData(::EBNEEFFBFPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTLEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBNEEFFBFPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTLEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLevelGamePlayData = ::OFGLEOIIJBD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevelGamePlayData { static constexpr ::std::uintptr_t rva = 0xDD26EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevelGamePlayData"; using Fn = Fn_get_CurrentLevelGamePlayData; };
    ::OFGLEOIIJBD* get_CurrentLevelGamePlayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTLEVELGAMEPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFGLEOIIJBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_GET_CURRENTLEVELGAMEPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLevelGamePlayData = ::System::Void (*)(void*, ::OFGLEOIIJBD*, const ::MethodInfo*);
    struct Hook_set_CurrentLevelGamePlayData { static constexpr ::std::uintptr_t rva = 0xDD26EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLevelGamePlayData"; using Fn = Fn_set_CurrentLevelGamePlayData; };
    ::System::Void set_CurrentLevelGamePlayData(::OFGLEOIIJBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTLEVELGAMEPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFGLEOIIJBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEINSTANCE_SET_CURRENTLEVELGAMEPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesStageInstance) == 0x30, "ChenLingFesStageInstance size mismatch");
static_assert(offsetof(ChenLingFesStageInstance, m_CurrentLevelData_k_u_BackingField) == 0x10, "ChenLingFesStageInstance.m_CurrentLevelData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageInstance, m_CurrentLevelGamePlayData_k_u_BackingField) == 0x18, "ChenLingFesStageInstance.m_CurrentLevelGamePlayData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageInstance, m_CurrentDailySeed_k_u_BackingField) == 0x20, "ChenLingFesStageInstance.m_CurrentDailySeed_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageInstance, m_IsInGameplay_k_u_BackingField) == 0x24, "ChenLingFesStageInstance.m_IsInGameplay_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageInstance, m_IsFinished_k_u_BackingField) == 0x25, "ChenLingFesStageInstance.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageInstance, m_CurrentLevelId_k_u_BackingField) == 0x28, "ChenLingFesStageInstance.m_CurrentLevelId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
