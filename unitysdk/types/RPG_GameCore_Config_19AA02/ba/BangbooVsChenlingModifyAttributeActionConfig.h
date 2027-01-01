#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingOperator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTargetedActionConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5007E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F500790)
#define RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5007F0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingModifyAttributeActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17309u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttributeType = 0x18u;
    static constexpr ::std::size_t kField_Operation = 0x1Cu;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5007E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F500790u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5007F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingModifyAttributeActionConfig_TypeDefinitionIndex = 17309u;
#pragma pack(push, 1)
class BangbooVsChenlingModifyAttributeActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingAttributeType AttributeType; // 0x18
    ::RPG::GameCore::BangbooVsChenlingOperator Operation; // 0x1C
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5007E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingModifyAttributeActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F500790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingModifyAttributeActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingModifyAttributeActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingModifyAttributeActionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5007F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingModifyAttributeActionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingModifyAttributeActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGMODIFYATTRIBUTEACTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingModifyAttributeActionConfig) == 0x28, "BangbooVsChenlingModifyAttributeActionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingModifyAttributeActionConfig, AttributeType) == 0x18, "BangbooVsChenlingModifyAttributeActionConfig.AttributeType offset mismatch");
static_assert(offsetof(BangbooVsChenlingModifyAttributeActionConfig, Operation) == 0x1C, "BangbooVsChenlingModifyAttributeActionConfig.Operation offset mismatch");
static_assert(offsetof(BangbooVsChenlingModifyAttributeActionConfig, Value) == 0x20, "BangbooVsChenlingModifyAttributeActionConfig.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
