#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingOperator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingValueProvierConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGEXPRESSIONVALUEPROVIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FCC30)
#define RPG_GAMECORE_BANGBOOVSCHENLINGEXPRESSIONVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FCBE0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGEXPRESSIONVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FCC40)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingExpressionValueProviderConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17225u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Left = 0x10u;
    static constexpr ::std::size_t kField_Operator = 0x18u;
    static constexpr ::std::size_t kField_Right = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FCC30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FCBE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4FCC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingExpressionValueProviderConfig_TypeDefinitionIndex = 17225u;
#pragma pack(push, 1)
class BangbooVsChenlingExpressionValueProviderConfig : public ::RPG::GameCore::BangbooVsChenlingValueProvierConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Left; // 0x10
    ::RPG::GameCore::BangbooVsChenlingOperator Operator; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Right; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGEXPRESSIONVALUEPROVIDERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGEXPRESSIONVALUEPROVIDERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGEXPRESSIONVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGEXPRESSIONVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4FCC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGEXPRESSIONVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGEXPRESSIONVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingExpressionValueProviderConfig) == 0x28, "BangbooVsChenlingExpressionValueProviderConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingExpressionValueProviderConfig, Left) == 0x10, "BangbooVsChenlingExpressionValueProviderConfig.Left offset mismatch");
static_assert(offsetof(BangbooVsChenlingExpressionValueProviderConfig, Operator) == 0x18, "BangbooVsChenlingExpressionValueProviderConfig.Operator offset mismatch");
static_assert(offsetof(BangbooVsChenlingExpressionValueProviderConfig, Right) == 0x20, "BangbooVsChenlingExpressionValueProviderConfig.Right offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
