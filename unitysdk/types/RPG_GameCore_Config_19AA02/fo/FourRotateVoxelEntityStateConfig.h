#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELENTITYSTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78D600)
#define RPG_GAMECORE_FOURROTATEVOXELENTITYSTATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78D5D0)
#define RPG_GAMECORE_FOURROTATEVOXELENTITYSTATECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F78D610)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelEntityStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17558u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsEntityState = 0x10u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x18u;
    static constexpr ::std::size_t kField_EntityStateActionConfigs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78D600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78D5D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F78D610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelEntityStateConfig_TypeDefinitionIndex = 17558u;
#pragma pack(push, 1)
class FourRotateVoxelEntityStateConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsEntityState; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* BindLevelVarName; // 0x18
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::FourRotateVoxelEntityStateActionConfig*>* EntityStateActionConfigs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELENTITYSTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELENTITYSTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelEntityStateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelEntityStateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELENTITYSTATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelEntityStateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELENTITYSTATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelEntityStateConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F78D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelEntityStateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELENTITYSTATECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelEntityStateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELENTITYSTATECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelEntityStateConfig) == 0x28, "FourRotateVoxelEntityStateConfig size mismatch");
static_assert(offsetof(FourRotateVoxelEntityStateConfig, IsEntityState) == 0x10, "FourRotateVoxelEntityStateConfig.IsEntityState offset mismatch");
static_assert(offsetof(FourRotateVoxelEntityStateConfig, BindLevelVarName) == 0x18, "FourRotateVoxelEntityStateConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FourRotateVoxelEntityStateConfig, EntityStateActionConfigs) == 0x20, "FourRotateVoxelEntityStateConfig.EntityStateActionConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
