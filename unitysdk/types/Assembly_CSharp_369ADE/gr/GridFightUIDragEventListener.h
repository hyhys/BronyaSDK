#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xE69A7E0)
#define RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE699FE0)
#define RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONSTARTDRAG_OFFSET UNITYSDK_OFFSET(0xE69A250)
#define RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_ADDDISABLECANVASGROUP_OFFSET UNITYSDK_OFFSET(0xE69A550)
#define RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_REMOVEDISABLECANVASGROUP_OFFSET UNITYSDK_OFFSET(0xE69A630)
#define RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE69A6C0)

namespace RPG::Client {
namespace offsets {
struct GridFightUIDragEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76397u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectableArray = 0x18u;
    static constexpr ::std::size_t kField_m_DisableCanvasGroupList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69A7E0u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IUIDragEventListener_OnEndDrag = 0xE699FE0u;
    static constexpr int kSlot_RPG_Client_IUIDragEventListener_OnEndDrag = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IUIDragEventListener_OnStartDrag = 0xE69A250u;
    static constexpr int kSlot_RPG_Client_IUIDragEventListener_OnStartDrag = 4;
    static constexpr ::std::uintptr_t kRva_AddDisableCanvasGroup = 0xE69A550u;
    static constexpr ::std::uintptr_t kRva_RemoveDisableCanvasGroup = 0xE69A630u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE69A6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUIDragEventListener_TypeDefinitionIndex = 76397u;
#pragma pack(push, 1)
class GridFightUIDragEventListener : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::UI::Selectable*>* m_SelectableArray; // 0x18
    ::Il2CppList<::UnityEngine::CanvasGroup*>* m_DisableCanvasGroupList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IUIDragEventListener_OnEndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IUIDragEventListener_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xE699FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.IUIDragEventListener.OnEndDrag"; using Fn = Fn_RPG_Client_IUIDragEventListener_OnEndDrag; };
    ::System::Void RPG_Client_IUIDragEventListener_OnEndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IUIDragEventListener_OnEndDrag() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_IUIDragEventListener_OnStartDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IUIDragEventListener_OnStartDrag { static constexpr ::std::uintptr_t rva = 0xE69A250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.Client.IUIDragEventListener.OnStartDrag"; using Fn = Fn_RPG_Client_IUIDragEventListener_OnStartDrag; };
    ::System::Void RPG_Client_IUIDragEventListener_OnStartDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONSTARTDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONSTARTDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IUIDragEventListener_OnStartDrag() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddDisableCanvasGroup = ::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*);
    struct Hook_AddDisableCanvasGroup { static constexpr ::std::uintptr_t rva = 0xE69A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDisableCanvasGroup"; using Fn = Fn_AddDisableCanvasGroup; };
    ::System::Void AddDisableCanvasGroup(::UnityEngine::CanvasGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_ADDDISABLECANVASGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_ADDDISABLECANVASGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDisableCanvasGroup = ::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*);
    struct Hook_RemoveDisableCanvasGroup { static constexpr ::std::uintptr_t rva = 0xE69A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDisableCanvasGroup"; using Fn = Fn_RemoveDisableCanvasGroup; };
    ::System::Void RemoveDisableCanvasGroup(::UnityEngine::CanvasGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_REMOVEDISABLECANVASGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_REMOVEDISABLECANVASGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE69A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIDRAGEVENTLISTENER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUIDragEventListener) == 0x28, "GridFightUIDragEventListener size mismatch");
static_assert(offsetof(GridFightUIDragEventListener, m_SelectableArray) == 0x18, "GridFightUIDragEventListener.m_SelectableArray offset mismatch");
static_assert(offsetof(GridFightUIDragEventListener, m_DisableCanvasGroupList) == 0x20, "GridFightUIDragEventListener.m_DisableCanvasGroupList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
