#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FIVEDIMSUIYANGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77EF00)
#define RPG_GAMECORE_FIVEDIMSUIYANGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77EED0)
#define RPG_GAMECORE_FIVEDIMSUIYANGCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77EF10)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSuiyangConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19609u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSuiyang = 0x10u;
    static constexpr ::std::size_t kField_Speed = 0x14u;
    static constexpr ::std::size_t kField_InitDirection = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77EF00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77EED0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77EF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSuiyangConfig_TypeDefinitionIndex = 19609u;
#pragma pack(push, 1)
class FiveDimSuiyangConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsSuiyang; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single Speed; // 0x14
    ::RPG::MVector2 InitDirection; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSUIYANGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSUIYANGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSuiyangConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSuiyangConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSUIYANGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSuiyangConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSUIYANGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSuiyangConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSuiyangConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSUIYANGCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSuiyangConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSUIYANGCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSuiyangConfig) == 0x20, "FiveDimSuiyangConfig size mismatch");
static_assert(offsetof(FiveDimSuiyangConfig, IsSuiyang) == 0x10, "FiveDimSuiyangConfig.IsSuiyang offset mismatch");
static_assert(offsetof(FiveDimSuiyangConfig, Speed) == 0x14, "FiveDimSuiyangConfig.Speed offset mismatch");
static_assert(offsetof(FiveDimSuiyangConfig, InitDirection) == 0x18, "FiveDimSuiyangConfig.InitDirection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
