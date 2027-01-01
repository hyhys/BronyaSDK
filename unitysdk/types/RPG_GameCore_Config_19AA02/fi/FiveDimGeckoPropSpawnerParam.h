#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropSpawnerParam.h"

#define RPG_GAMECORE_FIVEDIMGECKOPROPSPAWNERPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7625B0)
#define RPG_GAMECORE_FIVEDIMGECKOPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F762580)
#define RPG_GAMECORE_FIVEDIMGECKOPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7625C0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGeckoPropSpawnerParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19359u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FaceLeft = 0x10u;
    static constexpr ::std::size_t kField_OverrideMoveSpeed = 0x11u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7625B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F762580u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7625C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGeckoPropSpawnerParam_TypeDefinitionIndex = 19359u;
#pragma pack(push, 1)
class FiveDimGeckoPropSpawnerParam : public ::RPG::GameCore::FiveDimPropSpawnerParam {
public:
    ::System::Boolean FaceLeft; // 0x10
    ::System::Boolean OverrideMoveSpeed; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single MoveSpeed; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7625B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGECKOPROPSPAWNERPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGECKOPROPSPAWNERPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGeckoPropSpawnerParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F762580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGeckoPropSpawnerParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGECKOPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGeckoPropSpawnerParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGECKOPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGeckoPropSpawnerParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7625C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGeckoPropSpawnerParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGECKOPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGeckoPropSpawnerParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGECKOPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGeckoPropSpawnerParam) == 0x18, "FiveDimGeckoPropSpawnerParam size mismatch");
static_assert(offsetof(FiveDimGeckoPropSpawnerParam, FaceLeft) == 0x10, "FiveDimGeckoPropSpawnerParam.FaceLeft offset mismatch");
static_assert(offsetof(FiveDimGeckoPropSpawnerParam, OverrideMoveSpeed) == 0x11, "FiveDimGeckoPropSpawnerParam.OverrideMoveSpeed offset mismatch");
static_assert(offsetof(FiveDimGeckoPropSpawnerParam, MoveSpeed) == 0x14, "FiveDimGeckoPropSpawnerParam.MoveSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
