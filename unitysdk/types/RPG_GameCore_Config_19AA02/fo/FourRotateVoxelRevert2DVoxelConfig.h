#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELREVERT2DVOXELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F791150)
#define RPG_GAMECORE_FOURROTATEVOXELREVERT2DVOXELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F791120)
#define RPG_GAMECORE_FOURROTATEVOXELREVERT2DVOXELCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F791160)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelRevert2DVoxelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17542u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRevert2DVoxel = 0x10u;
    static constexpr ::std::size_t kField_IsOnlyRotate = 0x11u;
    static constexpr ::std::size_t kField_InteractButtonConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F791150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F791120u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F791160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelRevert2DVoxelConfig_TypeDefinitionIndex = 17542u;
#pragma pack(push, 1)
class FourRotateVoxelRevert2DVoxelConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsRevert2DVoxel; // 0x10
    ::System::Boolean IsOnlyRotate; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::RPG::GameCore::PropButtonConfig* InteractButtonConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F791150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELREVERT2DVOXELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELREVERT2DVOXELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRevert2DVoxelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F791120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelRevert2DVoxelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELREVERT2DVOXELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRevert2DVoxelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELREVERT2DVOXELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRevert2DVoxelConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F791160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelRevert2DVoxelConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELREVERT2DVOXELCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRevert2DVoxelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELREVERT2DVOXELCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelRevert2DVoxelConfig) == 0x20, "FourRotateVoxelRevert2DVoxelConfig size mismatch");
static_assert(offsetof(FourRotateVoxelRevert2DVoxelConfig, IsRevert2DVoxel) == 0x10, "FourRotateVoxelRevert2DVoxelConfig.IsRevert2DVoxel offset mismatch");
static_assert(offsetof(FourRotateVoxelRevert2DVoxelConfig, IsOnlyRotate) == 0x11, "FourRotateVoxelRevert2DVoxelConfig.IsOnlyRotate offset mismatch");
static_assert(offsetof(FourRotateVoxelRevert2DVoxelConfig, InteractButtonConfig) == 0x18, "FourRotateVoxelRevert2DVoxelConfig.InteractButtonConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
