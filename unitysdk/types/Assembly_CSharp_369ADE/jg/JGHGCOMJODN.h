#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameDayState.h"

#define JGHGCOMJODN_CTOR_OFFSET UNITYSDK_OFFSET(0xC098D60)
#define JGHGCOMJODN_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC098C40)
#define JGHGCOMJODN_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC098C50)
#define JGHGCOMJODN_GET_LEVELDATA_OFFSET UNITYSDK_OFFSET(0xC098C60)
#define JGHGCOMJODN_SET_LEVELDATA_OFFSET UNITYSDK_OFFSET(0xC098C70)
#define JGHGCOMJODN_GET_ISENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xC098C80)
#define JGHGCOMJODN_SET_ISENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xC098C90)
#define JGHGCOMJODN_GET_CHENLINGDAYCOUNTSBYPHASE_OFFSET UNITYSDK_OFFSET(0xC098CA0)
#define JGHGCOMJODN_SET_CHENLINGDAYCOUNTSBYPHASE_OFFSET UNITYSDK_OFFSET(0xC098CB0)
#define JGHGCOMJODN_GET_CURRENTGAMEWEEKINDEX_OFFSET UNITYSDK_OFFSET(0xC098CC0)
#define JGHGCOMJODN_SET_CURRENTGAMEWEEKINDEX_OFFSET UNITYSDK_OFFSET(0xC098CD0)
#define JGHGCOMJODN_GET_CURRENTGAMEDAYINDEX_OFFSET UNITYSDK_OFFSET(0xC098CE0)
#define JGHGCOMJODN_SET_CURRENTGAMEDAYINDEX_OFFSET UNITYSDK_OFFSET(0xC098CF0)
#define JGHGCOMJODN_GET_CURRENTGAMEDAYSTATE_OFFSET UNITYSDK_OFFSET(0xC098D00)
#define JGHGCOMJODN_SET_CURRENTGAMEDAYSTATE_OFFSET UNITYSDK_OFFSET(0xC098D10)
#define JGHGCOMJODN_GET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xC098D20)
#define JGHGCOMJODN_SET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xC098D30)
#define JGHGCOMJODN_GET_ONRESTART_OFFSET UNITYSDK_OFFSET(0xC098D40)
#define JGHGCOMJODN_SET_ONRESTART_OFFSET UNITYSDK_OFFSET(0xC098D50)

namespace offsets {
struct JGHGCOMJODN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86841u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnClose_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChenLingDayCountsByPhase_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OnRestart_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentGameDayIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentGameWeekIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsEndlessMode_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_CurrentGameDayState_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC098D60u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xC098C40u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0xC098C50u;
    static constexpr ::std::uintptr_t kRva_get_LevelData = 0xC098C60u;
    static constexpr ::std::uintptr_t kRva_set_LevelData = 0xC098C70u;
    static constexpr ::std::uintptr_t kRva_get_IsEndlessMode = 0xC098C80u;
    static constexpr ::std::uintptr_t kRva_set_IsEndlessMode = 0xC098C90u;
    static constexpr ::std::uintptr_t kRva_get_ChenLingDayCountsByPhase = 0xC098CA0u;
    static constexpr ::std::uintptr_t kRva_set_ChenLingDayCountsByPhase = 0xC098CB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGameWeekIndex = 0xC098CC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGameWeekIndex = 0xC098CD0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGameDayIndex = 0xC098CE0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGameDayIndex = 0xC098CF0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGameDayState = 0xC098D00u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGameDayState = 0xC098D10u;
    static constexpr ::std::uintptr_t kRva_get_OnClose = 0xC098D20u;
    static constexpr ::std::uintptr_t kRva_set_OnClose = 0xC098D30u;
    static constexpr ::std::uintptr_t kRva_get_OnRestart = 0xC098D40u;
    static constexpr ::std::uintptr_t kRva_set_OnRestart = 0xC098D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGHGCOMJODN_TypeDefinitionIndex = 86841u;
#pragma pack(push, 1)
class JGHGCOMJODN : public ::Il2CppObject {
public:
    ::DMHADFNOIGP* m_LevelData_k_u_BackingField; // 0x10
    ::System::Action* m_OnClose_k_u_BackingField; // 0x18
    ::Il2CppObject* m_ChenLingDayCountsByPhase_k_u_BackingField; // 0x20
    ::System::Action* m_OnRestart_k_u_BackingField; // 0x28
    ::System::Int32 m_CurrentGameDayIndex_k_u_BackingField; // 0x30
    ::System::Int32 m_CurrentGameWeekIndex_k_u_BackingField; // 0x34
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x38
    ::System::Boolean m_IsEndlessMode_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::Client::LittleGame::ChenLingFes::GameDayState m_CurrentGameDayState_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC098D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xC098C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0xC098C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelData = ::DMHADFNOIGP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelData { static constexpr ::std::uintptr_t rva = 0xC098C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelData"; using Fn = Fn_get_LevelData; };
    ::DMHADFNOIGP* get_LevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_GET_LEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMHADFNOIGP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_GET_LEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelData = ::System::Void (*)(void*, ::DMHADFNOIGP*, const ::MethodInfo*);
    struct Hook_set_LevelData { static constexpr ::std::uintptr_t rva = 0xC098C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelData"; using Fn = Fn_set_LevelData; };
    ::System::Void set_LevelData(::DMHADFNOIGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_SET_LEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMHADFNOIGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_SET_LEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEndlessMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndlessMode { static constexpr ::std::uintptr_t rva = 0xC098C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEndlessMode"; using Fn = Fn_get_IsEndlessMode; };
    ::System::Boolean get_IsEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_GET_ISENDLESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_GET_ISENDLESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEndlessMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEndlessMode { static constexpr ::std::uintptr_t rva = 0xC098C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEndlessMode"; using Fn = Fn_set_IsEndlessMode; };
    ::System::Void set_IsEndlessMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_SET_ISENDLESSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_SET_ISENDLESSMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChenLingDayCountsByPhase = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChenLingDayCountsByPhase { static constexpr ::std::uintptr_t rva = 0xC098CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChenLingDayCountsByPhase"; using Fn = Fn_get_ChenLingDayCountsByPhase; };
    ::Il2CppObject* get_ChenLingDayCountsByPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_GET_CHENLINGDAYCOUNTSBYPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_GET_CHENLINGDAYCOUNTSBYPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChenLingDayCountsByPhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ChenLingDayCountsByPhase { static constexpr ::std::uintptr_t rva = 0xC098CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChenLingDayCountsByPhase"; using Fn = Fn_set_ChenLingDayCountsByPhase; };
    ::System::Void set_ChenLingDayCountsByPhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_SET_CHENLINGDAYCOUNTSBYPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_SET_CHENLINGDAYCOUNTSBYPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentGameWeekIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGameWeekIndex { static constexpr ::std::uintptr_t rva = 0xC098CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGameWeekIndex"; using Fn = Fn_get_CurrentGameWeekIndex; };
    ::System::Int32 get_CurrentGameWeekIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_GET_CURRENTGAMEWEEKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_GET_CURRENTGAMEWEEKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGameWeekIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentGameWeekIndex { static constexpr ::std::uintptr_t rva = 0xC098CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGameWeekIndex"; using Fn = Fn_set_CurrentGameWeekIndex; };
    ::System::Void set_CurrentGameWeekIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_SET_CURRENTGAMEWEEKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_SET_CURRENTGAMEWEEKINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentGameDayIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGameDayIndex { static constexpr ::std::uintptr_t rva = 0xC098CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGameDayIndex"; using Fn = Fn_get_CurrentGameDayIndex; };
    ::System::Int32 get_CurrentGameDayIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_GET_CURRENTGAMEDAYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_GET_CURRENTGAMEDAYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGameDayIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentGameDayIndex { static constexpr ::std::uintptr_t rva = 0xC098CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGameDayIndex"; using Fn = Fn_set_CurrentGameDayIndex; };
    ::System::Void set_CurrentGameDayIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_SET_CURRENTGAMEDAYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_SET_CURRENTGAMEDAYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentGameDayState = ::RPG::Client::LittleGame::ChenLingFes::GameDayState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGameDayState { static constexpr ::std::uintptr_t rva = 0xC098D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGameDayState"; using Fn = Fn_get_CurrentGameDayState; };
    ::RPG::Client::LittleGame::ChenLingFes::GameDayState get_CurrentGameDayState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_GET_CURRENTGAMEDAYSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLingFes::GameDayState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_GET_CURRENTGAMEDAYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGameDayState = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLingFes::GameDayState, const ::MethodInfo*);
    struct Hook_set_CurrentGameDayState { static constexpr ::std::uintptr_t rva = 0xC098D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGameDayState"; using Fn = Fn_set_CurrentGameDayState; };
    ::System::Void set_CurrentGameDayState(::RPG::Client::LittleGame::ChenLingFes::GameDayState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_SET_CURRENTGAMEDAYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLingFes::GameDayState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_SET_CURRENTGAMEDAYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnClose = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClose { static constexpr ::std::uintptr_t rva = 0xC098D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnClose"; using Fn = Fn_get_OnClose; };
    ::System::Action* get_OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_GET_ONCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_GET_ONCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnClose { static constexpr ::std::uintptr_t rva = 0xC098D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnClose"; using Fn = Fn_set_OnClose; };
    ::System::Void set_OnClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_SET_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_SET_ONCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnRestart = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnRestart { static constexpr ::std::uintptr_t rva = 0xC098D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnRestart"; using Fn = Fn_get_OnRestart; };
    ::System::Action* get_OnRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_GET_ONRESTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_GET_ONRESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnRestart = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnRestart { static constexpr ::std::uintptr_t rva = 0xC098D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnRestart"; using Fn = Fn_set_OnRestart; };
    ::System::Void set_OnRestart(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHGCOMJODN_SET_ONRESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHGCOMJODN_SET_ONRESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGHGCOMJODN) == 0x48, "JGHGCOMJODN size mismatch");
static_assert(offsetof(JGHGCOMJODN, m_LevelData_k_u_BackingField) == 0x10, "JGHGCOMJODN.m_LevelData_k_u_BackingField offset mismatch");
static_assert(offsetof(JGHGCOMJODN, m_OnClose_k_u_BackingField) == 0x18, "JGHGCOMJODN.m_OnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(JGHGCOMJODN, m_ChenLingDayCountsByPhase_k_u_BackingField) == 0x20, "JGHGCOMJODN.m_ChenLingDayCountsByPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(JGHGCOMJODN, m_OnRestart_k_u_BackingField) == 0x28, "JGHGCOMJODN.m_OnRestart_k_u_BackingField offset mismatch");
static_assert(offsetof(JGHGCOMJODN, m_CurrentGameDayIndex_k_u_BackingField) == 0x30, "JGHGCOMJODN.m_CurrentGameDayIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(JGHGCOMJODN, m_CurrentGameWeekIndex_k_u_BackingField) == 0x34, "JGHGCOMJODN.m_CurrentGameWeekIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(JGHGCOMJODN, m_LevelID_k_u_BackingField) == 0x38, "JGHGCOMJODN.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(JGHGCOMJODN, m_IsEndlessMode_k_u_BackingField) == 0x3C, "JGHGCOMJODN.m_IsEndlessMode_k_u_BackingField offset mismatch");
static_assert(offsetof(JGHGCOMJODN, m_CurrentGameDayState_k_u_BackingField) == 0x40, "JGHGCOMJODN.m_CurrentGameDayState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
