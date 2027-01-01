#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceLoadType.h"

#define RPG_GAMECORE_PERFORMANCECOMMONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BC8C0)
#define RPG_GAMECORE_PERFORMANCECOMMONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9BC170)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceCommonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19846u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoadType = 0x10u;
    static constexpr ::std::size_t kField_EnableFastLoad = 0x14u;
    static constexpr ::std::size_t kField_InvisibleEntityTickLowest = 0x15u;
    static constexpr ::std::size_t kField_UnloadPlayerPreload = 0x16u;
    static constexpr ::std::size_t kField_UnloadInvisibleMunicipal = 0x17u;
    static constexpr ::std::size_t kField_UnloadInvisibleEntityArt = 0x18u;
    static constexpr ::std::size_t kField_UnloadInvisibleEntityArtAffectList = 0x20u;
    static constexpr ::std::size_t kField_AutoStreamingSource = 0x28u;
    static constexpr ::std::size_t kField_AutoStreamingSourceMaxCount = 0x2Cu;
    static constexpr ::std::size_t kField_IsControlShadow = 0x30u;
    static constexpr ::std::size_t kField_IsRefreshStencil = 0x31u;
    static constexpr ::std::size_t kField_EnableOC = 0x32u;
    static constexpr ::std::size_t kField_ForbidPerformanceActorOC = 0x33u;
    static constexpr ::std::size_t kField_EnableForceUpdateOcclusionQuery = 0x34u;
    static constexpr ::std::size_t kField_OptionIconTypeAutoSelectSortList = 0x38u;
    static constexpr ::std::size_t kField_UIInPerformanceWhiteList = 0x40u;
    static constexpr ::std::size_t kField_EnterPerformanceUIPageWhiteList = 0x48u;
    static constexpr ::std::size_t kField_ShiftPageWhiteList = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9BC8C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9BC170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceCommonConfig_TypeDefinitionIndex = 19846u;
#pragma pack(push, 1)
class PerformanceCommonConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PerformanceLoadType LoadType; // 0x10
    ::System::Boolean EnableFastLoad; // 0x14
    ::System::Boolean InvisibleEntityTickLowest; // 0x15
    ::System::Boolean UnloadPlayerPreload; // 0x16
    ::System::Boolean UnloadInvisibleMunicipal; // 0x17
    ::System::Boolean UnloadInvisibleEntityArt; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::PerformanceIDPair*>* UnloadInvisibleEntityArtAffectList; // 0x20
    ::System::Boolean AutoStreamingSource; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 AutoStreamingSourceMaxCount; // 0x2C
    ::System::Boolean IsControlShadow; // 0x30
    ::System::Boolean IsRefreshStencil; // 0x31
    ::System::Boolean EnableOC; // 0x32
    ::System::Boolean ForbidPerformanceActorOC; // 0x33
    ::System::Boolean EnableForceUpdateOcclusionQuery; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* OptionIconTypeAutoSelectSortList; // 0x38
    ::Il2CppArray<::System::String*>* UIInPerformanceWhiteList; // 0x40
    ::Il2CppArray<::System::String*>* EnterPerformanceUIPageWhiteList; // 0x48
    ::Il2CppArray<::System::String*>* ShiftPageWhiteList; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9BC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCECOMMONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCECOMMONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceCommonConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9BC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceCommonConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCECOMMONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceCommonConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCECOMMONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceCommonConfig) == 0x58, "PerformanceCommonConfig size mismatch");
static_assert(offsetof(PerformanceCommonConfig, LoadType) == 0x10, "PerformanceCommonConfig.LoadType offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, EnableFastLoad) == 0x14, "PerformanceCommonConfig.EnableFastLoad offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, InvisibleEntityTickLowest) == 0x15, "PerformanceCommonConfig.InvisibleEntityTickLowest offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, UnloadPlayerPreload) == 0x16, "PerformanceCommonConfig.UnloadPlayerPreload offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, UnloadInvisibleMunicipal) == 0x17, "PerformanceCommonConfig.UnloadInvisibleMunicipal offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, UnloadInvisibleEntityArt) == 0x18, "PerformanceCommonConfig.UnloadInvisibleEntityArt offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, UnloadInvisibleEntityArtAffectList) == 0x20, "PerformanceCommonConfig.UnloadInvisibleEntityArtAffectList offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, AutoStreamingSource) == 0x28, "PerformanceCommonConfig.AutoStreamingSource offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, AutoStreamingSourceMaxCount) == 0x2C, "PerformanceCommonConfig.AutoStreamingSourceMaxCount offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, IsControlShadow) == 0x30, "PerformanceCommonConfig.IsControlShadow offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, IsRefreshStencil) == 0x31, "PerformanceCommonConfig.IsRefreshStencil offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, EnableOC) == 0x32, "PerformanceCommonConfig.EnableOC offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, ForbidPerformanceActorOC) == 0x33, "PerformanceCommonConfig.ForbidPerformanceActorOC offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, EnableForceUpdateOcclusionQuery) == 0x34, "PerformanceCommonConfig.EnableForceUpdateOcclusionQuery offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, OptionIconTypeAutoSelectSortList) == 0x38, "PerformanceCommonConfig.OptionIconTypeAutoSelectSortList offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, UIInPerformanceWhiteList) == 0x40, "PerformanceCommonConfig.UIInPerformanceWhiteList offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, EnterPerformanceUIPageWhiteList) == 0x48, "PerformanceCommonConfig.EnterPerformanceUIPageWhiteList offset mismatch");
static_assert(offsetof(PerformanceCommonConfig, ShiftPageWhiteList) == 0x50, "PerformanceCommonConfig.ShiftPageWhiteList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
