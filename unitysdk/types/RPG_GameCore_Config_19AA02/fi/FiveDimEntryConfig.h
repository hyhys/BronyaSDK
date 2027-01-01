#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMENTRYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75C470)
#define RPG_GAMECORE_FIVEDIMENTRYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75C420)
#define RPG_GAMECORE_FIVEDIMENTRYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75C480)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEntryConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19318u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsEnter = 0x10u;
    static constexpr ::std::size_t kField_EnterConfig = 0x18u;
    static constexpr ::std::size_t kField_IsExit = 0x20u;
    static constexpr ::std::size_t kField_ExitConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75C470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75C420u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75C480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimEntryConfig_TypeDefinitionIndex = 19318u;
#pragma pack(push, 1)
class FiveDimEntryConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsEnter; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FiveDimOneWayEntryConfig* EnterConfig; // 0x18
    ::System::Boolean IsExit; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::FiveDimOneWayEntryConfig* ExitConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENTRYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENTRYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEntryConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEntryConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENTRYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEntryConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENTRYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEntryConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEntryConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENTRYCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEntryConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENTRYCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimEntryConfig) == 0x30, "FiveDimEntryConfig size mismatch");
static_assert(offsetof(FiveDimEntryConfig, IsEnter) == 0x10, "FiveDimEntryConfig.IsEnter offset mismatch");
static_assert(offsetof(FiveDimEntryConfig, EnterConfig) == 0x18, "FiveDimEntryConfig.EnterConfig offset mismatch");
static_assert(offsetof(FiveDimEntryConfig, IsExit) == 0x20, "FiveDimEntryConfig.IsExit offset mismatch");
static_assert(offsetof(FiveDimEntryConfig, ExitConfig) == 0x28, "FiveDimEntryConfig.ExitConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
