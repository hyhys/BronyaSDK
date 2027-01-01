#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xD710AE0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_CREATESTATISTICSRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xD710460)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_CREATEFRIENDRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xD7104B0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_GETMONSTERDATALIST_OFFSET UNITYSDK_OFFSET(0xD710500)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_GET_NATIVEFILTER_OFFSET UNITYSDK_OFFSET(0xD710950)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64144u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_NativeFilter = 0x38B90u;
    static constexpr ::std::uint32_t kStatic_REWARD_ID = 0xD3D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD710AE0u;
    static constexpr ::std::uintptr_t kRva_CreateStatisticsRecommendation = 0xD710460u;
    static constexpr ::std::uintptr_t kRva_CreateFriendRecommendation = 0xD7104B0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterDataList = 0xD710500u;
    static constexpr ::std::uintptr_t kRva_get_NativeFilter = 0xD710950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendUtils_TypeDefinitionIndex = 64144u;
#pragma pack(push, 1)
class ActivityLocalLegendUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityLocalLegendUtils__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::StarFightRedDotFilter** StaticGet_m_NativeFilter() noexcept {
        return reinterpret_cast<::RPG::Client::StarFightRedDotFilter**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendUtils_TypeDefinitionIndex, 0x38B90u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_REWARD_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendUtils_TypeDefinitionIndex, 0xD3D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD710AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateStatisticsRecommendation = ::RPG::Client::ActivityLocalLegendStatisticsLineupRecommendation* (*)(::RPG::Client::ActivityLocalLegendLevelData*, const ::MethodInfo*);
    struct Hook_CreateStatisticsRecommendation { static constexpr ::std::uintptr_t rva = 0xD710460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStatisticsRecommendation"; using Fn = Fn_CreateStatisticsRecommendation; };
    static ::RPG::Client::ActivityLocalLegendStatisticsLineupRecommendation* CreateStatisticsRecommendation(::RPG::Client::ActivityLocalLegendLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_CREATESTATISTICSRECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLocalLegendStatisticsLineupRecommendation* (*)(::RPG::Client::ActivityLocalLegendLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_CREATESTATISTICSRECOMMENDATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFriendRecommendation = ::RPG::Client::ActivityLocalLegendFriendLineupRecommendation* (*)(::RPG::Client::ActivityLocalLegendLevelData*, const ::MethodInfo*);
    struct Hook_CreateFriendRecommendation { static constexpr ::std::uintptr_t rva = 0xD7104B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFriendRecommendation"; using Fn = Fn_CreateFriendRecommendation; };
    static ::RPG::Client::ActivityLocalLegendFriendLineupRecommendation* CreateFriendRecommendation(::RPG::Client::ActivityLocalLegendLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_CREATEFRIENDRECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLocalLegendFriendLineupRecommendation* (*)(::RPG::Client::ActivityLocalLegendLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_CREATEFRIENDRECOMMENDATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMonsterDataList = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterDataList { static constexpr ::std::uintptr_t rva = 0xD710500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterDataList"; using Fn = Fn_GetMonsterDataList; };
    static ::Il2CppList<::RPG::Client::MonsterData*>* GetMonsterDataList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_GETMONSTERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_GETMONSTERDATALIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_NativeFilter = ::RPG::Client::StarFightRedDotFilter* (*)(const ::MethodInfo*);
    struct Hook_get_NativeFilter { static constexpr ::std::uintptr_t rva = 0xD710950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NativeFilter"; using Fn = Fn_get_NativeFilter; };
    static ::RPG::Client::StarFightRedDotFilter* get_NativeFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_GET_NATIVEFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StarFightRedDotFilter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_GET_NATIVEFILTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendUtils) == 0x10, "ActivityLocalLegendUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
