#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_SETUI3DLAYERS_OFFSET UNITYSDK_OFFSET(0xE8B4590)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_SETUI3DLAYERS_OFFSET_2 UNITYSDK_OFFSET(0xE8ADAB0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETPLANEVIEW_OFFSET UNITYSDK_OFFSET(0xE8B86A0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETEQUIPVIEW_OFFSET UNITYSDK_OFFSET(0xE8B87C0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETPLAYERICONPATH_OFFSET UNITYSDK_OFFSET(0xE8B88E0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETEQUIPVIEWPATH_OFFSET UNITYSDK_OFFSET(0xE8B8AD0)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirViewUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81209u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetUI3DLayers = 0xE8B4590u;
    static constexpr ::std::uintptr_t kRva_SetUI3DLayers_2 = 0xE8ADAB0u;
    static constexpr ::std::uintptr_t kRva_GetPlaneView = 0xE8B86A0u;
    static constexpr ::std::uintptr_t kRva_GetEquipView = 0xE8B87C0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerIconPath = 0xE8B88E0u;
    static constexpr ::std::uintptr_t kRva_GetEquipViewPath = 0xE8B8AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirViewUtils_TypeDefinitionIndex = 81209u;
#pragma pack(push, 1)
class PixAirViewUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetUI3DLayers = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetUI3DLayers { static constexpr ::std::uintptr_t rva = 0xE8B4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUI3DLayers"; using Fn = Fn_SetUI3DLayers; };
    static ::System::Void SetUI3DLayers(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_SETUI3DLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_SETUI3DLAYERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetUI3DLayers_2 = ::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_SetUI3DLayers_2 { static constexpr ::std::uintptr_t rva = 0xE8ADAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUI3DLayers"; using Fn = Fn_SetUI3DLayers_2; };
    static ::System::Void SetUI3DLayers_2(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_SETUI3DLAYERS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_SETUI3DLAYERS_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlaneView = ::RPG::Client::LittleGame::PixAir::PixAirPlaneView* (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_GetPlaneView { static constexpr ::std::uintptr_t rva = 0xE8B86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlaneView"; using Fn = Fn_GetPlaneView; };
    static ::RPG::Client::LittleGame::PixAir::PixAirPlaneView* GetPlaneView(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETPLANEVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirPlaneView* (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETPLANEVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEquipView = ::RPG::Client::LittleGame::PixAir::PixAirEquipView* (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_GetEquipView { static constexpr ::std::uintptr_t rva = 0xE8B87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipView"; using Fn = Fn_GetEquipView; };
    static ::RPG::Client::LittleGame::PixAir::PixAirEquipView* GetEquipView(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETEQUIPVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirEquipView* (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETEQUIPVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlayerIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPlayerIconPath { static constexpr ::std::uintptr_t rva = 0xE8B88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerIconPath"; using Fn = Fn_GetPlayerIconPath; };
    static ::System::String* GetPlayerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETPLAYERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETPLAYERICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEquipViewPath = ::System::String* (*)(::PMGIMPDMIKC*, const ::MethodInfo*);
    struct Hook_GetEquipViewPath { static constexpr ::std::uintptr_t rva = 0xE8B8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipViewPath"; using Fn = Fn_GetEquipViewPath; };
    static ::System::String* GetEquipViewPath(::PMGIMPDMIKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETEQUIPVIEWPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::PMGIMPDMIKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRVIEWUTILS_GETEQUIPVIEWPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirViewUtils) == 0x10, "PixAirViewUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
