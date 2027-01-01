#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_HANDBOOKDAILYFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE6C61E0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE6C5690)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE6C5C10)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE6C5C90)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_UPDATEREWARDLEVELS_OFFSET UNITYSDK_OFFSET(0xE6C56F0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_UPDATEDAILYQUESTS_OFFSET UNITYSDK_OFFSET(0xE6C59A0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_GET_REDDOTDAILYREWARDLEVELS_OFFSET UNITYSDK_OFFSET(0xE6C61A0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_SET_REDDOTDAILYREWARDLEVELS_OFFSET UNITYSDK_OFFSET(0xE6C61B0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_GET_REDDOTDAILYQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE6C61C0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_SET_REDDOTDAILYQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE6C61D0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_0_OFFSET UNITYSDK_OFFSET(0xE6C6290)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_1_OFFSET UNITYSDK_OFFSET(0xE6C62A0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_2_OFFSET UNITYSDK_OFFSET(0xE6C62B0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_3_OFFSET UNITYSDK_OFFSET(0xE6C62C0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_4_OFFSET UNITYSDK_OFFSET(0xE6C62D0)
#define RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_5_OFFSET UNITYSDK_OFFSET(0xE6C62E0)

namespace RPG::Client {
namespace offsets {
struct HandbookDailyFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69976u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotDailyQuestIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RedDotDailyRewardLevels_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6C61E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE6C5690u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE6C5C10u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xE6C5C90u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_UpdateRewardLevels = 0xE6C56F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDailyQuests = 0xE6C59A0u;
    static constexpr ::std::uintptr_t kRva_get_RedDotDailyRewardLevels = 0xE6C61A0u;
    static constexpr ::std::uintptr_t kRva_set_RedDotDailyRewardLevels = 0xE6C61B0u;
    static constexpr ::std::uintptr_t kRva_get_RedDotDailyQuestIDs = 0xE6C61C0u;
    static constexpr ::std::uintptr_t kRva_set_RedDotDailyQuestIDs = 0xE6C61D0u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_0 = 0xE6C6290u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_1 = 0xE6C62A0u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_2 = 0xE6C62B0u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_3 = 0xE6C62C0u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_4 = 0xE6C62D0u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_5 = 0xE6C62E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookDailyFilter_TypeDefinitionIndex = 69976u;
#pragma pack(push, 1)
class HandbookDailyFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* m_RedDotDailyQuestIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_RedDotDailyRewardLevels_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6C61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE6C5690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE6C5C10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE6C5C90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_UpdateRewardLevels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRewardLevels { static constexpr ::std::uintptr_t rva = 0xE6C56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRewardLevels"; using Fn = Fn_m_UpdateRewardLevels; };
    ::System::Void m_UpdateRewardLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_UPDATEREWARDLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_UPDATEREWARDLEVELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDailyQuests = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateDailyQuests { static constexpr ::std::uintptr_t rva = 0xE6C59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDailyQuests"; using Fn = Fn_m_UpdateDailyQuests; };
    ::System::Void m_UpdateDailyQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_UPDATEDAILYQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_UPDATEDAILYQUESTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDotDailyRewardLevels = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotDailyRewardLevels { static constexpr ::std::uintptr_t rva = 0xE6C61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotDailyRewardLevels"; using Fn = Fn_get_RedDotDailyRewardLevels; };
    ::Il2CppList<::System::UInt32>* get_RedDotDailyRewardLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_GET_REDDOTDAILYREWARDLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_GET_REDDOTDAILYREWARDLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotDailyRewardLevels = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RedDotDailyRewardLevels { static constexpr ::std::uintptr_t rva = 0xE6C61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotDailyRewardLevels"; using Fn = Fn_set_RedDotDailyRewardLevels; };
    ::System::Void set_RedDotDailyRewardLevels(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_SET_REDDOTDAILYREWARDLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_SET_REDDOTDAILYREWARDLEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDotDailyQuestIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotDailyQuestIDs { static constexpr ::std::uintptr_t rva = 0xE6C61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotDailyQuestIDs"; using Fn = Fn_get_RedDotDailyQuestIDs; };
    ::Il2CppList<::System::UInt32>* get_RedDotDailyQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_GET_REDDOTDAILYQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_GET_REDDOTDAILYQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotDailyQuestIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RedDotDailyQuestIDs { static constexpr ::std::uintptr_t rva = 0xE6C61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotDailyQuestIDs"; using Fn = Fn_set_RedDotDailyQuestIDs; };
    ::System::Void set_RedDotDailyQuestIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_SET_REDDOTDAILYQUESTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_SET_REDDOTDAILYQUESTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE6C6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_0"; using Fn = Fn_m_AddHandlers_b_u_2_0; };
    ::System::Void m_AddHandlers_b_u_2_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xE6C62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_1"; using Fn = Fn_m_AddHandlers_b_u_2_1; };
    ::System::Void m_AddHandlers_b_u_2_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xE6C62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_2"; using Fn = Fn_m_AddHandlers_b_u_2_2; };
    ::System::Void m_AddHandlers_b_u_2_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_3 { static constexpr ::std::uintptr_t rva = 0xE6C62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_3"; using Fn = Fn_m_AddHandlers_b_u_2_3; };
    ::System::Void m_AddHandlers_b_u_2_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_4 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_4 { static constexpr ::std::uintptr_t rva = 0xE6C62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_4"; using Fn = Fn_m_AddHandlers_b_u_2_4; };
    ::System::Void m_AddHandlers_b_u_2_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_5 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_5 { static constexpr ::std::uintptr_t rva = 0xE6C62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_5"; using Fn = Fn_m_AddHandlers_b_u_2_5; };
    ::System::Void m_AddHandlers_b_u_2_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKDAILYFILTER_ADDHANDLERS_B_2_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookDailyFilter) == 0x20, "HandbookDailyFilter size mismatch");
static_assert(offsetof(HandbookDailyFilter, m_RedDotDailyQuestIDs_k_u_BackingField) == 0x10, "HandbookDailyFilter.m_RedDotDailyQuestIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookDailyFilter, m_RedDotDailyRewardLevels_k_u_BackingField) == 0x18, "HandbookDailyFilter.m_RedDotDailyRewardLevels_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
