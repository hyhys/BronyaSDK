#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEditorDebugCapsuleDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEditorDebugDrawShapeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mc/MColor.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CBD70)
#define RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CBD30)
#define RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8CBD90)
#define RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_AEIEODDPDAB_OFFSET UNITYSDK_OFFSET(0x1F8CC040)
#define RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_BJCFGKDLCGE_OFFSET UNITYSDK_OFFSET(0x1F8CC060)
#define RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_BMGGFDHGCEK_OFFSET UNITYSDK_OFFSET(0x1F8CC080)
#define RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_IEPBMIJGLFD_OFFSET UNITYSDK_OFFSET(0x1F8CC0A0)
#define RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_FJCBAADGNHO_OFFSET UNITYSDK_OFFSET(0x1F8CC0C0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameEditorDebugDrawConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19641u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDebugDraw = 0x10u;
    static constexpr ::std::size_t kField_Shape = 0x14u;
    static constexpr ::std::size_t kField_GizmoColor = 0x18u;
    static constexpr ::std::size_t kField_Center = 0x28u;
    static constexpr ::std::size_t kField_Direction = 0x34u;
    static constexpr ::std::size_t kField_Radius = 0x38u;
    static constexpr ::std::size_t kField_Size = 0x3Cu;
    static constexpr ::std::size_t kField_Height = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CBD70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CBD30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8CBD90u;
    static constexpr ::std::uintptr_t kRva_AEIEODDPDAB = 0x1F8CC040u;
    static constexpr ::std::uintptr_t kRva_BJCFGKDLCGE = 0x1F8CC060u;
    static constexpr ::std::uintptr_t kRva_BMGGFDHGCEK = 0x1F8CC080u;
    static constexpr ::std::uintptr_t kRva_IEPBMIJGLFD = 0x1F8CC0A0u;
    static constexpr ::std::uintptr_t kRva_FJCBAADGNHO = 0x1F8CC0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameEditorDebugDrawConfig_TypeDefinitionIndex = 19641u;
#pragma pack(push, 1)
class LittleGameEditorDebugDrawConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsDebugDraw; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::LittleGameEditorDebugDrawShapeType Shape; // 0x14
    ::RPG::MColor GizmoColor; // 0x18
    ::RPG::MVector3 Center; // 0x28
    ::RPG::GameCore::LittleGameEditorDebugCapsuleDirection Direction; // 0x34
    ::System::Single Radius; // 0x38
    ::RPG::MVector3 Size; // 0x3C
    ::System::Single Height; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameEditorDebugDrawConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameEditorDebugDrawConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameEditorDebugDrawConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameEditorDebugDrawConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8CBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameEditorDebugDrawConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameEditorDebugDrawConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AEIEODDPDAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AEIEODDPDAB { static constexpr ::std::uintptr_t rva = 0x1F8CC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIEODDPDAB"; using Fn = Fn_AEIEODDPDAB; };
    ::System::Boolean AEIEODDPDAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_AEIEODDPDAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_AEIEODDPDAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJCFGKDLCGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJCFGKDLCGE { static constexpr ::std::uintptr_t rva = 0x1F8CC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJCFGKDLCGE"; using Fn = Fn_BJCFGKDLCGE; };
    ::System::Boolean BJCFGKDLCGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_BJCFGKDLCGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_BJCFGKDLCGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMGGFDHGCEK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMGGFDHGCEK { static constexpr ::std::uintptr_t rva = 0x1F8CC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMGGFDHGCEK"; using Fn = Fn_BMGGFDHGCEK; };
    ::System::Boolean BMGGFDHGCEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_BMGGFDHGCEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_BMGGFDHGCEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEPBMIJGLFD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEPBMIJGLFD { static constexpr ::std::uintptr_t rva = 0x1F8CC0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEPBMIJGLFD"; using Fn = Fn_IEPBMIJGLFD; };
    ::System::Boolean IEPBMIJGLFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_IEPBMIJGLFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_IEPBMIJGLFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJCBAADGNHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FJCBAADGNHO { static constexpr ::std::uintptr_t rva = 0x1F8CC0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJCBAADGNHO"; using Fn = Fn_FJCBAADGNHO; };
    ::System::Boolean FJCBAADGNHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_FJCBAADGNHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEDITORDEBUGDRAWCONFIG_FJCBAADGNHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameEditorDebugDrawConfig) == 0x50, "LittleGameEditorDebugDrawConfig size mismatch");
static_assert(offsetof(LittleGameEditorDebugDrawConfig, IsDebugDraw) == 0x10, "LittleGameEditorDebugDrawConfig.IsDebugDraw offset mismatch");
static_assert(offsetof(LittleGameEditorDebugDrawConfig, Shape) == 0x14, "LittleGameEditorDebugDrawConfig.Shape offset mismatch");
static_assert(offsetof(LittleGameEditorDebugDrawConfig, GizmoColor) == 0x18, "LittleGameEditorDebugDrawConfig.GizmoColor offset mismatch");
static_assert(offsetof(LittleGameEditorDebugDrawConfig, Center) == 0x28, "LittleGameEditorDebugDrawConfig.Center offset mismatch");
static_assert(offsetof(LittleGameEditorDebugDrawConfig, Direction) == 0x34, "LittleGameEditorDebugDrawConfig.Direction offset mismatch");
static_assert(offsetof(LittleGameEditorDebugDrawConfig, Radius) == 0x38, "LittleGameEditorDebugDrawConfig.Radius offset mismatch");
static_assert(offsetof(LittleGameEditorDebugDrawConfig, Size) == 0x3C, "LittleGameEditorDebugDrawConfig.Size offset mismatch");
static_assert(offsetof(LittleGameEditorDebugDrawConfig, Height) == 0x48, "LittleGameEditorDebugDrawConfig.Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
