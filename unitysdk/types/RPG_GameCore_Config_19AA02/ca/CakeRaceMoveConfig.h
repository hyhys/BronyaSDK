#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceMoveState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACEMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F611FD0)
#define RPG_GAMECORE_CAKERACEMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F611E70)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19190u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc = 0x10u;
    static constexpr ::std::size_t kField_MoveState = 0x18u;
    static constexpr ::std::size_t kField_MoveStateConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F611FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F611E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceMoveConfig_TypeDefinitionIndex = 19190u;
#pragma pack(push, 1)
class CakeRaceMoveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Desc; // 0x10
    ::RPG::GameCore::CakeRaceMoveState MoveState; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::CakeRaceMoveStateConfig* MoveStateConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F611FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F611E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceMoveConfig) == 0x28, "CakeRaceMoveConfig size mismatch");
static_assert(offsetof(CakeRaceMoveConfig, Desc) == 0x10, "CakeRaceMoveConfig.Desc offset mismatch");
static_assert(offsetof(CakeRaceMoveConfig, MoveState) == 0x18, "CakeRaceMoveConfig.MoveState offset mismatch");
static_assert(offsetof(CakeRaceMoveConfig, MoveStateConfig) == 0x20, "CakeRaceMoveConfig.MoveStateConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
