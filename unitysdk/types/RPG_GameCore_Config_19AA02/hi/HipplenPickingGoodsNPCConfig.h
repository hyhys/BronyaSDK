#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_HIPPLENPICKINGGOODSNPCCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85C8B0)
#define RPG_GAMECORE_HIPPLENPICKINGGOODSNPCCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85C560)

namespace RPG::GameCore {
namespace offsets {
struct HipplenPickingGoodsNPCConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17580u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLocalPlayer = 0x10u;
    static constexpr ::std::size_t kField_NPCID = 0x18u;
    static constexpr ::std::size_t kField_RequireGoods = 0x20u;
    static constexpr ::std::size_t kField_OverrideBubbleOffset = 0x28u;
    static constexpr ::std::size_t kField_BubbleOffset = 0x2Cu;
    static constexpr ::std::size_t kField_OnLoaded = 0x38u;
    static constexpr ::std::size_t kField_OnSucc = 0x40u;
    static constexpr ::std::size_t kField_OnFail = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85C8B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85C560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenPickingGoodsNPCConfig_TypeDefinitionIndex = 17580u;
#pragma pack(push, 1)
class HipplenPickingGoodsNPCConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsLocalPlayer; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* NPCID; // 0x18
    ::Il2CppArray<::RPG::GameCore::HipplenRequireGoodsConfig*>* RequireGoods; // 0x20
    ::System::Boolean OverrideBubbleOffset; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::MVector3 BubbleOffset; // 0x2C
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLoaded; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSucc; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFail; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENPICKINGGOODSNPCCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENPICKINGGOODSNPCCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenPickingGoodsNPCConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenPickingGoodsNPCConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENPICKINGGOODSNPCCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenPickingGoodsNPCConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENPICKINGGOODSNPCCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenPickingGoodsNPCConfig) == 0x50, "HipplenPickingGoodsNPCConfig size mismatch");
static_assert(offsetof(HipplenPickingGoodsNPCConfig, IsLocalPlayer) == 0x10, "HipplenPickingGoodsNPCConfig.IsLocalPlayer offset mismatch");
static_assert(offsetof(HipplenPickingGoodsNPCConfig, NPCID) == 0x18, "HipplenPickingGoodsNPCConfig.NPCID offset mismatch");
static_assert(offsetof(HipplenPickingGoodsNPCConfig, RequireGoods) == 0x20, "HipplenPickingGoodsNPCConfig.RequireGoods offset mismatch");
static_assert(offsetof(HipplenPickingGoodsNPCConfig, OverrideBubbleOffset) == 0x28, "HipplenPickingGoodsNPCConfig.OverrideBubbleOffset offset mismatch");
static_assert(offsetof(HipplenPickingGoodsNPCConfig, BubbleOffset) == 0x2C, "HipplenPickingGoodsNPCConfig.BubbleOffset offset mismatch");
static_assert(offsetof(HipplenPickingGoodsNPCConfig, OnLoaded) == 0x38, "HipplenPickingGoodsNPCConfig.OnLoaded offset mismatch");
static_assert(offsetof(HipplenPickingGoodsNPCConfig, OnSucc) == 0x40, "HipplenPickingGoodsNPCConfig.OnSucc offset mismatch");
static_assert(offsetof(HipplenPickingGoodsNPCConfig, OnFail) == 0x48, "HipplenPickingGoodsNPCConfig.OnFail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
