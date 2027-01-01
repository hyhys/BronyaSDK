#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMMONEYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76ABA0)
#define RPG_GAMECORE_FIVEDIMMONEYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76AB70)
#define RPG_GAMECORE_FIVEDIMMONEYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F76ABB0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMoneyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19337u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsMoney = 0x10u;
    static constexpr ::std::size_t kField_NoPlaceholder = 0x11u;
    static constexpr ::std::size_t kField_PlaceholderRIStateName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76ABA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76AB70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F76ABB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMoneyConfig_TypeDefinitionIndex = 19337u;
#pragma pack(push, 1)
class FiveDimMoneyConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsMoney; // 0x10
    ::System::Boolean NoPlaceholder; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* PlaceholderRIStateName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMONEYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMONEYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoneyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMoneyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMONEYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoneyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMONEYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoneyConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F76ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMoneyConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMONEYCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoneyConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMONEYCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMoneyConfig) == 0x20, "FiveDimMoneyConfig size mismatch");
static_assert(offsetof(FiveDimMoneyConfig, IsMoney) == 0x10, "FiveDimMoneyConfig.IsMoney offset mismatch");
static_assert(offsetof(FiveDimMoneyConfig, NoPlaceholder) == 0x11, "FiveDimMoneyConfig.NoPlaceholder offset mismatch");
static_assert(offsetof(FiveDimMoneyConfig, PlaceholderRIStateName) == 0x18, "FiveDimMoneyConfig.PlaceholderRIStateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
