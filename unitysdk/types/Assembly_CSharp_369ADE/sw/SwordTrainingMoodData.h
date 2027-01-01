#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGMOODDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF618A50)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF6183A0)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_SETMOODVALUE_OFFSET UNITYSDK_OFFSET(0xF618650)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_ADDMOODMAXVALUE_OFFSET UNITYSDK_OFFSET(0xF6186A0)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_SUBMOODMAXVALUE_OFFSET UNITYSDK_OFFSET(0xF6186F0)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_SETMOODMAXVALUE_OFFSET UNITYSDK_OFFSET(0xF618740)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_GETDISPLAYMOODVALUE_OFFSET UNITYSDK_OFFSET(0xF618790)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_GETMOODROW_OFFSET UNITYSDK_OFFSET(0xF618830)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_GETEFFECTTIPS_OFFSET UNITYSDK_OFFSET(0xF618900)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_INITMOOD_OFFSET UNITYSDK_OFFSET(0xF6183F0)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_GET_MOODVALUE_OFFSET UNITYSDK_OFFSET(0xF618A10)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_SET_MOODVALUE_OFFSET UNITYSDK_OFFSET(0xF618A20)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_GET_MOODMAXVALUE_OFFSET UNITYSDK_OFFSET(0xF618A30)
#define RPG_CLIENT_SWORDTRAININGMOODDATA_SET_MOODMAXVALUE_OFFSET UNITYSDK_OFFSET(0xF618A40)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingMoodData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64572u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Moodintervals = 0x10u;
    static constexpr ::std::size_t kField_m_MoodValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MoodMaxValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF618A50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF6183A0u;
    static constexpr ::std::uintptr_t kRva_SetMoodValue = 0xF618650u;
    static constexpr ::std::uintptr_t kRva_AddMoodMaxValue = 0xF6186A0u;
    static constexpr ::std::uintptr_t kRva_SubMoodMaxValue = 0xF6186F0u;
    static constexpr ::std::uintptr_t kRva_SetMoodMaxValue = 0xF618740u;
    static constexpr ::std::uintptr_t kRva_GetDisplayMoodValue = 0xF618790u;
    static constexpr ::std::uintptr_t kRva_GetMoodRow = 0xF618830u;
    static constexpr ::std::uintptr_t kRva_GetEffectTips = 0xF618900u;
    static constexpr ::std::uintptr_t kRva_m_InitMood = 0xF6183F0u;
    static constexpr ::std::uintptr_t kRva_get_MoodValue = 0xF618A10u;
    static constexpr ::std::uintptr_t kRva_set_MoodValue = 0xF618A20u;
    static constexpr ::std::uintptr_t kRva_get_MoodMaxValue = 0xF618A30u;
    static constexpr ::std::uintptr_t kRva_set_MoodMaxValue = 0xF618A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingMoodData_TypeDefinitionIndex = 64572u;
#pragma pack(push, 1)
class SwordTrainingMoodData : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* m_Moodintervals; // 0x10
    ::System::UInt32 m_MoodValue_k_u_BackingField; // 0x18
    ::System::UInt32 m_MoodMaxValue_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF618A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF6183A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMoodValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMoodValue { static constexpr ::std::uintptr_t rva = 0xF618650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMoodValue"; using Fn = Fn_SetMoodValue; };
    ::System::Void SetMoodValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_SETMOODVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_SETMOODVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMoodMaxValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddMoodMaxValue { static constexpr ::std::uintptr_t rva = 0xF6186A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMoodMaxValue"; using Fn = Fn_AddMoodMaxValue; };
    ::System::Void AddMoodMaxValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_ADDMOODMAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_ADDMOODMAXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubMoodMaxValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SubMoodMaxValue { static constexpr ::std::uintptr_t rva = 0xF6186F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubMoodMaxValue"; using Fn = Fn_SubMoodMaxValue; };
    ::System::Void SubMoodMaxValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_SUBMOODMAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_SUBMOODMAXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMoodMaxValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMoodMaxValue { static constexpr ::std::uintptr_t rva = 0xF618740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMoodMaxValue"; using Fn = Fn_SetMoodMaxValue; };
    ::System::Void SetMoodMaxValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_SETMOODMAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_SETMOODMAXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayMoodValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayMoodValue { static constexpr ::std::uintptr_t rva = 0xF618790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayMoodValue"; using Fn = Fn_GetDisplayMoodValue; };
    ::System::UInt32 GetDisplayMoodValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_GETDISPLAYMOODVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_GETDISPLAYMOODVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMoodRow = ::RPG::GameCore::SwordTrainingMoodRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMoodRow { static constexpr ::std::uintptr_t rva = 0xF618830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMoodRow"; using Fn = Fn_GetMoodRow; };
    ::RPG::GameCore::SwordTrainingMoodRow* GetMoodRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_GETMOODROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingMoodRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_GETMOODROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEffectTips = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::SwordTrainingMoodRow*, const ::MethodInfo*);
    struct Hook_GetEffectTips { static constexpr ::std::uintptr_t rva = 0xF618900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectTips"; using Fn = Fn_GetEffectTips; };
    ::RPG::Client::TextID GetEffectTips(::RPG::GameCore::SwordTrainingMoodRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_GETEFFECTTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::SwordTrainingMoodRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_GETEFFECTTIPS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitMood = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMood { static constexpr ::std::uintptr_t rva = 0xF6183F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMood"; using Fn = Fn_m_InitMood; };
    ::System::Void m_InitMood(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_INITMOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_INITMOOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoodValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoodValue { static constexpr ::std::uintptr_t rva = 0xF618A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoodValue"; using Fn = Fn_get_MoodValue; };
    ::System::UInt32 get_MoodValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_GET_MOODVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_GET_MOODVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoodValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MoodValue { static constexpr ::std::uintptr_t rva = 0xF618A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoodValue"; using Fn = Fn_set_MoodValue; };
    ::System::Void set_MoodValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_SET_MOODVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_SET_MOODVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoodMaxValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoodMaxValue { static constexpr ::std::uintptr_t rva = 0xF618A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoodMaxValue"; using Fn = Fn_get_MoodMaxValue; };
    ::System::UInt32 get_MoodMaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_GET_MOODMAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_GET_MOODMAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoodMaxValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MoodMaxValue { static constexpr ::std::uintptr_t rva = 0xF618A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoodMaxValue"; using Fn = Fn_set_MoodMaxValue; };
    ::System::Void set_MoodMaxValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGMOODDATA_SET_MOODMAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGMOODDATA_SET_MOODMAXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingMoodData) == 0x20, "SwordTrainingMoodData size mismatch");
static_assert(offsetof(SwordTrainingMoodData, m_Moodintervals) == 0x10, "SwordTrainingMoodData.m_Moodintervals offset mismatch");
static_assert(offsetof(SwordTrainingMoodData, m_MoodValue_k_u_BackingField) == 0x18, "SwordTrainingMoodData.m_MoodValue_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingMoodData, m_MoodMaxValue_k_u_BackingField) == 0x1C, "SwordTrainingMoodData.m_MoodMaxValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
