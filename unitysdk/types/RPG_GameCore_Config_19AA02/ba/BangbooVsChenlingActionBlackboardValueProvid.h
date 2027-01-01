#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingValueProvierConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDVALUEPROVIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F5070)
#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F4FA0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F5080)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingActionBlackboardValueProviderConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17230u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F5070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F4FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F5080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingActionBlackboardValueProviderConfig_TypeDefinitionIndex = 17230u;
#pragma pack(push, 1)
class BangbooVsChenlingActionBlackboardValueProviderConfig : public ::RPG::GameCore::BangbooVsChenlingValueProvierConfig {
public:
    ::System::String* Name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDVALUEPROVIDERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDVALUEPROVIDERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardValueProviderConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingActionBlackboardValueProviderConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardValueProviderConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDVALUEPROVIDERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardValueProviderConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingActionBlackboardValueProviderConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardValueProviderConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDVALUEPROVIDERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingActionBlackboardValueProviderConfig) == 0x18, "BangbooVsChenlingActionBlackboardValueProviderConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingActionBlackboardValueProviderConfig, Name) == 0x10, "BangbooVsChenlingActionBlackboardValueProviderConfig.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
