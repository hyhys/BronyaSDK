#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CompatKey.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gl/GLAJJDPBHLL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kl/KLEFGGIHGMI__RegionBlockVisibilityStatusPrio.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageRegionActiveState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageRegionVisualState.h"

#define FNHIALEAAPG_CTOR_OFFSET UNITYSDK_OFFSET(0x30760B0)
#define FNHIALEAAPG_GET_VISUALSTATE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FNHIALEAAPG_GET_ACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FNHIALEAAPG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define FNHIALEAAPG_GET_AGGREGATEDSTATEV2_OFFSET UNITYSDK_OFFSET(0x2580)
#define FNHIALEAAPG_GET_COMPATKEY_OFFSET UNITYSDK_OFFSET(0x15E20)
#define FNHIALEAAPG_GET_USESSOURCEPROFILE_OFFSET UNITYSDK_OFFSET(0x1AD10)

namespace offsets {
struct FNHIALEAAPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64739u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VisualState_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ActiveState_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_AggregatedStateV2_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_CompatKey_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_UsesSourceProfile_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30760B0u;
    static constexpr ::std::uintptr_t kRva_get_VisualState = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_ActiveState = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_AggregatedStateV2 = 0x2580u;
    static constexpr ::std::uintptr_t kRva_get_CompatKey = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_get_UsesSourceProfile = 0x1AD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNHIALEAAPG_TypeDefinitionIndex = 64739u;
#pragma pack(push, 1)
struct FNHIALEAAPG {
    ::RPG::GameCore::StageRegionVisualState m_VisualState_k_u_BackingField; // 0x0
    ::RPG::GameCore::StageRegionActiveState m_ActiveState_k_u_BackingField; // 0x4
    ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority m_Priority_k_u_BackingField; // 0x8
    ::GLAJJDPBHLL m_AggregatedStateV2_k_u_BackingField; // 0xC
    ::RPG::Client::CompatKey m_CompatKey_k_u_BackingField; // 0x14
    ::System::Boolean m_UsesSourceProfile_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::StageRegionVisualState, ::RPG::GameCore::StageRegionActiveState, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, ::GLAJJDPBHLL, ::RPG::Client::CompatKey, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30760B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::StageRegionVisualState a1, ::RPG::GameCore::StageRegionActiveState a2, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority a3, ::GLAJJDPBHLL a4, ::RPG::Client::CompatKey a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHIALEAAPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageRegionVisualState, ::RPG::GameCore::StageRegionActiveState, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, ::GLAJJDPBHLL, ::RPG::Client::CompatKey, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHIALEAAPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_VisualState = ::RPG::GameCore::StageRegionVisualState (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisualState { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisualState"; using Fn = Fn_get_VisualState; };
    ::RPG::GameCore::StageRegionVisualState get_VisualState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHIALEAAPG_GET_VISUALSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageRegionVisualState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHIALEAAPG_GET_VISUALSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveState = ::RPG::GameCore::StageRegionActiveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveState { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveState"; using Fn = Fn_get_ActiveState; };
    ::RPG::GameCore::StageRegionActiveState get_ActiveState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHIALEAAPG_GET_ACTIVESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageRegionActiveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHIALEAAPG_GET_ACTIVESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHIALEAAPG_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHIALEAAPG_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AggregatedStateV2 = ::GLAJJDPBHLL (*)(void*, const ::MethodInfo*);
    struct Hook_get_AggregatedStateV2 { static constexpr ::std::uintptr_t rva = 0x2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AggregatedStateV2"; using Fn = Fn_get_AggregatedStateV2; };
    ::GLAJJDPBHLL get_AggregatedStateV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHIALEAAPG_GET_AGGREGATEDSTATEV2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLAJJDPBHLL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHIALEAAPG_GET_AGGREGATEDSTATEV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CompatKey = ::RPG::Client::CompatKey (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompatKey { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompatKey"; using Fn = Fn_get_CompatKey; };
    ::RPG::Client::CompatKey get_CompatKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHIALEAAPG_GET_COMPATKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompatKey (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHIALEAAPG_GET_COMPATKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsesSourceProfile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsesSourceProfile { static constexpr ::std::uintptr_t rva = 0x1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsesSourceProfile"; using Fn = Fn_get_UsesSourceProfile; };
    ::System::Boolean get_UsesSourceProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHIALEAAPG_GET_USESSOURCEPROFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHIALEAAPG_GET_USESSOURCEPROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNHIALEAAPG) == 0x1C, "FNHIALEAAPG size mismatch");
static_assert(offsetof(FNHIALEAAPG, m_VisualState_k_u_BackingField) == 0x0, "FNHIALEAAPG.m_VisualState_k_u_BackingField offset mismatch");
static_assert(offsetof(FNHIALEAAPG, m_ActiveState_k_u_BackingField) == 0x4, "FNHIALEAAPG.m_ActiveState_k_u_BackingField offset mismatch");
static_assert(offsetof(FNHIALEAAPG, m_Priority_k_u_BackingField) == 0x8, "FNHIALEAAPG.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(FNHIALEAAPG, m_AggregatedStateV2_k_u_BackingField) == 0xC, "FNHIALEAAPG.m_AggregatedStateV2_k_u_BackingField offset mismatch");
static_assert(offsetof(FNHIALEAAPG, m_CompatKey_k_u_BackingField) == 0x14, "FNHIALEAAPG.m_CompatKey_k_u_BackingField offset mismatch");
static_assert(offsetof(FNHIALEAAPG, m_UsesSourceProfile_k_u_BackingField) == 0x18, "FNHIALEAAPG.m_UsesSourceProfile_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
