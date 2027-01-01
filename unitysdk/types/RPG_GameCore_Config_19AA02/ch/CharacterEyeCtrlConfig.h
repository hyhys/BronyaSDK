#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHARACTEREYECTRLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F630950)
#define RPG_GAMECORE_CHARACTEREYECTRLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6305C0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterEyeCtrlConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18236u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Eye_L_Rotation = 0x10u;
    static constexpr ::std::size_t kField_Eye_R_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_EyeEnd_L_Scale = 0x28u;
    static constexpr ::std::size_t kField_EyeEnd_R_Scale = 0x34u;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Position = 0x40u;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Position = 0x4Cu;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Rotation = 0x58u;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Rotation = 0x64u;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Scale = 0x70u;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Scale = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F630950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6305C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterEyeCtrlConfig_TypeDefinitionIndex = 18236u;
#pragma pack(push, 1)
class CharacterEyeCtrlConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Eye_L_Rotation; // 0x10
    ::RPG::MVector3 Eye_R_Rotation; // 0x1C
    ::RPG::MVector3 EyeEnd_L_Scale; // 0x28
    ::RPG::MVector3 EyeEnd_R_Scale; // 0x34
    ::RPG::MVector3 EyeEnd_L_01_Position; // 0x40
    ::RPG::MVector3 EyeEnd_R_01_Position; // 0x4C
    ::RPG::MVector3 EyeEnd_L_01_Rotation; // 0x58
    ::RPG::MVector3 EyeEnd_R_01_Rotation; // 0x64
    ::RPG::MVector3 EyeEnd_L_01_Scale; // 0x70
    ::RPG::MVector3 EyeEnd_R_01_Scale; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F630950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEREYECTRLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEREYECTRLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterEyeCtrlConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6305C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterEyeCtrlConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEREYECTRLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterEyeCtrlConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEREYECTRLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterEyeCtrlConfig) == 0x88, "CharacterEyeCtrlConfig size mismatch");
static_assert(offsetof(CharacterEyeCtrlConfig, Eye_L_Rotation) == 0x10, "CharacterEyeCtrlConfig.Eye_L_Rotation offset mismatch");
static_assert(offsetof(CharacterEyeCtrlConfig, Eye_R_Rotation) == 0x1C, "CharacterEyeCtrlConfig.Eye_R_Rotation offset mismatch");
static_assert(offsetof(CharacterEyeCtrlConfig, EyeEnd_L_Scale) == 0x28, "CharacterEyeCtrlConfig.EyeEnd_L_Scale offset mismatch");
static_assert(offsetof(CharacterEyeCtrlConfig, EyeEnd_R_Scale) == 0x34, "CharacterEyeCtrlConfig.EyeEnd_R_Scale offset mismatch");
static_assert(offsetof(CharacterEyeCtrlConfig, EyeEnd_L_01_Position) == 0x40, "CharacterEyeCtrlConfig.EyeEnd_L_01_Position offset mismatch");
static_assert(offsetof(CharacterEyeCtrlConfig, EyeEnd_R_01_Position) == 0x4C, "CharacterEyeCtrlConfig.EyeEnd_R_01_Position offset mismatch");
static_assert(offsetof(CharacterEyeCtrlConfig, EyeEnd_L_01_Rotation) == 0x58, "CharacterEyeCtrlConfig.EyeEnd_L_01_Rotation offset mismatch");
static_assert(offsetof(CharacterEyeCtrlConfig, EyeEnd_R_01_Rotation) == 0x64, "CharacterEyeCtrlConfig.EyeEnd_R_01_Rotation offset mismatch");
static_assert(offsetof(CharacterEyeCtrlConfig, EyeEnd_L_01_Scale) == 0x70, "CharacterEyeCtrlConfig.EyeEnd_L_01_Scale offset mismatch");
static_assert(offsetof(CharacterEyeCtrlConfig, EyeEnd_R_01_Scale) == 0x7C, "CharacterEyeCtrlConfig.EyeEnd_R_01_Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
