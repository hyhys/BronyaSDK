#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_CHALLENGEFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDC1C680)
#define RPG_CLIENT_CHALLENGEFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xDC1AE90)
#define RPG_CLIENT_CHALLENGEFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC1BDC0)
#define RPG_CLIENT_CHALLENGEFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xDC1BE40)
#define RPG_CLIENT_CHALLENGEFILTER_UPDATEREWARDREDDOTS_OFFSET UNITYSDK_OFFSET(0xDC1AEF0)
#define RPG_CLIENT_CHALLENGEFILTER_UPDATENEWSCHEDULEREDDOTS_OFFSET UNITYSDK_OFFSET(0xDC1B920)
#define RPG_CLIENT_CHALLENGEFILTER_GET_REDDOTREWARDGROUPIDS_OFFSET UNITYSDK_OFFSET(0xDC1C620)
#define RPG_CLIENT_CHALLENGEFILTER_SET_REDDOTREWARDGROUPIDS_OFFSET UNITYSDK_OFFSET(0xDC1C630)
#define RPG_CLIENT_CHALLENGEFILTER_GET_REDDOTREWARDWITHSPECIALGROUPIDS_OFFSET UNITYSDK_OFFSET(0xDC1C640)
#define RPG_CLIENT_CHALLENGEFILTER_SET_REDDOTREWARDWITHSPECIALGROUPIDS_OFFSET UNITYSDK_OFFSET(0xDC1C650)
#define RPG_CLIENT_CHALLENGEFILTER_GET_REDDOTNEWSCHEDULEGROUPIDS_OFFSET UNITYSDK_OFFSET(0xDC1C660)
#define RPG_CLIENT_CHALLENGEFILTER_SET_REDDOTNEWSCHEDULEGROUPIDS_OFFSET UNITYSDK_OFFSET(0xDC1C670)
#define RPG_CLIENT_CHALLENGEFILTER_ADDHANDLERS_B_2_0_OFFSET UNITYSDK_OFFSET(0xDC1C780)

namespace RPG::Client {
namespace offsets {
struct ChallengeFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69970u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotRewardGroupIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RedDotRewardWithSpecialGroupIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RedDotNewScheduleGroupIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC1C680u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDC1AE90u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC1BDC0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xDC1BE40u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_UpdateRewardRedDots = 0xDC1AEF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNewScheduleRedDots = 0xDC1B920u;
    static constexpr ::std::uintptr_t kRva_get_RedDotRewardGroupIDs = 0xDC1C620u;
    static constexpr ::std::uintptr_t kRva_set_RedDotRewardGroupIDs = 0xDC1C630u;
    static constexpr ::std::uintptr_t kRva_get_RedDotRewardWithSpecialGroupIDs = 0xDC1C640u;
    static constexpr ::std::uintptr_t kRva_set_RedDotRewardWithSpecialGroupIDs = 0xDC1C650u;
    static constexpr ::std::uintptr_t kRva_get_RedDotNewScheduleGroupIDs = 0xDC1C660u;
    static constexpr ::std::uintptr_t kRva_set_RedDotNewScheduleGroupIDs = 0xDC1C670u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_0 = 0xDC1C780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeFilter_TypeDefinitionIndex = 69970u;
#pragma pack(push, 1)
class ChallengeFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* m_RedDotRewardGroupIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_RedDotRewardWithSpecialGroupIDs_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_RedDotNewScheduleGroupIDs_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC1C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDC1AE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC1BDC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xDC1BE40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_UpdateRewardRedDots = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateRewardRedDots { static constexpr ::std::uintptr_t rva = 0xDC1AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRewardRedDots"; using Fn = Fn_m_UpdateRewardRedDots; };
    ::System::Void m_UpdateRewardRedDots(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_UPDATEREWARDREDDOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_UPDATEREWARDREDDOTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateNewScheduleRedDots = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateNewScheduleRedDots { static constexpr ::std::uintptr_t rva = 0xDC1B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateNewScheduleRedDots"; using Fn = Fn_m_UpdateNewScheduleRedDots; };
    ::System::Void m_UpdateNewScheduleRedDots(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_UPDATENEWSCHEDULEREDDOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_UPDATENEWSCHEDULEREDDOTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDotRewardGroupIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotRewardGroupIDs { static constexpr ::std::uintptr_t rva = 0xDC1C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotRewardGroupIDs"; using Fn = Fn_get_RedDotRewardGroupIDs; };
    ::Il2CppList<::System::UInt32>* get_RedDotRewardGroupIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_GET_REDDOTREWARDGROUPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_GET_REDDOTREWARDGROUPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotRewardGroupIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RedDotRewardGroupIDs { static constexpr ::std::uintptr_t rva = 0xDC1C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotRewardGroupIDs"; using Fn = Fn_set_RedDotRewardGroupIDs; };
    ::System::Void set_RedDotRewardGroupIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_SET_REDDOTREWARDGROUPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_SET_REDDOTREWARDGROUPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDotRewardWithSpecialGroupIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotRewardWithSpecialGroupIDs { static constexpr ::std::uintptr_t rva = 0xDC1C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotRewardWithSpecialGroupIDs"; using Fn = Fn_get_RedDotRewardWithSpecialGroupIDs; };
    ::Il2CppList<::System::UInt32>* get_RedDotRewardWithSpecialGroupIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_GET_REDDOTREWARDWITHSPECIALGROUPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_GET_REDDOTREWARDWITHSPECIALGROUPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotRewardWithSpecialGroupIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RedDotRewardWithSpecialGroupIDs { static constexpr ::std::uintptr_t rva = 0xDC1C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotRewardWithSpecialGroupIDs"; using Fn = Fn_set_RedDotRewardWithSpecialGroupIDs; };
    ::System::Void set_RedDotRewardWithSpecialGroupIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_SET_REDDOTREWARDWITHSPECIALGROUPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_SET_REDDOTREWARDWITHSPECIALGROUPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDotNewScheduleGroupIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotNewScheduleGroupIDs { static constexpr ::std::uintptr_t rva = 0xDC1C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotNewScheduleGroupIDs"; using Fn = Fn_get_RedDotNewScheduleGroupIDs; };
    ::Il2CppList<::System::UInt32>* get_RedDotNewScheduleGroupIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_GET_REDDOTNEWSCHEDULEGROUPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_GET_REDDOTNEWSCHEDULEGROUPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotNewScheduleGroupIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RedDotNewScheduleGroupIDs { static constexpr ::std::uintptr_t rva = 0xDC1C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotNewScheduleGroupIDs"; using Fn = Fn_set_RedDotNewScheduleGroupIDs; };
    ::System::Void set_RedDotNewScheduleGroupIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_SET_REDDOTNEWSCHEDULEGROUPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_SET_REDDOTNEWSCHEDULEGROUPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDC1C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_0"; using Fn = Fn_m_AddHandlers_b_u_2_0; };
    ::System::Void m_AddHandlers_b_u_2_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFILTER_ADDHANDLERS_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFILTER_ADDHANDLERS_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeFilter) == 0x28, "ChallengeFilter size mismatch");
static_assert(offsetof(ChallengeFilter, m_RedDotRewardGroupIDs_k_u_BackingField) == 0x10, "ChallengeFilter.m_RedDotRewardGroupIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeFilter, m_RedDotRewardWithSpecialGroupIDs_k_u_BackingField) == 0x18, "ChallengeFilter.m_RedDotRewardWithSpecialGroupIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeFilter, m_RedDotNewScheduleGroupIDs_k_u_BackingField) == 0x20, "ChallengeFilter.m_RedDotNewScheduleGroupIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
