#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_TRFBACKGROUNDCOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCAC2A0)
#define RPG_GAMECORE_TRFBACKGROUNDCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCAC250)
#define RPG_GAMECORE_TRFBACKGROUNDCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCAC2B0)

namespace RPG::GameCore {
namespace offsets {
struct TRFBackgroundComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19693u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IgnoreDissolve = 0x10u;
    static constexpr ::std::size_t kField_IsThorn = 0x11u;
    static constexpr ::std::size_t kField_IsMovable = 0x12u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x14u;
    static constexpr ::std::size_t kField_IsScale = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCAC2A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCAC250u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCAC2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TRFBackgroundComponentConfig_TypeDefinitionIndex = 19693u;
#pragma pack(push, 1)
class TRFBackgroundComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IgnoreDissolve; // 0x10
    ::System::Boolean IsThorn; // 0x11
    ::System::Boolean IsMovable; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::Single MoveSpeed; // 0x14
    ::System::Boolean IsScale; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCAC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFBACKGROUNDCOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFBACKGROUNDCOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFBackgroundComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCAC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TRFBackgroundComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFBACKGROUNDCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFBackgroundComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFBACKGROUNDCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFBackgroundComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCAC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TRFBackgroundComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFBACKGROUNDCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFBackgroundComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFBACKGROUNDCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TRFBackgroundComponentConfig) == 0x20, "TRFBackgroundComponentConfig size mismatch");
static_assert(offsetof(TRFBackgroundComponentConfig, IgnoreDissolve) == 0x10, "TRFBackgroundComponentConfig.IgnoreDissolve offset mismatch");
static_assert(offsetof(TRFBackgroundComponentConfig, IsThorn) == 0x11, "TRFBackgroundComponentConfig.IsThorn offset mismatch");
static_assert(offsetof(TRFBackgroundComponentConfig, IsMovable) == 0x12, "TRFBackgroundComponentConfig.IsMovable offset mismatch");
static_assert(offsetof(TRFBackgroundComponentConfig, MoveSpeed) == 0x14, "TRFBackgroundComponentConfig.MoveSpeed offset mismatch");
static_assert(offsetof(TRFBackgroundComponentConfig, IsScale) == 0x18, "TRFBackgroundComponentConfig.IsScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
