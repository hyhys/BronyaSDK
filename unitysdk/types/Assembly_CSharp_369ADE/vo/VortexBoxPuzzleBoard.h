#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanCoord.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScenePuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1E93B0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1E94B0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1E5D00)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1E5D50)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_INITITEMS_OFFSET UNITYSDK_OFFSET(0xF1E6460)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_ONITEMMOVEFINISH_OFFSET UNITYSDK_OFFSET(0xF1E69D0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_REFRESHCANDRAGITEM_OFFSET UNITYSDK_OFFSET(0xF1E6040)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_CANITEMMOVE_OFFSET UNITYSDK_OFFSET(0xF1E6CC0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1E6F60)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1E7430)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_TRYMOVEVORTEX_OFFSET UNITYSDK_OFFSET(0xF1E7980)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_TRYDRAGBOX_OFFSET UNITYSDK_OFFSET(0xF1E7CD0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_NDBCIBOAGIA_OFFSET UNITYSDK_OFFSET(0xF1E5F70)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_MJCLAPOEEPB_OFFSET UNITYSDK_OFFSET(0xF1E88E0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xF1E8960)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_ITEM2BOARDLOCAL_OFFSET UNITYSDK_OFFSET(0xF1E89B0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_WORLDPOSITION2COORD_OFFSET UNITYSDK_OFFSET(0xF1E8A70)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_WORLDFORWARDRIGHT2DIR_OFFSET UNITYSDK_OFFSET(0xF1E8B20)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_DIFFBYDIR_OFFSET UNITYSDK_OFFSET(0xF1E6E20)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_GETITEM_OFFSET UNITYSDK_OFFSET(0xF1E6EC0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_JJLGKGLFOCI_OFFSET UNITYSDK_OFFSET(0xF1E8D00)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_MGJLINFADJK_OFFSET UNITYSDK_OFFSET(0xF1E6A60)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_FCHFLPGOFFK_OFFSET UNITYSDK_OFFSET(0xF1E7AA0)
#define RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0xF1E7A40)

namespace RPG::Client::Prop {
namespace offsets {
struct VortexBoxPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83533u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGHEGHLPIDH = 0x50u;
    static constexpr ::std::size_t kField_Origin = 0x58u;
    static constexpr ::std::size_t kField_Forward = 0x64u;
    static constexpr ::std::size_t kField_Right = 0x70u;
    static constexpr ::std::size_t kField_GridSize = 0x7Cu;
    static constexpr ::std::size_t kField_MaxRow = 0x80u;
    static constexpr ::std::size_t kField_MaxCol = 0x84u;
    static constexpr ::std::size_t kField_FinalDragDist = 0x88u;
    static constexpr ::std::size_t kField_FailCustomString = 0x90u;
    static constexpr ::std::size_t kField_APJPIGBIAOI = 0x98u;
    static constexpr ::std::size_t kField_GNELNOEHDOJ = 0xA0u;
    static constexpr ::std::size_t kField_OKGPLKANGKB = 0xA1u;
    static constexpr ::std::size_t kField_MNDJCLEMIIN = 0xA2u;
    static constexpr ::std::size_t kField_LFGHJJHHGKC = 0xA4u;
    static constexpr ::std::size_t kField_BKOEGHPFPPG = 0xA8u;
    static constexpr ::std::uint32_t kStatic_FIEKDOEEMCP = 0x13CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1E93B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1E94B0u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF1E5D00u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1E5D50u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_InitItems = 0xF1E6460u;
    static constexpr int kSlot_InitItems = 20;
    static constexpr ::std::uintptr_t kRva_OnItemMoveFinish = 0xF1E69D0u;
    static constexpr ::std::uintptr_t kRva_RefreshCanDragItem = 0xF1E6040u;
    static constexpr ::std::uintptr_t kRva_CanItemMove = 0xF1E6CC0u;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF1E6F60u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1E7430u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_TryMoveVortex = 0xF1E7980u;
    static constexpr ::std::uintptr_t kRva_TryDragBox = 0xF1E7CD0u;
    static constexpr ::std::uintptr_t kRva_NDBCIBOAGIA = 0xF1E5F70u;
    static constexpr ::std::uintptr_t kRva_MJCLAPOEEPB = 0xF1E88E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF1E8960u;
    static constexpr int kSlot_Update = 19;
    static constexpr ::std::uintptr_t kRva_Item2BoardLocal = 0xF1E89B0u;
    static constexpr ::std::uintptr_t kRva_WorldPosition2Coord = 0xF1E8A70u;
    static constexpr ::std::uintptr_t kRva_WorldForwardRight2Dir = 0xF1E8B20u;
    static constexpr ::std::uintptr_t kRva_DiffByDir = 0xF1E6E20u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xF1E6EC0u;
    static constexpr ::std::uintptr_t kRva_JJLGKGLFOCI = 0xF1E8D00u;
    static constexpr ::std::uintptr_t kRva_MGJLINFADJK = 0xF1E6A60u;
    static constexpr ::std::uintptr_t kRva_FCHFLPGOFFK = 0xF1E7AA0u;
    static constexpr ::std::uintptr_t kRva_get_Interactable = 0xF1E7A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VortexBoxPuzzleBoard_TypeDefinitionIndex = 83533u;
#pragma pack(push, 1)
class VortexBoxPuzzleBoard : public ::RPG::Client::Prop::ScenePuzzleBoardBase {
public:
    ::Il2CppArray<::RPG::Client::Prop::VortexBoxPuzzleItem*>* PGHEGHLPIDH; // 0x50
    ::UnityEngine::Vector3 Origin; // 0x58
    ::UnityEngine::Vector3 Forward; // 0x64
    ::UnityEngine::Vector3 Right; // 0x70
    ::System::Single GridSize; // 0x7C
    ::System::Int32 MaxRow; // 0x80
    ::System::Int32 MaxCol; // 0x84
    ::System::Single FinalDragDist; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::System::String* FailCustomString; // 0x90
    ::RPG::Client::Prop::VortexBoxPuzzleItem* APJPIGBIAOI; // 0x98
    ::System::Boolean GNELNOEHDOJ; // 0xA0
    ::System::Boolean OKGPLKANGKB; // 0xA1
    ::System::Boolean MNDJCLEMIIN; // 0xA2
    ::std::uint8_t _pad_0xA3[0x1];
    ::System::Int32 LFGHJJHHGKC; // 0xA4
    ::System::Int32 BKOEGHPFPPG; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_FIEKDOEEMCP() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(VortexBoxPuzzleBoard_TypeDefinitionIndex, 0x13CF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1E93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1E94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1E5D00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1E5D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_InitItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItems { static constexpr ::std::uintptr_t rva = 0xF1E6460u; static constexpr int slot = 20; static constexpr ::std::string_view name = "InitItems"; using Fn = Fn_InitItems; };
    ::System::Void InitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_INITITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_INITITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitItems() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnItemMoveFinish = ::System::Void (*)(void*, ::RPG::Client::Prop::VortexBoxPuzzleItem*, const ::MethodInfo*);
    struct Hook_OnItemMoveFinish { static constexpr ::std::uintptr_t rva = 0xF1E69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemMoveFinish"; using Fn = Fn_OnItemMoveFinish; };
    ::System::Void OnItemMoveFinish(::RPG::Client::Prop::VortexBoxPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_ONITEMMOVEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::VortexBoxPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_ONITEMMOVEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCanDragItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCanDragItem { static constexpr ::std::uintptr_t rva = 0xF1E6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCanDragItem"; using Fn = Fn_RefreshCanDragItem; };
    ::System::Void RefreshCanDragItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_REFRESHCANDRAGITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_REFRESHCANDRAGITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanItemMove = ::System::Boolean (*)(void*, ::RPG::Client::Prop::VortexBoxPuzzleItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_CanItemMove { static constexpr ::std::uintptr_t rva = 0xF1E6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanItemMove"; using Fn = Fn_CanItemMove; };
    ::System::Boolean CanItemMove(::RPG::Client::Prop::VortexBoxPuzzleItem* a1, ::RPG::Client::Prop::BoxmanDir a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_CANITEMMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::VortexBoxPuzzleItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_CANITEMMOVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF1E6F60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1E7430u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_TryMoveVortex = ::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_TryMoveVortex { static constexpr ::std::uintptr_t rva = 0xF1E7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryMoveVortex"; using Fn = Fn_TryMoveVortex; };
    ::System::Void TryMoveVortex(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_TRYMOVEVORTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_TRYMOVEVORTEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryDragBox = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryDragBox { static constexpr ::std::uintptr_t rva = 0xF1E7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDragBox"; using Fn = Fn_TryDragBox; };
    ::System::Void TryDragBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_TRYDRAGBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_TRYDRAGBOX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDBCIBOAGIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDBCIBOAGIA { static constexpr ::std::uintptr_t rva = 0xF1E5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDBCIBOAGIA"; using Fn = Fn_NDBCIBOAGIA; };
    ::System::Void NDBCIBOAGIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_NDBCIBOAGIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_NDBCIBOAGIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJCLAPOEEPB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJCLAPOEEPB { static constexpr ::std::uintptr_t rva = 0xF1E88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCLAPOEEPB"; using Fn = Fn_MJCLAPOEEPB; };
    ::System::UInt32 MJCLAPOEEPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_MJCLAPOEEPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_MJCLAPOEEPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF1E8960u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_Item2BoardLocal = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::VortexBoxPuzzleItem*, const ::MethodInfo*);
    struct Hook_Item2BoardLocal { static constexpr ::std::uintptr_t rva = 0xF1E89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Item2BoardLocal"; using Fn = Fn_Item2BoardLocal; };
    ::UnityEngine::Vector3 Item2BoardLocal(::RPG::Client::Prop::VortexBoxPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_ITEM2BOARDLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::VortexBoxPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_ITEM2BOARDLOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldPosition2Coord = ::RPG::Client::Prop::BoxmanCoord (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldPosition2Coord { static constexpr ::std::uintptr_t rva = 0xF1E8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldPosition2Coord"; using Fn = Fn_WorldPosition2Coord; };
    ::RPG::Client::Prop::BoxmanCoord WorldPosition2Coord(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_WORLDPOSITION2COORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanCoord (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_WORLDPOSITION2COORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldForwardRight2Dir = ::RPG::Client::Prop::BoxmanDir (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldForwardRight2Dir { static constexpr ::std::uintptr_t rva = 0xF1E8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldForwardRight2Dir"; using Fn = Fn_WorldForwardRight2Dir; };
    ::RPG::Client::Prop::BoxmanDir WorldForwardRight2Dir(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_WORLDFORWARDRIGHT2DIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanDir (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_WORLDFORWARDRIGHT2DIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DiffByDir = ::RPG::Client::Prop::BoxmanCoord (*)(::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_DiffByDir { static constexpr ::std::uintptr_t rva = 0xF1E6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiffByDir"; using Fn = Fn_DiffByDir; };
    static ::RPG::Client::Prop::BoxmanCoord DiffByDir(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_DIFFBYDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanCoord (*)(::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_DIFFBYDIR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetItem = ::RPG::Client::Prop::VortexBoxPuzzleItem* (*)(void*, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xF1E6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::RPG::Client::Prop::VortexBoxPuzzleItem* GetItem(::RPG::Client::Prop::BoxmanCoord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::VortexBoxPuzzleItem* (*)(void*, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJLGKGLFOCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJLGKGLFOCI { static constexpr ::std::uintptr_t rva = 0xF1E8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLGKGLFOCI"; using Fn = Fn_JJLGKGLFOCI; };
    ::System::Boolean JJLGKGLFOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_JJLGKGLFOCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_JJLGKGLFOCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGJLINFADJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGJLINFADJK { static constexpr ::std::uintptr_t rva = 0xF1E6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJLINFADJK"; using Fn = Fn_MGJLINFADJK; };
    ::System::Void MGJLINFADJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_MGJLINFADJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_MGJLINFADJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCHFLPGOFFK = ::System::Void (*)(void*, ::RPG::Client::Prop::VortexBoxPuzzleItem*, ::RPG::Client::Prop::BoxmanDir, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FCHFLPGOFFK { static constexpr ::std::uintptr_t rva = 0xF1E7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHFLPGOFFK"; using Fn = Fn_FCHFLPGOFFK; };
    ::System::Void FCHFLPGOFFK(::RPG::Client::Prop::VortexBoxPuzzleItem* a1, ::RPG::Client::Prop::BoxmanDir a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_FCHFLPGOFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::VortexBoxPuzzleItem*, ::RPG::Client::Prop::BoxmanDir, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_FCHFLPGOFFK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interactable { static constexpr ::std::uintptr_t rva = 0xF1E7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interactable"; using Fn = Fn_get_Interactable; };
    ::System::Boolean get_Interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_VORTEXBOXPUZZLEBOARD_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VortexBoxPuzzleBoard) == 0xB0, "VortexBoxPuzzleBoard size mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, PGHEGHLPIDH) == 0x50, "VortexBoxPuzzleBoard.PGHEGHLPIDH offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, Origin) == 0x58, "VortexBoxPuzzleBoard.Origin offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, Forward) == 0x64, "VortexBoxPuzzleBoard.Forward offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, Right) == 0x70, "VortexBoxPuzzleBoard.Right offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, GridSize) == 0x7C, "VortexBoxPuzzleBoard.GridSize offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, MaxRow) == 0x80, "VortexBoxPuzzleBoard.MaxRow offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, MaxCol) == 0x84, "VortexBoxPuzzleBoard.MaxCol offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, FinalDragDist) == 0x88, "VortexBoxPuzzleBoard.FinalDragDist offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, FailCustomString) == 0x90, "VortexBoxPuzzleBoard.FailCustomString offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, APJPIGBIAOI) == 0x98, "VortexBoxPuzzleBoard.APJPIGBIAOI offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, GNELNOEHDOJ) == 0xA0, "VortexBoxPuzzleBoard.GNELNOEHDOJ offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, OKGPLKANGKB) == 0xA1, "VortexBoxPuzzleBoard.OKGPLKANGKB offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, MNDJCLEMIIN) == 0xA2, "VortexBoxPuzzleBoard.MNDJCLEMIIN offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, LFGHJJHHGKC) == 0xA4, "VortexBoxPuzzleBoard.LFGHJJHHGKC offset mismatch");
static_assert(offsetof(VortexBoxPuzzleBoard, BKOEGHPFPPG) == 0xA8, "VortexBoxPuzzleBoard.BKOEGHPFPPG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
