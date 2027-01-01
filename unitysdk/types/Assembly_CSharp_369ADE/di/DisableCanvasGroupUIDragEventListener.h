#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD0710)
#define RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xDFD0330)
#define RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONSTARTDRAG_OFFSET UNITYSDK_OFFSET(0xDFD0450)
#define RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_ADDDISABLECANVASGROUP_OFFSET UNITYSDK_OFFSET(0xDFD0570)
#define RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_REMOVEDISABLECANVASGROUP_OFFSET UNITYSDK_OFFSET(0xDFD0670)

namespace RPG::Client {
namespace offsets {
struct DisableCanvasGroupUIDragEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76395u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisableCanvasGroupList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD0710u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IUIDragEventListener_OnEndDrag = 0xDFD0330u;
    static constexpr int kSlot_RPG_Client_IUIDragEventListener_OnEndDrag = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IUIDragEventListener_OnStartDrag = 0xDFD0450u;
    static constexpr int kSlot_RPG_Client_IUIDragEventListener_OnStartDrag = 4;
    static constexpr ::std::uintptr_t kRva_AddDisableCanvasGroup = 0xDFD0570u;
    static constexpr ::std::uintptr_t kRva_RemoveDisableCanvasGroup = 0xDFD0670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DisableCanvasGroupUIDragEventListener_TypeDefinitionIndex = 76395u;
#pragma pack(push, 1)
class DisableCanvasGroupUIDragEventListener : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::CanvasGroup*>* m_DisableCanvasGroupList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IUIDragEventListener_OnEndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IUIDragEventListener_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xDFD0330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.IUIDragEventListener.OnEndDrag"; using Fn = Fn_RPG_Client_IUIDragEventListener_OnEndDrag; };
    ::System::Void RPG_Client_IUIDragEventListener_OnEndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IUIDragEventListener_OnEndDrag() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_IUIDragEventListener_OnStartDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IUIDragEventListener_OnStartDrag { static constexpr ::std::uintptr_t rva = 0xDFD0450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.Client.IUIDragEventListener.OnStartDrag"; using Fn = Fn_RPG_Client_IUIDragEventListener_OnStartDrag; };
    ::System::Void RPG_Client_IUIDragEventListener_OnStartDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONSTARTDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_RPG_CLIENT_IUIDRAGEVENTLISTENER_ONSTARTDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IUIDragEventListener_OnStartDrag() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddDisableCanvasGroup = ::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*);
    struct Hook_AddDisableCanvasGroup { static constexpr ::std::uintptr_t rva = 0xDFD0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDisableCanvasGroup"; using Fn = Fn_AddDisableCanvasGroup; };
    ::System::Void AddDisableCanvasGroup(::UnityEngine::CanvasGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_ADDDISABLECANVASGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_ADDDISABLECANVASGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDisableCanvasGroup = ::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*);
    struct Hook_RemoveDisableCanvasGroup { static constexpr ::std::uintptr_t rva = 0xDFD0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDisableCanvasGroup"; using Fn = Fn_RemoveDisableCanvasGroup; };
    ::System::Void RemoveDisableCanvasGroup(::UnityEngine::CanvasGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_REMOVEDISABLECANVASGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLECANVASGROUPUIDRAGEVENTLISTENER_REMOVEDISABLECANVASGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DisableCanvasGroupUIDragEventListener) == 0x20, "DisableCanvasGroupUIDragEventListener size mismatch");
static_assert(offsetof(DisableCanvasGroupUIDragEventListener, m_DisableCanvasGroupList) == 0x18, "DisableCanvasGroupUIDragEventListener.m_DisableCanvasGroupList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
