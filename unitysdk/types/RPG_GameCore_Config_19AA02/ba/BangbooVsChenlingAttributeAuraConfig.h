#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeLayerOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeLayerStackPolicy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAuraConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F6A60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F6A00)
#define RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F6A70)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingAttributeAuraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17214u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetSelector = 0x18u;
    static constexpr ::std::size_t kField_LayerID = 0x20u;
    static constexpr ::std::size_t kField_AttributeType = 0x24u;
    static constexpr ::std::size_t kField_Operation = 0x28u;
    static constexpr ::std::size_t kField_Value = 0x30u;
    static constexpr ::std::size_t kField_Priority = 0x38u;
    static constexpr ::std::size_t kField_StackPolicy = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F6A60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F6A00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F6A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingAttributeAuraConfig_TypeDefinitionIndex = 17214u;
#pragma pack(push, 1)
class BangbooVsChenlingAttributeAuraConfig : public ::RPG::GameCore::BangbooVsChenlingAuraConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* TargetSelector; // 0x18
    ::System::UInt32 LayerID; // 0x20
    ::RPG::GameCore::BangbooVsChenlingAttributeType AttributeType; // 0x24
    ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation Operation; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Value; // 0x30
    ::System::Int32 Priority; // 0x38
    ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy StackPolicy; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttributeAuraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttributeAuraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttributeAuraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttributeAuraConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingAttributeAuraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingAttributeAuraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGATTRIBUTEAURACONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingAttributeAuraConfig) == 0x40, "BangbooVsChenlingAttributeAuraConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingAttributeAuraConfig, TargetSelector) == 0x18, "BangbooVsChenlingAttributeAuraConfig.TargetSelector offset mismatch");
static_assert(offsetof(BangbooVsChenlingAttributeAuraConfig, LayerID) == 0x20, "BangbooVsChenlingAttributeAuraConfig.LayerID offset mismatch");
static_assert(offsetof(BangbooVsChenlingAttributeAuraConfig, AttributeType) == 0x24, "BangbooVsChenlingAttributeAuraConfig.AttributeType offset mismatch");
static_assert(offsetof(BangbooVsChenlingAttributeAuraConfig, Operation) == 0x28, "BangbooVsChenlingAttributeAuraConfig.Operation offset mismatch");
static_assert(offsetof(BangbooVsChenlingAttributeAuraConfig, Value) == 0x30, "BangbooVsChenlingAttributeAuraConfig.Value offset mismatch");
static_assert(offsetof(BangbooVsChenlingAttributeAuraConfig, Priority) == 0x38, "BangbooVsChenlingAttributeAuraConfig.Priority offset mismatch");
static_assert(offsetof(BangbooVsChenlingAttributeAuraConfig, StackPolicy) == 0x3C, "BangbooVsChenlingAttributeAuraConfig.StackPolicy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
