#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DeviceSettingConfigItemBase.h"

#define RPG_GAMECORE_FRAMETIMEBUDGETINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F792450)
#define RPG_GAMECORE_FRAMETIMEBUDGETINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7923F0)
#define RPG_GAMECORE_FRAMETIMEBUDGETINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F792480)

namespace RPG::GameCore {
namespace offsets {
struct FrameTimeBudgetInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17063u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x18u;
    static constexpr ::std::size_t kField_AssetMgrTimeMs = 0x1Cu;
    static constexpr ::std::size_t kField_GameObjectPoolTimeMs = 0x20u;
    static constexpr ::std::size_t kField_GameObjectPoolPreResetTimeMs = 0x24u;
    static constexpr ::std::size_t kField_StreamingUpdateTimeMs = 0x28u;
    static constexpr ::std::size_t kField_StreamingLoadTimeMs = 0x2Cu;
    static constexpr ::std::size_t kField_StreamingFadingTimeMs = 0x30u;
    static constexpr ::std::size_t kField_AdvAsyncProcessorTimeMs = 0x34u;
    static constexpr ::std::size_t kField_GroupUnloadTimeMs = 0x38u;
    static constexpr ::std::size_t kField_BattlePreloadPoolRearrangeTimeMs = 0x3Cu;
    static constexpr ::std::size_t kField_SharedTimeMs = 0x40u;
    static constexpr ::std::size_t kField_MaxExtendTimeMs = 0x44u;
    static constexpr ::std::size_t kField_FrameExtendTimeMs = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F792450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7923F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F792480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameTimeBudgetInfo_TypeDefinitionIndex = 17063u;
#pragma pack(push, 1)
class FrameTimeBudgetInfo : public ::RPG::GameCore::DeviceSettingConfigItemBase {
public:
    ::System::Boolean Enabled; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single AssetMgrTimeMs; // 0x1C
    ::System::Single GameObjectPoolTimeMs; // 0x20
    ::System::Single GameObjectPoolPreResetTimeMs; // 0x24
    ::System::Single StreamingUpdateTimeMs; // 0x28
    ::System::Single StreamingLoadTimeMs; // 0x2C
    ::System::Single StreamingFadingTimeMs; // 0x30
    ::System::Single AdvAsyncProcessorTimeMs; // 0x34
    ::System::Single GroupUnloadTimeMs; // 0x38
    ::System::Single BattlePreloadPoolRearrangeTimeMs; // 0x3C
    ::System::Single SharedTimeMs; // 0x40
    ::System::Single MaxExtendTimeMs; // 0x44
    ::System::Single FrameExtendTimeMs; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F792450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FRAMETIMEBUDGETINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FRAMETIMEBUDGETINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FrameTimeBudgetInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7923F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FrameTimeBudgetInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FRAMETIMEBUDGETINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FrameTimeBudgetInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FRAMETIMEBUDGETINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FrameTimeBudgetInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F792480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FrameTimeBudgetInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FRAMETIMEBUDGETINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FrameTimeBudgetInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FRAMETIMEBUDGETINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameTimeBudgetInfo) == 0x50, "FrameTimeBudgetInfo size mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, Enabled) == 0x18, "FrameTimeBudgetInfo.Enabled offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, AssetMgrTimeMs) == 0x1C, "FrameTimeBudgetInfo.AssetMgrTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, GameObjectPoolTimeMs) == 0x20, "FrameTimeBudgetInfo.GameObjectPoolTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, GameObjectPoolPreResetTimeMs) == 0x24, "FrameTimeBudgetInfo.GameObjectPoolPreResetTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, StreamingUpdateTimeMs) == 0x28, "FrameTimeBudgetInfo.StreamingUpdateTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, StreamingLoadTimeMs) == 0x2C, "FrameTimeBudgetInfo.StreamingLoadTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, StreamingFadingTimeMs) == 0x30, "FrameTimeBudgetInfo.StreamingFadingTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, AdvAsyncProcessorTimeMs) == 0x34, "FrameTimeBudgetInfo.AdvAsyncProcessorTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, GroupUnloadTimeMs) == 0x38, "FrameTimeBudgetInfo.GroupUnloadTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, BattlePreloadPoolRearrangeTimeMs) == 0x3C, "FrameTimeBudgetInfo.BattlePreloadPoolRearrangeTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, SharedTimeMs) == 0x40, "FrameTimeBudgetInfo.SharedTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, MaxExtendTimeMs) == 0x44, "FrameTimeBudgetInfo.MaxExtendTimeMs offset mismatch");
static_assert(offsetof(FrameTimeBudgetInfo, FrameExtendTimeMs) == 0x48, "FrameTimeBudgetInfo.FrameExtendTimeMs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
