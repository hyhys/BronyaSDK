#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftRotationType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA21580)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_GRID_OFFSET UNITYSDK_OFFSET(0xEA20660)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_SET_GRID_OFFSET UNITYSDK_OFFSET(0xEA206A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_CHIP_OFFSET UNITYSDK_OFFSET(0xEA208D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_SET_CHIP_OFFSET UNITYSDK_OFFSET(0xEA20910)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xEA20BC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xEA211C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_NODEDRAGGABLE_OFFSET UNITYSDK_OFFSET(0xEA21330)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_NAAJJCKMDGM_OFFSET UNITYSDK_OFFSET(0xEA20C00)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftChipPieceShapeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84556u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMFAHMJGOEE = 0x18u;
    static constexpr ::std::size_t kField_GIEPEGOALHN = 0x20u;
    static constexpr ::std::size_t kField_NCMEPPHLGEG = 0x28u;
    static constexpr ::std::size_t kField_m_Binder = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA21580u;
    static constexpr ::std::uintptr_t kRva_get_Grid = 0xEA20660u;
    static constexpr ::std::uintptr_t kRva_set_Grid = 0xEA206A0u;
    static constexpr ::std::uintptr_t kRva_get_Chip = 0xEA208D0u;
    static constexpr ::std::uintptr_t kRva_set_Chip = 0xEA20910u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xEA20BC0u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xEA211C0u;
    static constexpr ::std::uintptr_t kRva_get_NodeDraggable = 0xEA21330u;
    static constexpr ::std::uintptr_t kRva_NAAJJCKMDGM = 0xEA20C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftChipPieceShapeControl_TypeDefinitionIndex = 84556u;
#pragma pack(push, 1)
class MechCraftCraftChipPieceShapeControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControl__u_u_c_u_DisplayClass15_0;
    ::AKPHPMPKCHB* AMFAHMJGOEE; // 0x18
    ::CHGHIALKMFM* GIEPEGOALHN; // 0x20
    ::RPG::Client::MechCraft::MechCraftRotationType NCMEPPHLGEG; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControlBinder* m_Binder; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA21580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Grid = ::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Grid { static constexpr ::std::uintptr_t rva = 0xEA20660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Grid"; using Fn = Fn_get_Grid; };
    ::AKPHPMPKCHB* get_Grid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_GRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_GRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Grid = ::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*);
    struct Hook_set_Grid { static constexpr ::std::uintptr_t rva = 0xEA206A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Grid"; using Fn = Fn_set_Grid; };
    ::System::Void set_Grid(::AKPHPMPKCHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_SET_GRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_SET_GRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Chip = ::CHGHIALKMFM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chip { static constexpr ::std::uintptr_t rva = 0xEA208D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chip"; using Fn = Fn_get_Chip; };
    ::CHGHIALKMFM* get_Chip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_CHIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHGHIALKMFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_CHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Chip = ::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_set_Chip { static constexpr ::std::uintptr_t rva = 0xEA20910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Chip"; using Fn = Fn_set_Chip; };
    ::System::Void set_Chip(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_SET_CHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_SET_CHIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xEA20BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::RPG::Client::MechCraft::MechCraftRotationType get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xEA211C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::RPG::Client::MechCraft::MechCraftRotationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeDraggable = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeDraggable { static constexpr ::std::uintptr_t rva = 0xEA21330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeDraggable"; using Fn = Fn_get_NodeDraggable; };
    ::UnityEngine::RectTransform* get_NodeDraggable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_NODEDRAGGABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_GET_NODEDRAGGABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAAJJCKMDGM = ::System::Void (*)(void*, ::CHGHIALKMFM*, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook_NAAJJCKMDGM { static constexpr ::std::uintptr_t rva = 0xEA20C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAAJJCKMDGM"; using Fn = Fn_NAAJJCKMDGM; };
    ::System::Void NAAJJCKMDGM(::CHGHIALKMFM* a1, ::RPG::Client::MechCraft::MechCraftRotationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_NAAJJCKMDGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHGHIALKMFM*, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_NAAJJCKMDGM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftChipPieceShapeControl) == 0x38, "MechCraftCraftChipPieceShapeControl size mismatch");
static_assert(offsetof(MechCraftCraftChipPieceShapeControl, AMFAHMJGOEE) == 0x18, "MechCraftCraftChipPieceShapeControl.AMFAHMJGOEE offset mismatch");
static_assert(offsetof(MechCraftCraftChipPieceShapeControl, GIEPEGOALHN) == 0x20, "MechCraftCraftChipPieceShapeControl.GIEPEGOALHN offset mismatch");
static_assert(offsetof(MechCraftCraftChipPieceShapeControl, NCMEPPHLGEG) == 0x28, "MechCraftCraftChipPieceShapeControl.NCMEPPHLGEG offset mismatch");
static_assert(offsetof(MechCraftCraftChipPieceShapeControl, m_Binder) == 0x30, "MechCraftCraftChipPieceShapeControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
