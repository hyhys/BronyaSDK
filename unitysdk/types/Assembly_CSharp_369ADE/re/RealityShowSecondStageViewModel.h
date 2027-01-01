#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD78E460)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_MEDALS_OFFSET UNITYSDK_OFFSET(0xD78E950)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CURRENTMEDALTIER_OFFSET UNITYSDK_OFFSET(0xD78E960)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CURRENTMEDALICONPATH_OFFSET UNITYSDK_OFFSET(0xD78EA50)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xD78EAF0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_MAXHPBARBREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xD78EB60)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CONSUMEDACTIONVALUE_OFFSET UNITYSDK_OFFSET(0xD78EBB0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CANCHALLENGE_OFFSET UNITYSDK_OFFSET(0xD78ECE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CURRENTTIER_OFFSET UNITYSDK_OFFSET(0xD78E9F0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowSecondStageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87581u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Challenge = 0x20u;
    static constexpr ::std::size_t kField_m_MedalLadder = 0x28u;
    static constexpr ::std::size_t kField_m_Medals_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD78E460u;
    static constexpr ::std::uintptr_t kRva_get_Medals = 0xD78E950u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMedalTier = 0xD78E960u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMedalIconPath = 0xD78EA50u;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xD78EAF0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHpBarBreakCount = 0xD78EB60u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedActionValue = 0xD78EBB0u;
    static constexpr ::std::uintptr_t kRva_get_CanChallenge = 0xD78ECE0u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentTier = 0xD78E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowSecondStageViewModel_TypeDefinitionIndex = 87581u;
#pragma pack(push, 1)
class RealityShowSecondStageViewModel : public ::Sofa::BaseViewModel {
public:
    ::MJCMGOEMKCC* m_Challenge; // 0x20
    ::EDDKLMGIMFP* m_MedalLadder; // 0x28
    ::Il2CppObject* m_Medals_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCMGOEMKCC*, ::EDDKLMGIMFP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD78E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCMGOEMKCC* a1, ::EDDKLMGIMFP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCMGOEMKCC*, ::EDDKLMGIMFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Medals = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Medals { static constexpr ::std::uintptr_t rva = 0xD78E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Medals"; using Fn = Fn_get_Medals; };
    ::Il2CppObject* get_Medals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_MEDALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_MEDALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMedalTier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMedalTier { static constexpr ::std::uintptr_t rva = 0xD78E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMedalTier"; using Fn = Fn_get_CurrentMedalTier; };
    ::System::UInt32 get_CurrentMedalTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CURRENTMEDALTIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CURRENTMEDALTIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMedalIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMedalIconPath { static constexpr ::std::uintptr_t rva = 0xD78EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMedalIconPath"; using Fn = Fn_get_CurrentMedalIconPath; };
    ::System::String* get_CurrentMedalIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CURRENTMEDALICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CURRENTMEDALICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xD78EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHpBarBreakCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHpBarBreakCount { static constexpr ::std::uintptr_t rva = 0xD78EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHpBarBreakCount"; using Fn = Fn_get_MaxHpBarBreakCount; };
    ::System::UInt32 get_MaxHpBarBreakCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_MAXHPBARBREAKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_MAXHPBARBREAKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumedActionValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedActionValue { static constexpr ::std::uintptr_t rva = 0xD78EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumedActionValue"; using Fn = Fn_get_ConsumedActionValue; };
    ::System::Int32 get_ConsumedActionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CONSUMEDACTIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CONSUMEDACTIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanChallenge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanChallenge { static constexpr ::std::uintptr_t rva = 0xD78ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanChallenge"; using Fn = Fn_get_CanChallenge; };
    ::System::Boolean get_CanChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CANCHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CANCHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurrentTier = ::RPG::Client::ActivityRealityShow::RealityShowMedalTier (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentTier { static constexpr ::std::uintptr_t rva = 0xD78E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentTier"; using Fn = Fn_get_u_CurrentTier; };
    ::RPG::Client::ActivityRealityShow::RealityShowMedalTier get_u_CurrentTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CURRENTTIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowMedalTier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWSECONDSTAGEVIEWMODEL_GET_CURRENTTIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowSecondStageViewModel) == 0x38, "RealityShowSecondStageViewModel size mismatch");
static_assert(offsetof(RealityShowSecondStageViewModel, m_Challenge) == 0x20, "RealityShowSecondStageViewModel.m_Challenge offset mismatch");
static_assert(offsetof(RealityShowSecondStageViewModel, m_MedalLadder) == 0x28, "RealityShowSecondStageViewModel.m_MedalLadder offset mismatch");
static_assert(offsetof(RealityShowSecondStageViewModel, m_Medals_k_u_BackingField) == 0x30, "RealityShowSecondStageViewModel.m_Medals_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
