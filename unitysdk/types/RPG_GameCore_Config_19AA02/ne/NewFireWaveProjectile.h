#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FireWaveProjectileBase.h"

#define RPG_GAMECORE_NEWFIREWAVEPROJECTILE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99B5F0)
#define RPG_GAMECORE_NEWFIREWAVEPROJECTILE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99B570)
#define RPG_GAMECORE_NEWFIREWAVEPROJECTILE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F99B650)

namespace RPG::GameCore {
namespace offsets {
struct NewFireWaveProjectile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23647u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewProjectile = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99B5F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99B570u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F99B650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewFireWaveProjectile_TypeDefinitionIndex = 23647u;
#pragma pack(push, 1)
class NewFireWaveProjectile : public ::RPG::GameCore::FireWaveProjectileBase {
public:
    ::RPG::GameCore::NewProjectileConfig* NewProjectile; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWFIREWAVEPROJECTILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWFIREWAVEPROJECTILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewFireWaveProjectile**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NewFireWaveProjectile** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWFIREWAVEPROJECTILE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewFireWaveProjectile**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWFIREWAVEPROJECTILE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewFireWaveProjectile*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F99B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::NewFireWaveProjectile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWFIREWAVEPROJECTILE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewFireWaveProjectile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWFIREWAVEPROJECTILE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewFireWaveProjectile) == 0x50, "NewFireWaveProjectile size mismatch");
static_assert(offsetof(NewFireWaveProjectile, NewProjectile) == 0x48, "NewFireWaveProjectile.NewProjectile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
