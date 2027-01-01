#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingActionBlackboardEntryConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F506080)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F506030)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F506090)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingStringActionBlackboardEntryConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17284u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F506080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F506030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F506090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingStringActionBlackboardEntryConfig_TypeDefinitionIndex = 17284u;
#pragma pack(push, 1)
class BangbooVsChenlingStringActionBlackboardEntryConfig : public ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig* Value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F506080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStringActionBlackboardEntryConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F506030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingStringActionBlackboardEntryConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStringActionBlackboardEntryConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStringActionBlackboardEntryConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F506090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingStringActionBlackboardEntryConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingStringActionBlackboardEntryConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGSTRINGACTIONBLACKBOARDENTRYCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingStringActionBlackboardEntryConfig) == 0x20, "BangbooVsChenlingStringActionBlackboardEntryConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingStringActionBlackboardEntryConfig, Value) == 0x18, "BangbooVsChenlingStringActionBlackboardEntryConfig.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
