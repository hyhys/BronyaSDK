#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingModifierConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F506EB0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F506E60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F506EC0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingTimedModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17348u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_OnAdd = 0x20u;
    static constexpr ::std::size_t kField_OnRemove = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F506EB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F506E60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F506EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingTimedModifierConfig_TypeDefinitionIndex = 17348u;
#pragma pack(push, 1)
class BangbooVsChenlingTimedModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Duration; // 0x18
    ::RPG::GameCore::BangbooVsChenlingActionConfig* OnAdd; // 0x20
    ::RPG::GameCore::BangbooVsChenlingActionConfig* OnRemove; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F506EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F506E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F506EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGTIMEDMODIFIERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingTimedModifierConfig) == 0x30, "BangbooVsChenlingTimedModifierConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingTimedModifierConfig, Duration) == 0x18, "BangbooVsChenlingTimedModifierConfig.Duration offset mismatch");
static_assert(offsetof(BangbooVsChenlingTimedModifierConfig, OnAdd) == 0x20, "BangbooVsChenlingTimedModifierConfig.OnAdd offset mismatch");
static_assert(offsetof(BangbooVsChenlingTimedModifierConfig, OnRemove) == 0x28, "BangbooVsChenlingTimedModifierConfig.OnRemove offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
