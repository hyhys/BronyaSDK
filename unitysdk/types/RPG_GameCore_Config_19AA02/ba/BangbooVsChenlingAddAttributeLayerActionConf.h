#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeLayerOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeLayerStackPolicy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTargetedActionConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F53D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F5370)
#define RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F53E0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingAddAttributeLayerActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17310u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayerID = 0x18u;
    static constexpr ::std::size_t kField_AttributeType = 0x1Cu;
    static constexpr ::std::size_t kField_Operation = 0x20u;
    static constexpr ::std::size_t kField_Value = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::size_t kField_StackPolicy = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F53D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F5370u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F53E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingAddAttributeLayerActionConfig_TypeDefinitionIndex = 17310u;
#pragma pack(push, 1)
class BangbooVsChenlingAddAttributeLayerActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig {
public:
    ::System::UInt32 LayerID; // 0x18
    ::RPG::GameCore::BangbooVsChenlingAttributeType AttributeType; // 0x1C
    ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation Operation; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Value; // 0x28
    ::System::Int32 Priority; // 0x30
    ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy StackPolicy; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddAttributeLayerActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAddAttributeLayerActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddAttributeLayerActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddAttributeLayerActionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAddAttributeLayerActionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAddAttributeLayerActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGADDATTRIBUTELAYERACTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingAddAttributeLayerActionConfig) == 0x38, "BangbooVsChenlingAddAttributeLayerActionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingAddAttributeLayerActionConfig, LayerID) == 0x18, "BangbooVsChenlingAddAttributeLayerActionConfig.LayerID offset mismatch");
static_assert(offsetof(BangbooVsChenlingAddAttributeLayerActionConfig, AttributeType) == 0x1C, "BangbooVsChenlingAddAttributeLayerActionConfig.AttributeType offset mismatch");
static_assert(offsetof(BangbooVsChenlingAddAttributeLayerActionConfig, Operation) == 0x20, "BangbooVsChenlingAddAttributeLayerActionConfig.Operation offset mismatch");
static_assert(offsetof(BangbooVsChenlingAddAttributeLayerActionConfig, Value) == 0x28, "BangbooVsChenlingAddAttributeLayerActionConfig.Value offset mismatch");
static_assert(offsetof(BangbooVsChenlingAddAttributeLayerActionConfig, Priority) == 0x30, "BangbooVsChenlingAddAttributeLayerActionConfig.Priority offset mismatch");
static_assert(offsetof(BangbooVsChenlingAddAttributeLayerActionConfig, StackPolicy) == 0x34, "BangbooVsChenlingAddAttributeLayerActionConfig.StackPolicy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
