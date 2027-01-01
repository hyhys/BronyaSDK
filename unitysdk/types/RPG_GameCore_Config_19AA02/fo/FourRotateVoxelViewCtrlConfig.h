#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELVIEWCTRLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F792120)
#define RPG_GAMECORE_FOURROTATEVOXELVIEWCTRLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7920D0)
#define RPG_GAMECORE_FOURROTATEVOXELVIEWCTRLCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F792130)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelViewCtrlConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17544u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsViewCtrl = 0x10u;
    static constexpr ::std::size_t kField_AnimMatIndex = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F792120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7920D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F792130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelViewCtrlConfig_TypeDefinitionIndex = 17544u;
#pragma pack(push, 1)
class FourRotateVoxelViewCtrlConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsViewCtrl; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 AnimMatIndex; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F792120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELVIEWCTRLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELVIEWCTRLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelViewCtrlConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7920D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelViewCtrlConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELVIEWCTRLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelViewCtrlConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELVIEWCTRLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelViewCtrlConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F792130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelViewCtrlConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELVIEWCTRLCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelViewCtrlConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELVIEWCTRLCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelViewCtrlConfig) == 0x18, "FourRotateVoxelViewCtrlConfig size mismatch");
static_assert(offsetof(FourRotateVoxelViewCtrlConfig, IsViewCtrl) == 0x10, "FourRotateVoxelViewCtrlConfig.IsViewCtrl offset mismatch");
static_assert(offsetof(FourRotateVoxelViewCtrlConfig, AnimMatIndex) == 0x14, "FourRotateVoxelViewCtrlConfig.AnimMatIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
