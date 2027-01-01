#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GROWTHTARGETHELPER_CHECKHASGROWTHTARGET_OFFSET UNITYSDK_OFFSET(0xE6B8D00)
#define RPG_CLIENT_GROWTHTARGETHELPER_GETGROWTHTARGETAVATARID_OFFSET UNITYSDK_OFFSET(0xE6B8DA0)
#define RPG_CLIENT_GROWTHTARGETHELPER_SETGROWTHTARGETAVATARID_OFFSET UNITYSDK_OFFSET(0xE6B8E70)
#define RPG_CLIENT_GROWTHTARGETHELPER_SETGROWTHTARGETINCLUDEALLTRACETREE_OFFSET UNITYSDK_OFFSET(0xE6B9310)
#define RPG_CLIENT_GROWTHTARGETHELPER_SETGROWTHTARGET_OFFSET UNITYSDK_OFFSET(0xE6B9100)
#define RPG_CLIENT_GROWTHTARGETHELPER_CHECKGROWTHTARGETINCLUDEALLTRACETREE_OFFSET UNITYSDK_OFFSET(0xE6B8ED0)
#define RPG_CLIENT_GROWTHTARGETHELPER_CHECKGROWTHTARGETSHOWRELICRECOMMENDATIONMARK_OFFSET UNITYSDK_OFFSET(0xE6B8FE0)
#define RPG_CLIENT_GROWTHTARGETHELPER_GETRELICRECOMMENDER_OFFSET UNITYSDK_OFFSET(0xE6B9370)
#define RPG_CLIENT_GROWTHTARGETHELPER_GETGROWTHTARGETPRERELEASEAVATAR_OFFSET UNITYSDK_OFFSET(0xE6B9430)
#define RPG_CLIENT_GROWTHTARGETHELPER_CHECKAVATARGROWTHFINISHED_OFFSET UNITYSDK_OFFSET(0xE6B9530)
#define RPG_CLIENT_GROWTHTARGETHELPER_CHECKGROWTHTARGETSETTINGHASSEEN_OFFSET UNITYSDK_OFFSET(0xE6B95E0)
#define RPG_CLIENT_GROWTHTARGETHELPER_MARKGROWTHTARGETSETTINGHASSEEN_OFFSET UNITYSDK_OFFSET(0xE6B9630)

namespace RPG::Client {
namespace offsets {
struct GrowthTargetHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68718u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CheckHasGrowthTarget = 0xE6B8D00u;
    static constexpr ::std::uintptr_t kRva_GetGrowthTargetAvatarID = 0xE6B8DA0u;
    static constexpr ::std::uintptr_t kRva_SetGrowthTargetAvatarID = 0xE6B8E70u;
    static constexpr ::std::uintptr_t kRva_SetGrowthTargetIncludeAllTraceTree = 0xE6B9310u;
    static constexpr ::std::uintptr_t kRva_SetGrowthTarget = 0xE6B9100u;
    static constexpr ::std::uintptr_t kRva_CheckGrowthTargetIncludeAllTraceTree = 0xE6B8ED0u;
    static constexpr ::std::uintptr_t kRva_CheckGrowthTargetShowRelicRecommendationMark = 0xE6B8FE0u;
    static constexpr ::std::uintptr_t kRva_GetRelicRecommender = 0xE6B9370u;
    static constexpr ::std::uintptr_t kRva_GetGrowthTargetPreReleaseAvatar = 0xE6B9430u;
    static constexpr ::std::uintptr_t kRva_CheckAvatarGrowthFinished = 0xE6B9530u;
    static constexpr ::std::uintptr_t kRva_CheckGrowthTargetSettingHasSeen = 0xE6B95E0u;
    static constexpr ::std::uintptr_t kRva_MarkGrowthTargetSettingHasSeen = 0xE6B9630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrowthTargetHelper_TypeDefinitionIndex = 68718u;
#pragma pack(push, 1)
class GrowthTargetHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CheckHasGrowthTarget = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckHasGrowthTarget { static constexpr ::std::uintptr_t rva = 0xE6B8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasGrowthTarget"; using Fn = Fn_CheckHasGrowthTarget; };
    static ::System::Boolean CheckHasGrowthTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_CHECKHASGROWTHTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_CHECKHASGROWTHTARGET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGrowthTargetAvatarID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGrowthTargetAvatarID { static constexpr ::std::uintptr_t rva = 0xE6B8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthTargetAvatarID"; using Fn = Fn_GetGrowthTargetAvatarID; };
    static ::System::UInt32 GetGrowthTargetAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_GETGROWTHTARGETAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_GETGROWTHTARGETAVATARID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetGrowthTargetAvatarID = ::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGrowthTargetAvatarID { static constexpr ::std::uintptr_t rva = 0xE6B8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGrowthTargetAvatarID"; using Fn = Fn_SetGrowthTargetAvatarID; };
    static ::System::Void SetGrowthTargetAvatarID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_SETGROWTHTARGETAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_SETGROWTHTARGETAVATARID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGrowthTargetIncludeAllTraceTree = ::System::Void (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGrowthTargetIncludeAllTraceTree { static constexpr ::std::uintptr_t rva = 0xE6B9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGrowthTargetIncludeAllTraceTree"; using Fn = Fn_SetGrowthTargetIncludeAllTraceTree; };
    static ::System::Void SetGrowthTargetIncludeAllTraceTree(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_SETGROWTHTARGETINCLUDEALLTRACETREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_SETGROWTHTARGETINCLUDEALLTRACETREE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGrowthTarget = ::System::Void (*)(::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGrowthTarget { static constexpr ::std::uintptr_t rva = 0xE6B9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGrowthTarget"; using Fn = Fn_SetGrowthTarget; };
    static ::System::Void SetGrowthTarget(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_SETGROWTHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_SETGROWTHTARGET_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckGrowthTargetIncludeAllTraceTree = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckGrowthTargetIncludeAllTraceTree { static constexpr ::std::uintptr_t rva = 0xE6B8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGrowthTargetIncludeAllTraceTree"; using Fn = Fn_CheckGrowthTargetIncludeAllTraceTree; };
    static ::System::Boolean CheckGrowthTargetIncludeAllTraceTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_CHECKGROWTHTARGETINCLUDEALLTRACETREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_CHECKGROWTHTARGETINCLUDEALLTRACETREE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckGrowthTargetShowRelicRecommendationMark = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckGrowthTargetShowRelicRecommendationMark { static constexpr ::std::uintptr_t rva = 0xE6B8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGrowthTargetShowRelicRecommendationMark"; using Fn = Fn_CheckGrowthTargetShowRelicRecommendationMark; };
    static ::System::Boolean CheckGrowthTargetShowRelicRecommendationMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_CHECKGROWTHTARGETSHOWRELICRECOMMENDATIONMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_CHECKGROWTHTARGETSHOWRELICRECOMMENDATIONMARK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRelicRecommender = ::RPG::Client::GrowthTargetRelicRecommender* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRelicRecommender { static constexpr ::std::uintptr_t rva = 0xE6B9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicRecommender"; using Fn = Fn_GetRelicRecommender; };
    static ::RPG::Client::GrowthTargetRelicRecommender* GetRelicRecommender(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_GETRELICRECOMMENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GrowthTargetRelicRecommender* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_GETRELICRECOMMENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGrowthTargetPreReleaseAvatar = ::RPG::AvatarSystem::IAvatar* (*)(const ::MethodInfo*);
    struct Hook_GetGrowthTargetPreReleaseAvatar { static constexpr ::std::uintptr_t rva = 0xE6B9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthTargetPreReleaseAvatar"; using Fn = Fn_GetGrowthTargetPreReleaseAvatar; };
    static ::RPG::AvatarSystem::IAvatar* GetGrowthTargetPreReleaseAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_GETGROWTHTARGETPRERELEASEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_GETGROWTHTARGETPRERELEASEAVATAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckAvatarGrowthFinished = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckAvatarGrowthFinished { static constexpr ::std::uintptr_t rva = 0xE6B9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAvatarGrowthFinished"; using Fn = Fn_CheckAvatarGrowthFinished; };
    static ::System::Boolean CheckAvatarGrowthFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_CHECKAVATARGROWTHFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_CHECKAVATARGROWTHFINISHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckGrowthTargetSettingHasSeen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckGrowthTargetSettingHasSeen { static constexpr ::std::uintptr_t rva = 0xE6B95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGrowthTargetSettingHasSeen"; using Fn = Fn_CheckGrowthTargetSettingHasSeen; };
    static ::System::Boolean CheckGrowthTargetSettingHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_CHECKGROWTHTARGETSETTINGHASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_CHECKGROWTHTARGETSETTINGHASSEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MarkGrowthTargetSettingHasSeen = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MarkGrowthTargetSettingHasSeen { static constexpr ::std::uintptr_t rva = 0xE6B9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkGrowthTargetSettingHasSeen"; using Fn = Fn_MarkGrowthTargetSettingHasSeen; };
    static ::System::Void MarkGrowthTargetSettingHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETHELPER_MARKGROWTHTARGETSETTINGHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETHELPER_MARKGROWTHTARGETSETTINGHASSEEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrowthTargetHelper) == 0x10, "GrowthTargetHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
