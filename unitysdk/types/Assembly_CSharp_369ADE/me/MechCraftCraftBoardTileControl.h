#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA16120)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FECGJKKBMLH_OFFSET UNITYSDK_OFFSET(0xEA15270)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_KOACFIGKDDI_OFFSET UNITYSDK_OFFSET(0xEA152D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_MNBOFEDCIBP_OFFSET UNITYSDK_OFFSET(0xEA156C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEA15A50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEBANNED_OFFSET UNITYSDK_OFFSET(0xEA13BC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEERRONEOUS_OFFSET UNITYSDK_OFFSET(0xEA13D80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEBUFFED_OFFSET UNITYSDK_OFFSET(0xEA144B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FORCEHINTBUFFED_OFFSET UNITYSDK_OFFSET(0xEA114F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEBUFFPREVIEW_OFFSET UNITYSDK_OFFSET(0xEA14550)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEOVERLAPPED_OFFSET UNITYSDK_OFFSET(0xEA13D30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FABPJKOMIDH_OFFSET UNITYSDK_OFFSET(0xEA15DA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_HINTASYMMETRIC_OFFSET UNITYSDK_OFFSET(0xEA12220)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLETUTORIALTARGET_OFFSET UNITYSDK_OFFSET(0xEA13460)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_DHPNIEOHALI_OFFSET UNITYSDK_OFFSET(0xEA15AA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_HINTPLACED_OFFSET UNITYSDK_OFFSET(0xEA127B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FORCECLOSECELLVFX_OFFSET UNITYSDK_OFFSET(0xEA0EB60)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftBoardTileControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84538u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Binder = 0x18u;
    static constexpr ::std::size_t kField_m_HintDuration = 0x20u;
    static constexpr ::std::size_t kField_FHNIIJMLKAD = 0x28u;
    static constexpr ::std::size_t kField_PJAJANLFIII = 0x30u;
    static constexpr ::std::size_t kField_IDODKOGDKPM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA16120u;
    static constexpr ::std::uintptr_t kRva_FECGJKKBMLH = 0xEA15270u;
    static constexpr ::std::uintptr_t kRva_KOACFIGKDDI = 0xEA152D0u;
    static constexpr ::std::uintptr_t kRva_MNBOFEDCIBP = 0xEA156C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEA15A50u;
    static constexpr ::std::uintptr_t kRva_ToggleBanned = 0xEA13BC0u;
    static constexpr ::std::uintptr_t kRva_ToggleErroneous = 0xEA13D80u;
    static constexpr ::std::uintptr_t kRva_ToggleBuffed = 0xEA144B0u;
    static constexpr ::std::uintptr_t kRva_ForceHintBuffed = 0xEA114F0u;
    static constexpr ::std::uintptr_t kRva_ToggleBuffPreview = 0xEA14550u;
    static constexpr ::std::uintptr_t kRva_ToggleOverlapped = 0xEA13D30u;
    static constexpr ::std::uintptr_t kRva_FABPJKOMIDH = 0xEA15DA0u;
    static constexpr ::std::uintptr_t kRva_HintAsymmetric = 0xEA12220u;
    static constexpr ::std::uintptr_t kRva_ToggleTutorialTarget = 0xEA13460u;
    static constexpr ::std::uintptr_t kRva_DHPNIEOHALI = 0xEA15AA0u;
    static constexpr ::std::uintptr_t kRva_HintPlaced = 0xEA127B0u;
    static constexpr ::std::uintptr_t kRva_ForceCloseCellVfx = 0xEA0EB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftBoardTileControl_TypeDefinitionIndex = 84538u;
#pragma pack(push, 1)
class MechCraftCraftBoardTileControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MechCraft::View::MechCraftCraftBoardTileControlBinder* m_Binder; // 0x18
    ::System::Single m_HintDuration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::OMNGKIHLBOL* FHNIIJMLKAD; // 0x28
    ::OMNGKIHLBOL* PJAJANLFIII; // 0x30
    ::std::uint8_t IDODKOGDKPM[0x8]; // 0x38 (opaque: System.Nullable<System.Single>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA16120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FECGJKKBMLH = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_FECGJKKBMLH { static constexpr ::std::uintptr_t rva = 0xEA15270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FECGJKKBMLH"; using Fn = Fn_FECGJKKBMLH; };
    static ::System::String* FECGJKKBMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FECGJKKBMLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FECGJKKBMLH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KOACFIGKDDI = ::OMNGKIHLBOL* (*)(void*, const ::MethodInfo*);
    struct Hook_KOACFIGKDDI { static constexpr ::std::uintptr_t rva = 0xEA152D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOACFIGKDDI"; using Fn = Fn_KOACFIGKDDI; };
    ::OMNGKIHLBOL* KOACFIGKDDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_KOACFIGKDDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMNGKIHLBOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_KOACFIGKDDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNBOFEDCIBP = ::OMNGKIHLBOL* (*)(void*, const ::MethodInfo*);
    struct Hook_MNBOFEDCIBP { static constexpr ::std::uintptr_t rva = 0xEA156C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBOFEDCIBP"; using Fn = Fn_MNBOFEDCIBP; };
    ::OMNGKIHLBOL* MNBOFEDCIBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_MNBOFEDCIBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMNGKIHLBOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_MNBOFEDCIBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEA15A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToggleBanned = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToggleBanned { static constexpr ::std::uintptr_t rva = 0xEA13BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleBanned"; using Fn = Fn_ToggleBanned; };
    ::System::Void ToggleBanned(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEBANNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEBANNED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToggleErroneous = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToggleErroneous { static constexpr ::std::uintptr_t rva = 0xEA13D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleErroneous"; using Fn = Fn_ToggleErroneous; };
    ::System::Void ToggleErroneous(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEERRONEOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEERRONEOUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToggleBuffed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToggleBuffed { static constexpr ::std::uintptr_t rva = 0xEA144B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleBuffed"; using Fn = Fn_ToggleBuffed; };
    ::System::Void ToggleBuffed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEBUFFED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEBUFFED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceHintBuffed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceHintBuffed { static constexpr ::std::uintptr_t rva = 0xEA114F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceHintBuffed"; using Fn = Fn_ForceHintBuffed; };
    ::System::Void ForceHintBuffed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FORCEHINTBUFFED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FORCEHINTBUFFED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToggleBuffPreview = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToggleBuffPreview { static constexpr ::std::uintptr_t rva = 0xEA14550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleBuffPreview"; using Fn = Fn_ToggleBuffPreview; };
    ::System::Void ToggleBuffPreview(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEBUFFPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEBUFFPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToggleOverlapped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToggleOverlapped { static constexpr ::std::uintptr_t rva = 0xEA13D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleOverlapped"; using Fn = Fn_ToggleOverlapped; };
    ::System::Void ToggleOverlapped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEOVERLAPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLEOVERLAPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FABPJKOMIDH = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FABPJKOMIDH { static constexpr ::std::uintptr_t rva = 0xEA15DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FABPJKOMIDH"; using Fn = Fn_FABPJKOMIDH; };
    ::System::Void FABPJKOMIDH(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FABPJKOMIDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FABPJKOMIDH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HintAsymmetric = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HintAsymmetric { static constexpr ::std::uintptr_t rva = 0xEA12220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HintAsymmetric"; using Fn = Fn_HintAsymmetric; };
    ::System::Void HintAsymmetric(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_HINTASYMMETRIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_HINTASYMMETRIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToggleTutorialTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToggleTutorialTarget { static constexpr ::std::uintptr_t rva = 0xEA13460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleTutorialTarget"; using Fn = Fn_ToggleTutorialTarget; };
    ::System::Void ToggleTutorialTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLETUTORIALTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_TOGGLETUTORIALTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHPNIEOHALI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHPNIEOHALI { static constexpr ::std::uintptr_t rva = 0xEA15AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHPNIEOHALI"; using Fn = Fn_DHPNIEOHALI; };
    ::System::Void DHPNIEOHALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_DHPNIEOHALI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_DHPNIEOHALI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HintPlaced = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HintPlaced { static constexpr ::std::uintptr_t rva = 0xEA127B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HintPlaced"; using Fn = Fn_HintPlaced; };
    ::System::Void HintPlaced(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_HINTPLACED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_HINTPLACED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceCloseCellVfx = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceCloseCellVfx { static constexpr ::std::uintptr_t rva = 0xEA0EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceCloseCellVfx"; using Fn = Fn_ForceCloseCellVfx; };
    ::System::Void ForceCloseCellVfx(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FORCECLOSECELLVFX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROL_FORCECLOSECELLVFX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftBoardTileControl) == 0x40, "MechCraftCraftBoardTileControl size mismatch");
static_assert(offsetof(MechCraftCraftBoardTileControl, m_Binder) == 0x18, "MechCraftCraftBoardTileControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftBoardTileControl, m_HintDuration) == 0x20, "MechCraftCraftBoardTileControl.m_HintDuration offset mismatch");
static_assert(offsetof(MechCraftCraftBoardTileControl, FHNIIJMLKAD) == 0x28, "MechCraftCraftBoardTileControl.FHNIIJMLKAD offset mismatch");
static_assert(offsetof(MechCraftCraftBoardTileControl, PJAJANLFIII) == 0x30, "MechCraftCraftBoardTileControl.PJAJANLFIII offset mismatch");
static_assert(offsetof(MechCraftCraftBoardTileControl, IDODKOGDKPM) == 0x38, "MechCraftCraftBoardTileControl.IDODKOGDKPM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
