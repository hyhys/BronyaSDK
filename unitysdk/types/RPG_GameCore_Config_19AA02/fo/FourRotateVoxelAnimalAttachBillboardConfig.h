#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELANIMALATTACHBILLBOARDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78C630)
#define RPG_GAMECORE_FOURROTATEVOXELANIMALATTACHBILLBOARDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78C5E0)
#define RPG_GAMECORE_FOURROTATEVOXELANIMALATTACHBILLBOARDCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F78C640)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelAnimalAttachBillboardConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17559u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsAnimalAttachBillboard = 0x10u;
    static constexpr ::std::size_t kField_AttachPointName = 0x18u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x20u;
    static constexpr ::std::size_t kField_ActiveValues = 0x28u;
    static constexpr ::std::size_t kField_InactiveValues = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78C630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78C5E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F78C640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelAnimalAttachBillboardConfig_TypeDefinitionIndex = 17559u;
#pragma pack(push, 1)
class FourRotateVoxelAnimalAttachBillboardConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsAnimalAttachBillboard; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* AttachPointName; // 0x18
    ::System::String* BindLevelVarName; // 0x20
    ::Il2CppArray<::System::Int16>* ActiveValues; // 0x28
    ::Il2CppArray<::System::Int16>* InactiveValues; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELANIMALATTACHBILLBOARDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELANIMALATTACHBILLBOARDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelAnimalAttachBillboardConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelAnimalAttachBillboardConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELANIMALATTACHBILLBOARDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelAnimalAttachBillboardConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELANIMALATTACHBILLBOARDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelAnimalAttachBillboardConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F78C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelAnimalAttachBillboardConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELANIMALATTACHBILLBOARDCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelAnimalAttachBillboardConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELANIMALATTACHBILLBOARDCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelAnimalAttachBillboardConfig) == 0x38, "FourRotateVoxelAnimalAttachBillboardConfig size mismatch");
static_assert(offsetof(FourRotateVoxelAnimalAttachBillboardConfig, IsAnimalAttachBillboard) == 0x10, "FourRotateVoxelAnimalAttachBillboardConfig.IsAnimalAttachBillboard offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalAttachBillboardConfig, AttachPointName) == 0x18, "FourRotateVoxelAnimalAttachBillboardConfig.AttachPointName offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalAttachBillboardConfig, BindLevelVarName) == 0x20, "FourRotateVoxelAnimalAttachBillboardConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalAttachBillboardConfig, ActiveValues) == 0x28, "FourRotateVoxelAnimalAttachBillboardConfig.ActiveValues offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalAttachBillboardConfig, InactiveValues) == 0x30, "FourRotateVoxelAnimalAttachBillboardConfig.InactiveValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
