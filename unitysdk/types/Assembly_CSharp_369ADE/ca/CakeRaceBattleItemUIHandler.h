#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB96790)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB96910)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_LUACALL_DRAGBEGIN_OFFSET UNITYSDK_OFFSET(0xDBA43E0)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_LUACALL_DRAG_OFFSET UNITYSDK_OFFSET(0xDBA4470)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_LUACALL_DRAGEND_OFFSET UNITYSDK_OFFSET(0xDBA4570)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ISMOUSEINRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDBA4610)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_MOUSEPOSITIONTOLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xDBA47C0)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_NORMALIZEMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0xDBA4940)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_CLAMPMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0xDBA4A00)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_GETCENTERMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0xDBA4B40)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_GETLEFTSTICKINPUTVECTORSCALEDBYSCREENWIDTH_OFFSET UNITYSDK_OFFSET(0xDBA4BF0)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAGBEGIN_OFFSET UNITYSDK_OFFSET(0xDBA4D70)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAGBEGIN_OFFSET UNITYSDK_OFFSET(0xDBA4DF0)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAG_OFFSET UNITYSDK_OFFSET(0xDBA4E70)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAG_OFFSET UNITYSDK_OFFSET(0xDBA4EF0)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAGEND_OFFSET UNITYSDK_OFFSET(0xDBA4F70)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAGEND_OFFSET UNITYSDK_OFFSET(0xDBA4FF0)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAGTOCORNER_OFFSET UNITYSDK_OFFSET(0xDBA5070)
#define RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAGTOCORNER_OFFSET UNITYSDK_OFFSET(0xDBA50F0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceBattleItemUIHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65622u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnDragBegin = 0x10u;
    static constexpr ::std::size_t kField_OnDrag = 0x18u;
    static constexpr ::std::size_t kField_OnDragToCorner = 0x20u;
    static constexpr ::std::size_t kField_OnDragEnd = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB96790u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB96910u;
    static constexpr ::std::uintptr_t kRva_LuaCall_DragBegin = 0xDBA43E0u;
    static constexpr ::std::uintptr_t kRva_LuaCall_Drag = 0xDBA4470u;
    static constexpr ::std::uintptr_t kRva_LuaCall_DragEnd = 0xDBA4570u;
    static constexpr ::std::uintptr_t kRva_IsMouseInRectTransform = 0xDBA4610u;
    static constexpr ::std::uintptr_t kRva_MousePositionToLocalPosition = 0xDBA47C0u;
    static constexpr ::std::uintptr_t kRva_NormalizeMousePosition = 0xDBA4940u;
    static constexpr ::std::uintptr_t kRva_ClampMousePosition = 0xDBA4A00u;
    static constexpr ::std::uintptr_t kRva_GetCenterMousePosition = 0xDBA4B40u;
    static constexpr ::std::uintptr_t kRva_GetLeftStickInputVectorScaledByScreenWidth = 0xDBA4BF0u;
    static constexpr ::std::uintptr_t kRva_add_OnDragBegin = 0xDBA4D70u;
    static constexpr ::std::uintptr_t kRva_remove_OnDragBegin = 0xDBA4DF0u;
    static constexpr ::std::uintptr_t kRva_add_OnDrag = 0xDBA4E70u;
    static constexpr ::std::uintptr_t kRva_remove_OnDrag = 0xDBA4EF0u;
    static constexpr ::std::uintptr_t kRva_add_OnDragEnd = 0xDBA4F70u;
    static constexpr ::std::uintptr_t kRva_remove_OnDragEnd = 0xDBA4FF0u;
    static constexpr ::std::uintptr_t kRva_add_OnDragToCorner = 0xDBA5070u;
    static constexpr ::std::uintptr_t kRva_remove_OnDragToCorner = 0xDBA50F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceBattleItemUIHandler_TypeDefinitionIndex = 65622u;
#pragma pack(push, 1)
class CakeRaceBattleItemUIHandler : public ::Il2CppObject {
public:
    using MouseCornerPositionType = ::RPG::Client::CakeRaceBattleItemUIHandler__MouseCornerPositionType;
    using DragBeginDelegate = ::RPG::Client::CakeRaceBattleItemUIHandler__DragBeginDelegate;
    using DragDelegate = ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate;
    using DragCornerDelegate = ::RPG::Client::CakeRaceBattleItemUIHandler__DragCornerDelegate;
    ::RPG::Client::CakeRaceBattleItemUIHandler__DragBeginDelegate* OnDragBegin; // 0x10
    ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate* OnDrag; // 0x18
    ::RPG::Client::CakeRaceBattleItemUIHandler__DragCornerDelegate* OnDragToCorner; // 0x20
    ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate* OnDragEnd; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB96790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB96910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LuaCall_DragBegin = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LuaCall_DragBegin { static constexpr ::std::uintptr_t rva = 0xDBA43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaCall_DragBegin"; using Fn = Fn_LuaCall_DragBegin; };
    ::System::Void LuaCall_DragBegin(::System::UInt32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_LUACALL_DRAGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_LUACALL_DRAGBEGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LuaCall_Drag = ::System::Boolean (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_LuaCall_Drag { static constexpr ::std::uintptr_t rva = 0xDBA4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaCall_Drag"; using Fn = Fn_LuaCall_Drag; };
    ::System::Boolean LuaCall_Drag(::System::UInt32 a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_LUACALL_DRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_LUACALL_DRAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LuaCall_DragEnd = ::System::Boolean (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LuaCall_DragEnd { static constexpr ::std::uintptr_t rva = 0xDBA4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaCall_DragEnd"; using Fn = Fn_LuaCall_DragEnd; };
    ::System::Boolean LuaCall_DragEnd(::System::UInt32 a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_LUACALL_DRAGEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_LUACALL_DRAGEND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsMouseInRectTransform = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_IsMouseInRectTransform { static constexpr ::std::uintptr_t rva = 0xDBA4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMouseInRectTransform"; using Fn = Fn_IsMouseInRectTransform; };
    static ::System::Boolean IsMouseInRectTransform(::UnityEngine::Vector2 a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ISMOUSEINRECTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ISMOUSEINRECTTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MousePositionToLocalPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_MousePositionToLocalPosition { static constexpr ::std::uintptr_t rva = 0xDBA47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MousePositionToLocalPosition"; using Fn = Fn_MousePositionToLocalPosition; };
    static ::UnityEngine::Vector3 MousePositionToLocalPosition(::UnityEngine::Vector2 a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_MOUSEPOSITIONTOLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_MOUSEPOSITIONTOLOCALPOSITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NormalizeMousePosition = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NormalizeMousePosition { static constexpr ::std::uintptr_t rva = 0xDBA4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizeMousePosition"; using Fn = Fn_NormalizeMousePosition; };
    static ::UnityEngine::Vector2 NormalizeMousePosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_NORMALIZEMOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_NORMALIZEMOUSEPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClampMousePosition = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ClampMousePosition { static constexpr ::std::uintptr_t rva = 0xDBA4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampMousePosition"; using Fn = Fn_ClampMousePosition; };
    static ::UnityEngine::Vector2 ClampMousePosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_CLAMPMOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_CLAMPMOUSEPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCenterMousePosition = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_GetCenterMousePosition { static constexpr ::std::uintptr_t rva = 0xDBA4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCenterMousePosition"; using Fn = Fn_GetCenterMousePosition; };
    static ::UnityEngine::Vector2 GetCenterMousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_GETCENTERMOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_GETCENTERMOUSEPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLeftStickInputVectorScaledByScreenWidth = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_GetLeftStickInputVectorScaledByScreenWidth { static constexpr ::std::uintptr_t rva = 0xDBA4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeftStickInputVectorScaledByScreenWidth"; using Fn = Fn_GetLeftStickInputVectorScaledByScreenWidth; };
    static ::UnityEngine::Vector2 GetLeftStickInputVectorScaledByScreenWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_GETLEFTSTICKINPUTVECTORSCALEDBYSCREENWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_GETLEFTSTICKINPUTVECTORSCALEDBYSCREENWIDTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_add_OnDragBegin = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragBeginDelegate*, const ::MethodInfo*);
    struct Hook_add_OnDragBegin { static constexpr ::std::uintptr_t rva = 0xDBA4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDragBegin"; using Fn = Fn_add_OnDragBegin; };
    ::System::Void add_OnDragBegin(::RPG::Client::CakeRaceBattleItemUIHandler__DragBeginDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragBeginDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAGBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnDragBegin = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragBeginDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnDragBegin { static constexpr ::std::uintptr_t rva = 0xDBA4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDragBegin"; using Fn = Fn_remove_OnDragBegin; };
    ::System::Void remove_OnDragBegin(::RPG::Client::CakeRaceBattleItemUIHandler__DragBeginDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragBeginDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAGBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnDrag = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate*, const ::MethodInfo*);
    struct Hook_add_OnDrag { static constexpr ::std::uintptr_t rva = 0xDBA4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDrag"; using Fn = Fn_add_OnDrag; };
    ::System::Void add_OnDrag(::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnDrag = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnDrag { static constexpr ::std::uintptr_t rva = 0xDBA4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDrag"; using Fn = Fn_remove_OnDrag; };
    ::System::Void remove_OnDrag(::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnDragEnd = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate*, const ::MethodInfo*);
    struct Hook_add_OnDragEnd { static constexpr ::std::uintptr_t rva = 0xDBA4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDragEnd"; using Fn = Fn_add_OnDragEnd; };
    ::System::Void add_OnDragEnd(::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnDragEnd = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnDragEnd { static constexpr ::std::uintptr_t rva = 0xDBA4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDragEnd"; using Fn = Fn_remove_OnDragEnd; };
    ::System::Void remove_OnDragEnd(::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnDragToCorner = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragCornerDelegate*, const ::MethodInfo*);
    struct Hook_add_OnDragToCorner { static constexpr ::std::uintptr_t rva = 0xDBA5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDragToCorner"; using Fn = Fn_add_OnDragToCorner; };
    ::System::Void add_OnDragToCorner(::RPG::Client::CakeRaceBattleItemUIHandler__DragCornerDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAGTOCORNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragCornerDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_ADD_ONDRAGTOCORNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnDragToCorner = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragCornerDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnDragToCorner { static constexpr ::std::uintptr_t rva = 0xDBA50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDragToCorner"; using Fn = Fn_remove_OnDragToCorner; };
    ::System::Void remove_OnDragToCorner(::RPG::Client::CakeRaceBattleItemUIHandler__DragCornerDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAGTOCORNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__DragCornerDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEBATTLEITEMUIHANDLER_REMOVE_ONDRAGTOCORNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceBattleItemUIHandler) == 0x30, "CakeRaceBattleItemUIHandler size mismatch");
static_assert(offsetof(CakeRaceBattleItemUIHandler, OnDragBegin) == 0x10, "CakeRaceBattleItemUIHandler.OnDragBegin offset mismatch");
static_assert(offsetof(CakeRaceBattleItemUIHandler, OnDrag) == 0x18, "CakeRaceBattleItemUIHandler.OnDrag offset mismatch");
static_assert(offsetof(CakeRaceBattleItemUIHandler, OnDragToCorner) == 0x20, "CakeRaceBattleItemUIHandler.OnDragToCorner offset mismatch");
static_assert(offsetof(CakeRaceBattleItemUIHandler, OnDragEnd) == 0x28, "CakeRaceBattleItemUIHandler.OnDragEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
