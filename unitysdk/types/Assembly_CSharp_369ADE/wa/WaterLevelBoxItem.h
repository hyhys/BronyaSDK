#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanCoord.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanItemType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_WATERLEVELBOXITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF1EB6F0)
#define RPG_CLIENT_PROP_WATERLEVELBOXITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1EB700)
#define RPG_CLIENT_PROP_WATERLEVELBOXITEM_MOVE_OFFSET UNITYSDK_OFFSET(0xF1EAE90)
#define RPG_CLIENT_PROP_WATERLEVELBOXITEM_SETBOXSELECT_OFFSET UNITYSDK_OFFSET(0xF1EB220)
#define RPG_CLIENT_PROP_WATERLEVELBOXITEM_HLDMOMAHOIH_OFFSET UNITYSDK_OFFSET(0xF1EB320)
#define RPG_CLIENT_PROP_WATERLEVELBOXITEM_AAJGDIPMKKG_OFFSET UNITYSDK_OFFSET(0xF1EB190)
#define RPG_CLIENT_PROP_WATERLEVELBOXITEM_AJGHKBPIEKC_OFFSET UNITYSDK_OFFSET(0xF1EB470)
#define RPG_CLIENT_PROP_WATERLEVELBOXITEM_RESET_OFFSET UNITYSDK_OFFSET(0xF1EB550)
#define RPG_CLIENT_PROP_WATERLEVELBOXITEM_REFERSHPOSITION_OFFSET UNITYSDK_OFFSET(0xF1EB5A0)

namespace RPG::Client::Prop {
namespace offsets {
struct WaterLevelBoxItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83593u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Board = 0x18u;
    static constexpr ::std::size_t kField_Coord = 0x20u;
    static constexpr ::std::size_t kField_OptionTextmapID = 0x28u;
    static constexpr ::std::size_t kField_ItemType = 0x30u;
    static constexpr ::std::size_t kField_YOffset = 0x34u;
    static constexpr ::std::size_t kField_ResetCoord = 0x38u;
    static constexpr ::std::size_t kField_IsInActiveWaterLevelState = 0x40u;
    static constexpr ::std::size_t kField_OODFLGPMAKO = 0x44u;
    static constexpr ::std::size_t kField_Speed = 0x50u;
    static constexpr ::std::uint32_t kStatic_EPLIAANMJLL = 0x13D50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1EB6F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1EB700u;
    static constexpr ::std::uintptr_t kRva_Move = 0xF1EAE90u;
    static constexpr ::std::uintptr_t kRva_SetBoxSelect = 0xF1EB220u;
    static constexpr ::std::uintptr_t kRva_HLDMOMAHOIH = 0xF1EB320u;
    static constexpr ::std::uintptr_t kRva_AAJGDIPMKKG = 0xF1EB190u;
    static constexpr ::std::uintptr_t kRva_AJGHKBPIEKC = 0xF1EB470u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF1EB550u;
    static constexpr ::std::uintptr_t kRva_RefershPosition = 0xF1EB5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterLevelBoxItem_TypeDefinitionIndex = 83593u;
#pragma pack(push, 1)
class WaterLevelBoxItem : public ::UnityEngine::MonoBehaviour {
public:
    using m_StartMoveAction_d_u_3 = ::RPG::Client::Prop::WaterLevelBoxItem__m_StartMoveAction_d_u_3;
    ::RPG::Client::Prop::WaterLevelBoxman* Board; // 0x18
    ::RPG::Client::Prop::BoxmanCoord Coord; // 0x20
    ::System::String* OptionTextmapID; // 0x28
    ::RPG::Client::Prop::BoxmanItemType ItemType; // 0x30
    ::System::Single YOffset; // 0x34
    ::RPG::Client::Prop::BoxmanCoord ResetCoord; // 0x38
    ::System::Boolean IsInActiveWaterLevelState; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Vector3 OODFLGPMAKO; // 0x44
    ::System::Single Speed; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EPLIAANMJLL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WaterLevelBoxItem_TypeDefinitionIndex, 0x13D50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1EB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1EB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0xF1EAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::System::Void Move(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXITEM_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXITEM_MOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBoxSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBoxSelect { static constexpr ::std::uintptr_t rva = 0xF1EB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoxSelect"; using Fn = Fn_SetBoxSelect; };
    ::System::Void SetBoxSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXITEM_SETBOXSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXITEM_SETBOXSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLDMOMAHOIH = ::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_HLDMOMAHOIH { static constexpr ::std::uintptr_t rva = 0xF1EB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLDMOMAHOIH"; using Fn = Fn_HLDMOMAHOIH; };
    ::System::Boolean HLDMOMAHOIH(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXITEM_HLDMOMAHOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXITEM_HLDMOMAHOIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAJGDIPMKKG = ::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_AAJGDIPMKKG { static constexpr ::std::uintptr_t rva = 0xF1EB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJGDIPMKKG"; using Fn = Fn_AAJGDIPMKKG; };
    ::System::Collections::IEnumerator* AAJGDIPMKKG(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXITEM_AAJGDIPMKKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXITEM_AAJGDIPMKKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJGHKBPIEKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJGHKBPIEKC { static constexpr ::std::uintptr_t rva = 0xF1EB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJGHKBPIEKC"; using Fn = Fn_AJGHKBPIEKC; };
    ::System::Void AJGHKBPIEKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXITEM_AJGHKBPIEKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXITEM_AJGHKBPIEKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF1EB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXITEM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXITEM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefershPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefershPosition { static constexpr ::std::uintptr_t rva = 0xF1EB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefershPosition"; using Fn = Fn_RefershPosition; };
    ::System::Void RefershPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXITEM_REFERSHPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXITEM_REFERSHPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterLevelBoxItem) == 0x58, "WaterLevelBoxItem size mismatch");
static_assert(offsetof(WaterLevelBoxItem, Board) == 0x18, "WaterLevelBoxItem.Board offset mismatch");
static_assert(offsetof(WaterLevelBoxItem, Coord) == 0x20, "WaterLevelBoxItem.Coord offset mismatch");
static_assert(offsetof(WaterLevelBoxItem, OptionTextmapID) == 0x28, "WaterLevelBoxItem.OptionTextmapID offset mismatch");
static_assert(offsetof(WaterLevelBoxItem, ItemType) == 0x30, "WaterLevelBoxItem.ItemType offset mismatch");
static_assert(offsetof(WaterLevelBoxItem, YOffset) == 0x34, "WaterLevelBoxItem.YOffset offset mismatch");
static_assert(offsetof(WaterLevelBoxItem, ResetCoord) == 0x38, "WaterLevelBoxItem.ResetCoord offset mismatch");
static_assert(offsetof(WaterLevelBoxItem, IsInActiveWaterLevelState) == 0x40, "WaterLevelBoxItem.IsInActiveWaterLevelState offset mismatch");
static_assert(offsetof(WaterLevelBoxItem, OODFLGPMAKO) == 0x44, "WaterLevelBoxItem.OODFLGPMAKO offset mismatch");
static_assert(offsetof(WaterLevelBoxItem, Speed) == 0x50, "WaterLevelBoxItem.Speed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
