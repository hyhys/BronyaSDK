#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UISCALABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A3690)
#define RPG_CLIENT_UISCALABLE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF8A2B10)
#define RPG_CLIENT_UISCALABLE_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xF8A2C00)
#define RPG_CLIENT_UISCALABLE_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF8A2FC0)
#define RPG_CLIENT_UISCALABLE_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF8A3380)
#define RPG_CLIENT_UISCALABLE_SETPOINTERDOWNCALLBACK_OFFSET UNITYSDK_OFFSET(0xF8A3400)
#define RPG_CLIENT_UISCALABLE_SETPOINTERUPCALLBACK_OFFSET UNITYSDK_OFFSET(0xF8A3460)
#define RPG_CLIENT_UISCALABLE_SIMULATESCALE_OFFSET UNITYSDK_OFFSET(0xF8A34C0)
#define RPG_CLIENT_UISCALABLE_INITBEGINDATA_OFFSET UNITYSDK_OFFSET(0xF8A2E90)
#define RPG_CLIENT_UISCALABLE_TRYSETSCALE_OFFSET UNITYSDK_OFFSET(0xF8A3540)
#define RPG_CLIENT_UISCALABLE_GET_MAXSCALE_OFFSET UNITYSDK_OFFSET(0xF8A3650)
#define RPG_CLIENT_UISCALABLE_SET_MAXSCALE_OFFSET UNITYSDK_OFFSET(0xF8A3660)
#define RPG_CLIENT_UISCALABLE_GET_MINSCALE_OFFSET UNITYSDK_OFFSET(0xF8A3670)
#define RPG_CLIENT_UISCALABLE_SET_MINSCALE_OFFSET UNITYSDK_OFFSET(0xF8A3680)

namespace RPG::Client {
namespace offsets {
struct UIScalable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72272u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Root = 0x18u;
    static constexpr ::std::size_t kField_m_UseSize = 0x20u;
    static constexpr ::std::size_t kField_m_MaxScale = 0x24u;
    static constexpr ::std::size_t kField_m_MinScale = 0x28u;
    static constexpr ::std::size_t kField_m_BeginDistance = 0x2Cu;
    static constexpr ::std::size_t kField_m_BeginScale = 0x30u;
    static constexpr ::std::size_t kField_m_OriginSize = 0x3Cu;
    static constexpr ::std::size_t kField_m_BeginSize = 0x44u;
    static constexpr ::std::size_t kField_m_PointerDownCallback = 0x50u;
    static constexpr ::std::size_t kField_m_PointerDownCallbackParam = 0x58u;
    static constexpr ::std::size_t kField_m_PointerUpCallback = 0x60u;
    static constexpr ::std::size_t kField_m_PointerUpCallbackParam = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8A3690u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF8A2B10u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xF8A2C00u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF8A2FC0u;
    static constexpr int kSlot_OnDrag = 6;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xF8A3380u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_SetPointerDownCallback = 0xF8A3400u;
    static constexpr ::std::uintptr_t kRva_SetPointerUpCallback = 0xF8A3460u;
    static constexpr ::std::uintptr_t kRva_SimulateScale = 0xF8A34C0u;
    static constexpr ::std::uintptr_t kRva_m_InitBeginData = 0xF8A2E90u;
    static constexpr ::std::uintptr_t kRva_m_TrySetScale = 0xF8A3540u;
    static constexpr ::std::uintptr_t kRva_get_MaxScale = 0xF8A3650u;
    static constexpr ::std::uintptr_t kRva_set_MaxScale = 0xF8A3660u;
    static constexpr ::std::uintptr_t kRva_get_MinScale = 0xF8A3670u;
    static constexpr ::std::uintptr_t kRva_set_MinScale = 0xF8A3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIScalable_TypeDefinitionIndex = 72272u;
#pragma pack(push, 1)
class UIScalable : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_Root; // 0x18
    ::System::Boolean m_UseSize; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single m_MaxScale; // 0x24
    ::System::Single m_MinScale; // 0x28
    ::System::Single m_BeginDistance; // 0x2C
    ::UnityEngine::Vector3 m_BeginScale; // 0x30
    ::UnityEngine::Vector2 m_OriginSize; // 0x3C
    ::UnityEngine::Vector2 m_BeginSize; // 0x44
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppObject* m_PointerDownCallback; // 0x50
    ::Il2CppObject* m_PointerDownCallbackParam; // 0x58
    ::Il2CppObject* m_PointerUpCallback; // 0x60
    ::Il2CppObject* m_PointerUpCallbackParam; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8A3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF8A2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xF8A2C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF8A2FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xF8A3380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetPointerDownCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPointerDownCallback { static constexpr ::std::uintptr_t rva = 0xF8A3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerDownCallback"; using Fn = Fn_SetPointerDownCallback; };
    ::System::Void SetPointerDownCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_SETPOINTERDOWNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_SETPOINTERDOWNCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPointerUpCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPointerUpCallback { static constexpr ::std::uintptr_t rva = 0xF8A3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerUpCallback"; using Fn = Fn_SetPointerUpCallback; };
    ::System::Void SetPointerUpCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_SETPOINTERUPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_SETPOINTERUPCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SimulateScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SimulateScale { static constexpr ::std::uintptr_t rva = 0xF8A34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateScale"; using Fn = Fn_SimulateScale; };
    ::System::Void SimulateScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_SIMULATESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_SIMULATESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitBeginData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBeginData { static constexpr ::std::uintptr_t rva = 0xF8A2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBeginData"; using Fn = Fn_m_InitBeginData; };
    ::System::Void m_InitBeginData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_INITBEGINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_INITBEGINDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySetScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TrySetScale { static constexpr ::std::uintptr_t rva = 0xF8A3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetScale"; using Fn = Fn_m_TrySetScale; };
    ::System::Void m_TrySetScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_TRYSETSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_TRYSETSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScale { static constexpr ::std::uintptr_t rva = 0xF8A3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScale"; using Fn = Fn_get_MaxScale; };
    ::System::Single get_MaxScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_GET_MAXSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_GET_MAXSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxScale { static constexpr ::std::uintptr_t rva = 0xF8A3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxScale"; using Fn = Fn_set_MaxScale; };
    ::System::Void set_MaxScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_SET_MAXSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_SET_MAXSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinScale { static constexpr ::std::uintptr_t rva = 0xF8A3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinScale"; using Fn = Fn_get_MinScale; };
    ::System::Single get_MinScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_GET_MINSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_GET_MINSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MinScale { static constexpr ::std::uintptr_t rva = 0xF8A3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinScale"; using Fn = Fn_set_MinScale; };
    ::System::Void set_MinScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCALABLE_SET_MINSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCALABLE_SET_MINSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIScalable) == 0x70, "UIScalable size mismatch");
static_assert(offsetof(UIScalable, m_Root) == 0x18, "UIScalable.m_Root offset mismatch");
static_assert(offsetof(UIScalable, m_UseSize) == 0x20, "UIScalable.m_UseSize offset mismatch");
static_assert(offsetof(UIScalable, m_MaxScale) == 0x24, "UIScalable.m_MaxScale offset mismatch");
static_assert(offsetof(UIScalable, m_MinScale) == 0x28, "UIScalable.m_MinScale offset mismatch");
static_assert(offsetof(UIScalable, m_BeginDistance) == 0x2C, "UIScalable.m_BeginDistance offset mismatch");
static_assert(offsetof(UIScalable, m_BeginScale) == 0x30, "UIScalable.m_BeginScale offset mismatch");
static_assert(offsetof(UIScalable, m_OriginSize) == 0x3C, "UIScalable.m_OriginSize offset mismatch");
static_assert(offsetof(UIScalable, m_BeginSize) == 0x44, "UIScalable.m_BeginSize offset mismatch");
static_assert(offsetof(UIScalable, m_PointerDownCallback) == 0x50, "UIScalable.m_PointerDownCallback offset mismatch");
static_assert(offsetof(UIScalable, m_PointerDownCallbackParam) == 0x58, "UIScalable.m_PointerDownCallbackParam offset mismatch");
static_assert(offsetof(UIScalable, m_PointerUpCallback) == 0x60, "UIScalable.m_PointerUpCallback offset mismatch");
static_assert(offsetof(UIScalable, m_PointerUpCallbackParam) == 0x68, "UIScalable.m_PointerUpCallbackParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
