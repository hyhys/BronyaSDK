#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_CAKERACEBOXCOLLIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60D7D0)
#define RPG_GAMECORE_CAKERACEBOXCOLLIDERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60D780)
#define RPG_GAMECORE_CAKERACEBOXCOLLIDERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F60D7E0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceBoxColliderConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19202u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Extents = 0x10u;
    static constexpr ::std::size_t kField_Height = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60D7D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60D780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F60D7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceBoxColliderConfig_TypeDefinitionIndex = 19202u;
#pragma pack(push, 1)
class CakeRaceBoxColliderConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::RPG::MVector2 Extents; // 0x10
    ::System::Single Height; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEBOXCOLLIDERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEBOXCOLLIDERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceBoxColliderConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceBoxColliderConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEBOXCOLLIDERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceBoxColliderConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEBOXCOLLIDERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceBoxColliderConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F60D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceBoxColliderConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEBOXCOLLIDERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceBoxColliderConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEBOXCOLLIDERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceBoxColliderConfig) == 0x20, "CakeRaceBoxColliderConfig size mismatch");
static_assert(offsetof(CakeRaceBoxColliderConfig, Extents) == 0x10, "CakeRaceBoxColliderConfig.Extents offset mismatch");
static_assert(offsetof(CakeRaceBoxColliderConfig, Height) == 0x18, "CakeRaceBoxColliderConfig.Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
