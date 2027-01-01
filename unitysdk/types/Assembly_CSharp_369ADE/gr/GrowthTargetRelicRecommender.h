#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"

#define RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE6B9420)
#define RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GET_RECOMMENDRELICMINMATCHEDSUBAFFIXCOUNT_OFFSET UNITYSDK_OFFSET(0xE6BAB10)
#define RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_SETSPECIFICPATHIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xE6BAC20)
#define RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xE6BAC70)
#define RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GETRELICRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xE6BAEA0)
#define RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CHECKAVATAREQUIPPEDRELICMAINPROPERTYMISMATCH_OFFSET UNITYSDK_OFFSET(0xE6BAF50)
#define RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GETGROWTHTARGETRELICSMARTSUITRESULT_OFFSET UNITYSDK_OFFSET(0xE6BB100)
#define RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CHECKRELICISRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE6BB200)
#define RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GETGROWTHTARGETAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xE6BB390)
#define RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CHECKRELICISRECOMMEND_OFFSET_2 UNITYSDK_OFFSET(0xE6BB270)

namespace RPG::Client {
namespace offsets {
struct GrowthTargetRelicRecommender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68722u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicSmartSuitCalculator = 0x10u;
    static constexpr ::std::size_t kField_m_RecommendRelicMinMatchedSubAffixCount = 0x18u;
    static constexpr ::std::size_t kField_m_SpecificPathIdentifier = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6B9420u;
    static constexpr ::std::uintptr_t kRva_get_RecommendRelicMinMatchedSubAffixCount = 0xE6BAB10u;
    static constexpr ::std::uintptr_t kRva_SetSpecificPathIdentifier = 0xE6BAC20u;
    static constexpr ::std::uintptr_t kRva_PrepareData = 0xE6BAC70u;
    static constexpr ::std::uintptr_t kRva_GetRelicRecommendData = 0xE6BAEA0u;
    static constexpr ::std::uintptr_t kRva_CheckAvatarEquippedRelicMainPropertyMismatch = 0xE6BAF50u;
    static constexpr ::std::uintptr_t kRva_GetGrowthTargetRelicSmartSuitResult = 0xE6BB100u;
    static constexpr ::std::uintptr_t kRva_CheckRelicIsRecommend = 0xE6BB200u;
    static constexpr ::std::uintptr_t kRva_GetGrowthTargetAvatarIconPath = 0xE6BB390u;
    static constexpr ::std::uintptr_t kRva_m_CheckRelicIsRecommend = 0xE6BB270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrowthTargetRelicRecommender_TypeDefinitionIndex = 68722u;
#pragma pack(push, 1)
class GrowthTargetRelicRecommender : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GrowthTargetRelicRecommender__u_u_c;
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculator* m_RelicSmartSuitCalculator; // 0x10
    ::std::uint8_t m_RecommendRelicMinMatchedSubAffixCount[0x8]; // 0x18 (opaque: System.Nullable<System.UInt32>)
    ::OIPMNNAHIFP m_SpecificPathIdentifier; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6B9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendRelicMinMatchedSubAffixCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendRelicMinMatchedSubAffixCount { static constexpr ::std::uintptr_t rva = 0xE6BAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendRelicMinMatchedSubAffixCount"; using Fn = Fn_get_RecommendRelicMinMatchedSubAffixCount; };
    ::System::UInt32 get_RecommendRelicMinMatchedSubAffixCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GET_RECOMMENDRELICMINMATCHEDSUBAFFIXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GET_RECOMMENDRELICMINMATCHEDSUBAFFIXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSpecificPathIdentifier = ::System::Void (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_SetSpecificPathIdentifier { static constexpr ::std::uintptr_t rva = 0xE6BAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpecificPathIdentifier"; using Fn = Fn_SetSpecificPathIdentifier; };
    ::System::Void SetSpecificPathIdentifier(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_SETSPECIFICPATHIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_SETSPECIFICPATHIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareData { static constexpr ::std::uintptr_t rva = 0xE6BAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareData"; using Fn = Fn_PrepareData; };
    ::RPG::Client::Promises::IPromise* PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_PREPAREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRelicRecommendData = ::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelicRecommendData { static constexpr ::std::uintptr_t rva = 0xE6BAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicRecommendData"; using Fn = Fn_GetRelicRecommendData; };
    ::RPG::Client::RelicRecommendData* GetRelicRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GETRELICRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GETRELICRECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAvatarEquippedRelicMainPropertyMismatch = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_CheckAvatarEquippedRelicMainPropertyMismatch { static constexpr ::std::uintptr_t rva = 0xE6BAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAvatarEquippedRelicMainPropertyMismatch"; using Fn = Fn_CheckAvatarEquippedRelicMainPropertyMismatch; };
    ::System::Boolean CheckAvatarEquippedRelicMainPropertyMismatch(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CHECKAVATAREQUIPPEDRELICMAINPROPERTYMISMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CHECKAVATAREQUIPPEDRELICMAINPROPERTYMISMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGrowthTargetRelicSmartSuitResult = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetGrowthTargetRelicSmartSuitResult { static constexpr ::std::uintptr_t rva = 0xE6BB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthTargetRelicSmartSuitResult"; using Fn = Fn_GetGrowthTargetRelicSmartSuitResult; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* GetGrowthTargetRelicSmartSuitResult(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GETGROWTHTARGETRELICSMARTSUITRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GETGROWTHTARGETRELICSMARTSUITRESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckRelicIsRecommend = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_CheckRelicIsRecommend { static constexpr ::std::uintptr_t rva = 0xE6BB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRelicIsRecommend"; using Fn = Fn_CheckRelicIsRecommend; };
    ::System::Boolean CheckRelicIsRecommend(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CHECKRELICISRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CHECKRELICISRECOMMEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGrowthTargetAvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGrowthTargetAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xE6BB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthTargetAvatarIconPath"; using Fn = Fn_GetGrowthTargetAvatarIconPath; };
    ::System::String* GetGrowthTargetAvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GETGROWTHTARGETAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_GETGROWTHTARGETAVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckRelicIsRecommend = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*);
    struct Hook_m_CheckRelicIsRecommend { static constexpr ::std::uintptr_t rva = 0xE6BB270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRelicIsRecommend"; using Fn = Fn_m_CheckRelicIsRecommend; };
    ::System::Boolean m_CheckRelicIsRecommend(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicRecommendData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CHECKRELICISRECOMMEND_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETRELICRECOMMENDER_CHECKRELICISRECOMMEND_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrowthTargetRelicRecommender) == 0x28, "GrowthTargetRelicRecommender size mismatch");
static_assert(offsetof(GrowthTargetRelicRecommender, m_RelicSmartSuitCalculator) == 0x10, "GrowthTargetRelicRecommender.m_RelicSmartSuitCalculator offset mismatch");
static_assert(offsetof(GrowthTargetRelicRecommender, m_RecommendRelicMinMatchedSubAffixCount) == 0x18, "GrowthTargetRelicRecommender.m_RecommendRelicMinMatchedSubAffixCount offset mismatch");
static_assert(offsetof(GrowthTargetRelicRecommender, m_SpecificPathIdentifier) == 0x20, "GrowthTargetRelicRecommender.m_SpecificPathIdentifier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
