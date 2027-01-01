#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMPROPBAKEDMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7554A0)
#define RPG_GAMECORE_FIVEDIMPROPBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F773540)
#define RPG_GAMECORE_FIVEDIMPROPBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F773BE0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPropBakedMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17456u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnitLength = 0x10u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x14u;
    static constexpr ::std::size_t kField_ColliderSizeX = 0x18u;
    static constexpr ::std::size_t kField_ColliderSizeY = 0x1Cu;
    static constexpr ::std::size_t kField_ColliderCenter = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7554A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F773540u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F773BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPropBakedMoveConfig_TypeDefinitionIndex = 17456u;
#pragma pack(push, 1)
class FiveDimPropBakedMoveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single UnitLength; // 0x10
    ::System::Single MaxSpeed; // 0x14
    ::System::Single ColliderSizeX; // 0x18
    ::System::Single ColliderSizeY; // 0x1C
    ::RPG::MVector3 ColliderCenter; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7554A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPBAKEDMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPBAKEDMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropBakedMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F773540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPropBakedMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropBakedMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropBakedMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F773BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPropBakedMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropBakedMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPropBakedMoveConfig) == 0x30, "FiveDimPropBakedMoveConfig size mismatch");
static_assert(offsetof(FiveDimPropBakedMoveConfig, UnitLength) == 0x10, "FiveDimPropBakedMoveConfig.UnitLength offset mismatch");
static_assert(offsetof(FiveDimPropBakedMoveConfig, MaxSpeed) == 0x14, "FiveDimPropBakedMoveConfig.MaxSpeed offset mismatch");
static_assert(offsetof(FiveDimPropBakedMoveConfig, ColliderSizeX) == 0x18, "FiveDimPropBakedMoveConfig.ColliderSizeX offset mismatch");
static_assert(offsetof(FiveDimPropBakedMoveConfig, ColliderSizeY) == 0x1C, "FiveDimPropBakedMoveConfig.ColliderSizeY offset mismatch");
static_assert(offsetof(FiveDimPropBakedMoveConfig, ColliderCenter) == 0x20, "FiveDimPropBakedMoveConfig.ColliderCenter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
