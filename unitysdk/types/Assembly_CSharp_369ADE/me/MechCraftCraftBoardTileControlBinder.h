#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA16130)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLBANNED_OFFSET UNITYSDK_OFFSET(0xEA15B90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLERROR_OFFSET UNITYSDK_OFFSET(0xEA15C40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_ANIMBUFFED_OFFSET UNITYSDK_OFFSET(0xEA15610)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_HINTBUFFPREVIEW_OFFSET UNITYSDK_OFFSET(0xEA15CF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLOVERLAP_OFFSET UNITYSDK_OFFSET(0xEA15F10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_ANIMHINT_OFFSET UNITYSDK_OFFSET(0xEA159A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_VFXPLACED_OFFSET UNITYSDK_OFFSET(0xEA16070)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLPLACEDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xEA15FC0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftBoardTileControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84539u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA16130u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlBanned = 0xEA15B90u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlError = 0xEA15C40u;
    static constexpr ::std::uintptr_t kRva_get_AnimBuffed = 0xEA15610u;
    static constexpr ::std::uintptr_t kRva_get_HintBuffPreview = 0xEA15CF0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlOverlap = 0xEA15F10u;
    static constexpr ::std::uintptr_t kRva_get_AnimHint = 0xEA159A0u;
    static constexpr ::std::uintptr_t kRva_get_VfxPlaced = 0xEA16070u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlPlacedAttribute = 0xEA15FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftBoardTileControlBinder_TypeDefinitionIndex = 84539u;
#pragma pack(push, 1)
class MechCraftCraftBoardTileControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA16130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlBanned = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlBanned { static constexpr ::std::uintptr_t rva = 0xEA15B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlBanned"; using Fn = Fn_get_StateCtrlBanned; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlBanned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLBANNED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLBANNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlError = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlError { static constexpr ::std::uintptr_t rva = 0xEA15C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlError"; using Fn = Fn_get_StateCtrlError; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimBuffed = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimBuffed { static constexpr ::std::uintptr_t rva = 0xEA15610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimBuffed"; using Fn = Fn_get_AnimBuffed; };
    ::UnityEngine::Animation* get_AnimBuffed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_ANIMBUFFED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_ANIMBUFFED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintBuffPreview = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintBuffPreview { static constexpr ::std::uintptr_t rva = 0xEA15CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintBuffPreview"; using Fn = Fn_get_HintBuffPreview; };
    ::UnityEngine::RectTransform* get_HintBuffPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_HINTBUFFPREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_HINTBUFFPREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlOverlap = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlOverlap { static constexpr ::std::uintptr_t rva = 0xEA15F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlOverlap"; using Fn = Fn_get_StateCtrlOverlap; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlOverlap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLOVERLAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLOVERLAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimHint = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimHint { static constexpr ::std::uintptr_t rva = 0xEA159A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimHint"; using Fn = Fn_get_AnimHint; };
    ::UnityEngine::Animation* get_AnimHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_ANIMHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_ANIMHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VfxPlaced = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VfxPlaced { static constexpr ::std::uintptr_t rva = 0xEA16070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VfxPlaced"; using Fn = Fn_get_VfxPlaced; };
    ::UnityEngine::RectTransform* get_VfxPlaced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_VFXPLACED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_VFXPLACED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlPlacedAttribute = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlPlacedAttribute { static constexpr ::std::uintptr_t rva = 0xEA15FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlPlacedAttribute"; using Fn = Fn_get_StateCtrlPlacedAttribute; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlPlacedAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLPLACEDATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDTILECONTROLBINDER_GET_STATECTRLPLACEDATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftBoardTileControlBinder) == 0x20, "MechCraftCraftBoardTileControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
