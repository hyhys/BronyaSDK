#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingFesView.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesPreviewCellType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE824680)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8246A0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_INITPEFORMCELL_OFFSET UNITYSDK_OFFSET(0xE824120)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_SETPEFORMCELLAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE824480)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_GIAFOBLOJKB_OFFSET UNITYSDK_OFFSET(0xE824570)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_OPFHEADNNLD_OFFSET UNITYSDK_OFFSET(0xE824350)

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct ChenLingFesPreviewCellView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82105u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalPosition = 0x58u;
    static constexpr ::std::size_t kField_Coord = 0x64u;
    static constexpr ::std::size_t kField_PreviewCellType = 0x6Cu;
    static constexpr ::std::size_t kField_ScaleX = 0x70u;
    static constexpr ::std::size_t kField_ScaleZ = 0x74u;
    static constexpr ::std::size_t kField_OccupyRenderer = 0x78u;
    static constexpr ::std::size_t kField_EditOccupyRenderer = 0x80u;
    static constexpr ::std::size_t kField_EffectRenderer = 0x88u;
    static constexpr ::std::size_t kField_OccupyAvailableTexture = 0x90u;
    static constexpr ::std::size_t kField_OccupyErrorTexture = 0x98u;
    static constexpr ::std::size_t kField_EffectCellAvailableTexture = 0xA0u;
    static constexpr ::std::size_t kField_EffectCellErrorTexture = 0xA8u;
    static constexpr ::std::size_t kField_EffectItemAvailableTexture = 0xB0u;
    static constexpr ::std::size_t kField_EffectItemErrorTexture = 0xB8u;
    static constexpr ::std::size_t kField_NineSlice = 0xC0u;
    static constexpr ::std::size_t kField_NineSliceEdit = 0xC8u;
    static constexpr ::std::size_t kField_Transparent = 0xD0u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0xD8u;
    static constexpr ::std::uint32_t kStatic_RectScaleId = 0xDFA0u;
    static constexpr ::std::uint32_t kStatic_MainTextureId = 0xDFA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE824680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8246A0u;
    static constexpr ::std::uintptr_t kRva_InitPeformCell = 0xE824120u;
    static constexpr ::std::uintptr_t kRva_SetPeformCellAvailable = 0xE824480u;
    static constexpr ::std::uintptr_t kRva_GIAFOBLOJKB = 0xE824570u;
    static constexpr ::std::uintptr_t kRva_OPFHEADNNLD = 0xE824350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesPreviewCellView_TypeDefinitionIndex = 82105u;
#pragma pack(push, 1)
class ChenLingFesPreviewCellView : public ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesView {
public:
    ::UnityEngine::Vector3 LocalPosition; // 0x58
    ::UnityEngine::Vector2Int Coord; // 0x64
    ::RPG::GameCore::ChenLingFesPreviewCellType PreviewCellType; // 0x6C
    ::System::Int32 ScaleX; // 0x70
    ::System::Int32 ScaleZ; // 0x74
    ::UnityEngine::Renderer* OccupyRenderer; // 0x78
    ::UnityEngine::Renderer* EditOccupyRenderer; // 0x80
    ::UnityEngine::Renderer* EffectRenderer; // 0x88
    ::UnityEngine::Texture* OccupyAvailableTexture; // 0x90
    ::UnityEngine::Texture* OccupyErrorTexture; // 0x98
    ::UnityEngine::Texture* EffectCellAvailableTexture; // 0xA0
    ::UnityEngine::Texture* EffectCellErrorTexture; // 0xA8
    ::UnityEngine::Texture* EffectItemAvailableTexture; // 0xB0
    ::UnityEngine::Texture* EffectItemErrorTexture; // 0xB8
    ::UnityEngine::GameObject* NineSlice; // 0xC0
    ::UnityEngine::GameObject* NineSliceEdit; // 0xC8
    ::UnityEngine::GameObject* Transparent; // 0xD0
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_RectScaleId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesPreviewCellView_TypeDefinitionIndex, 0xDFA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MainTextureId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesPreviewCellView_TypeDefinitionIndex, 0xDFA4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE824680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8246A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPeformCell = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesPreviewCellType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitPeformCell { static constexpr ::std::uintptr_t rva = 0xE824120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPeformCell"; using Fn = Fn_InitPeformCell; };
    ::System::Void InitPeformCell(::RPG::GameCore::ChenLingFesPreviewCellType a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_INITPEFORMCELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesPreviewCellType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_INITPEFORMCELL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPeformCellAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPeformCellAvailable { static constexpr ::std::uintptr_t rva = 0xE824480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPeformCellAvailable"; using Fn = Fn_SetPeformCellAvailable; };
    ::System::Void SetPeformCellAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_SETPEFORMCELLAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_SETPEFORMCELLAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIAFOBLOJKB = ::UnityEngine::Texture* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GIAFOBLOJKB { static constexpr ::std::uintptr_t rva = 0xE824570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAFOBLOJKB"; using Fn = Fn_GIAFOBLOJKB; };
    ::UnityEngine::Texture* GIAFOBLOJKB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_GIAFOBLOJKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_GIAFOBLOJKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPFHEADNNLD = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesPreviewCellType, const ::MethodInfo*);
    struct Hook_OPFHEADNNLD { static constexpr ::std::uintptr_t rva = 0xE824350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPFHEADNNLD"; using Fn = Fn_OPFHEADNNLD; };
    ::System::Void OPFHEADNNLD(::RPG::GameCore::ChenLingFesPreviewCellType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_OPFHEADNNLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesPreviewCellType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESPREVIEWCELLVIEW_OPFHEADNNLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesPreviewCellView) == 0xE0, "ChenLingFesPreviewCellView size mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, LocalPosition) == 0x58, "ChenLingFesPreviewCellView.LocalPosition offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, Coord) == 0x64, "ChenLingFesPreviewCellView.Coord offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, PreviewCellType) == 0x6C, "ChenLingFesPreviewCellView.PreviewCellType offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, ScaleX) == 0x70, "ChenLingFesPreviewCellView.ScaleX offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, ScaleZ) == 0x74, "ChenLingFesPreviewCellView.ScaleZ offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, OccupyRenderer) == 0x78, "ChenLingFesPreviewCellView.OccupyRenderer offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, EditOccupyRenderer) == 0x80, "ChenLingFesPreviewCellView.EditOccupyRenderer offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, EffectRenderer) == 0x88, "ChenLingFesPreviewCellView.EffectRenderer offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, OccupyAvailableTexture) == 0x90, "ChenLingFesPreviewCellView.OccupyAvailableTexture offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, OccupyErrorTexture) == 0x98, "ChenLingFesPreviewCellView.OccupyErrorTexture offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, EffectCellAvailableTexture) == 0xA0, "ChenLingFesPreviewCellView.EffectCellAvailableTexture offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, EffectCellErrorTexture) == 0xA8, "ChenLingFesPreviewCellView.EffectCellErrorTexture offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, EffectItemAvailableTexture) == 0xB0, "ChenLingFesPreviewCellView.EffectItemAvailableTexture offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, EffectItemErrorTexture) == 0xB8, "ChenLingFesPreviewCellView.EffectItemErrorTexture offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, NineSlice) == 0xC0, "ChenLingFesPreviewCellView.NineSlice offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, NineSliceEdit) == 0xC8, "ChenLingFesPreviewCellView.NineSliceEdit offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, Transparent) == 0xD0, "ChenLingFesPreviewCellView.Transparent offset mismatch");
static_assert(offsetof(ChenLingFesPreviewCellView, JAMDAALMOAL) == 0xD8, "ChenLingFesPreviewCellView.JAMDAALMOAL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLingFes
