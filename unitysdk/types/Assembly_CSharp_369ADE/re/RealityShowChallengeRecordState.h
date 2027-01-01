#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD780740)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xD7805B0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xD7805C0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_BREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xD7805D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_BREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xD7805E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_MEDALTIER_OFFSET UNITYSDK_OFFSET(0xD7805F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_MEDALTIER_OFFSET UNITYSDK_OFFSET(0xD780600)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_ISPERFECT_OFFSET UNITYSDK_OFFSET(0xD780610)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_ISPERFECT_OFFSET UNITYSDK_OFFSET(0xD780620)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_BADGEICONPATH_OFFSET UNITYSDK_OFFSET(0xD780630)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_BADGEICONPATH_OFFSET UNITYSDK_OFFSET(0xD780640)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_CREATE_OFFSET UNITYSDK_OFFSET(0xD780650)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowChallengeRecordState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87583u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BadgeIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BreakCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MedalTier_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsPerfect_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HasRecord_k_u_BackingField = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD780740u;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xD7805B0u;
    static constexpr ::std::uintptr_t kRva_set_HasRecord = 0xD7805C0u;
    static constexpr ::std::uintptr_t kRva_get_BreakCount = 0xD7805D0u;
    static constexpr ::std::uintptr_t kRva_set_BreakCount = 0xD7805E0u;
    static constexpr ::std::uintptr_t kRva_get_MedalTier = 0xD7805F0u;
    static constexpr ::std::uintptr_t kRva_set_MedalTier = 0xD780600u;
    static constexpr ::std::uintptr_t kRva_get_IsPerfect = 0xD780610u;
    static constexpr ::std::uintptr_t kRva_set_IsPerfect = 0xD780620u;
    static constexpr ::std::uintptr_t kRva_get_BadgeIconPath = 0xD780630u;
    static constexpr ::std::uintptr_t kRva_set_BadgeIconPath = 0xD780640u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD780650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowChallengeRecordState_TypeDefinitionIndex = 87583u;
#pragma pack(push, 1)
class RealityShowChallengeRecordState : public ::Il2CppObject {
public:
    ::System::String* m_BadgeIconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_BreakCount_k_u_BackingField; // 0x18
    ::System::UInt32 m_MedalTier_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsPerfect_k_u_BackingField; // 0x20
    ::System::Boolean m_HasRecord_k_u_BackingField; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD780740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xD7805B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasRecord { static constexpr ::std::uintptr_t rva = 0xD7805C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasRecord"; using Fn = Fn_set_HasRecord; };
    ::System::Void set_HasRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_HASRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_HASRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BreakCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BreakCount { static constexpr ::std::uintptr_t rva = 0xD7805D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BreakCount"; using Fn = Fn_get_BreakCount; };
    ::System::UInt32 get_BreakCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_BREAKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_BREAKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BreakCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BreakCount { static constexpr ::std::uintptr_t rva = 0xD7805E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BreakCount"; using Fn = Fn_set_BreakCount; };
    ::System::Void set_BreakCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_BREAKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_BREAKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MedalTier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MedalTier { static constexpr ::std::uintptr_t rva = 0xD7805F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MedalTier"; using Fn = Fn_get_MedalTier; };
    ::System::UInt32 get_MedalTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_MEDALTIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_MEDALTIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MedalTier = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MedalTier { static constexpr ::std::uintptr_t rva = 0xD780600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MedalTier"; using Fn = Fn_set_MedalTier; };
    ::System::Void set_MedalTier(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_MEDALTIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_MEDALTIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPerfect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerfect { static constexpr ::std::uintptr_t rva = 0xD780610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerfect"; using Fn = Fn_get_IsPerfect; };
    ::System::Boolean get_IsPerfect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_ISPERFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_ISPERFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPerfect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPerfect { static constexpr ::std::uintptr_t rva = 0xD780620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPerfect"; using Fn = Fn_set_IsPerfect; };
    ::System::Void set_IsPerfect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_ISPERFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_ISPERFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeIconPath { static constexpr ::std::uintptr_t rva = 0xD780630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeIconPath"; using Fn = Fn_get_BadgeIconPath; };
    ::System::String* get_BadgeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_BADGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_GET_BADGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BadgeIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BadgeIconPath { static constexpr ::std::uintptr_t rva = 0xD780640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeIconPath"; using Fn = Fn_set_BadgeIconPath; };
    ::System::Void set_BadgeIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_BADGEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_SET_BADGEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* (*)(::System::Boolean, ::System::UInt32, ::EDDKLMGIMFP*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD780650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* Create(::System::Boolean a1, ::System::UInt32 a2, ::EDDKLMGIMFP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowChallengeRecordState* (*)(::System::Boolean, ::System::UInt32, ::EDDKLMGIMFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWCHALLENGERECORDSTATE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowChallengeRecordState) == 0x28, "RealityShowChallengeRecordState size mismatch");
static_assert(offsetof(RealityShowChallengeRecordState, m_BadgeIconPath_k_u_BackingField) == 0x10, "RealityShowChallengeRecordState.m_BadgeIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowChallengeRecordState, m_BreakCount_k_u_BackingField) == 0x18, "RealityShowChallengeRecordState.m_BreakCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowChallengeRecordState, m_MedalTier_k_u_BackingField) == 0x1C, "RealityShowChallengeRecordState.m_MedalTier_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowChallengeRecordState, m_IsPerfect_k_u_BackingField) == 0x20, "RealityShowChallengeRecordState.m_IsPerfect_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowChallengeRecordState, m_HasRecord_k_u_BackingField) == 0x21, "RealityShowChallengeRecordState.m_HasRecord_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
