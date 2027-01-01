#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLANETFESPILETOAST_CTOR_OFFSET UNITYSDK_OFFSET(0xF012C50)
#define RPG_CLIENT_PLANETFESPILETOAST_PILE_OFFSET UNITYSDK_OFFSET(0xEFCFDF0)
#define RPG_CLIENT_PLANETFESPILETOAST_INIT_OFFSET UNITYSDK_OFFSET(0xEFCFF50)
#define RPG_CLIENT_PLANETFESPILETOAST_SETENABLE_OFFSET UNITYSDK_OFFSET(0xEFD0170)
#define RPG_CLIENT_PLANETFESPILETOAST_SETPAUSE_OFFSET UNITYSDK_OFFSET(0xEFD0260)
#define RPG_CLIENT_PLANETFESPILETOAST_HIDEALL_OFFSET UNITYSDK_OFFSET(0xEFD01D0)
#define RPG_CLIENT_PLANETFESPILETOAST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEFD0310)
#define RPG_CLIENT_PLANETFESPILETOAST_UPDATE_OFFSET UNITYSDK_OFFSET(0xEFD0360)
#define RPG_CLIENT_PLANETFESPILETOAST_ADDTOPILE_OFFSET UNITYSDK_OFFSET(0xEFCFE90)
#define RPG_CLIENT_PLANETFESPILETOAST_FADEIN_OFFSET UNITYSDK_OFFSET(0xEFD06C0)
#define RPG_CLIENT_PLANETFESPILETOAST_SHOWING_OFFSET UNITYSDK_OFFSET(0xEFD07F0)
#define RPG_CLIENT_PLANETFESPILETOAST_FADEOUT_OFFSET UNITYSDK_OFFSET(0xF012290)
#define RPG_CLIENT_PLANETFESPILETOAST_ENTERMOVING_OFFSET UNITYSDK_OFFSET(0xF012570)
#define RPG_CLIENT_PLANETFESPILETOAST_ENDMOVING_OFFSET UNITYSDK_OFFSET(0xF012650)
#define RPG_CLIENT_PLANETFESPILETOAST_GETNEXTINDEX_OFFSET UNITYSDK_OFFSET(0xF012510)
#define RPG_CLIENT_PLANETFESPILETOAST_APPLYLATENCYLAG_OFFSET UNITYSDK_OFFSET(0xF0129A0)
#define RPG_CLIENT_PLANETFESPILETOAST_ONITEMADDTOPILE_OFFSET UNITYSDK_OFFSET(0xF0128A0)
#define RPG_CLIENT_PLANETFESPILETOAST_ONITEMHIDE_OFFSET UNITYSDK_OFFSET(0xF012450)

namespace RPG::Client {
namespace offsets {
struct PlanetFesPileToast_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69630u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ToastPrefab = 0x18u;
    static constexpr ::std::size_t kField_m_MaxCount = 0x20u;
    static constexpr ::std::size_t kField_m_Moving = 0x24u;
    static constexpr ::std::size_t kField_m_MovingPoint = 0x28u;
    static constexpr ::std::size_t kField_m_Header = 0x2Cu;
    static constexpr ::std::size_t kField_m_Items = 0x30u;
    static constexpr ::std::size_t kField_m_Msgs = 0x38u;
    static constexpr ::std::size_t kField_m_IsEnable = 0x40u;
    static constexpr ::std::size_t kField_m_IsPaused = 0x41u;
    static constexpr ::std::size_t kField_m_IsInited = 0x42u;
    static constexpr ::std::size_t kField_m_PrefabLoader = 0x48u;
    static constexpr ::std::size_t kField_m_OnAddToPileDelegate = 0x50u;
    static constexpr ::std::size_t kField_m_OnItemHideDelegate = 0x58u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF012C50u;
    static constexpr ::std::uintptr_t kRva_Pile = 0xEFCFDF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEFCFF50u;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0xEFD0170u;
    static constexpr ::std::uintptr_t kRva_SetPause = 0xEFD0260u;
    static constexpr ::std::uintptr_t kRva_HideAll = 0xEFD01D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEFD0310u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEFD0360u;
    static constexpr ::std::uintptr_t kRva_m_AddToPile = 0xEFCFE90u;
    static constexpr ::std::uintptr_t kRva_m_FadeIn = 0xEFD06C0u;
    static constexpr ::std::uintptr_t kRva_m_Showing = 0xEFD07F0u;
    static constexpr ::std::uintptr_t kRva_m_FadeOut = 0xF012290u;
    static constexpr ::std::uintptr_t kRva_m_EnterMoving = 0xF012570u;
    static constexpr ::std::uintptr_t kRva_m_EndMoving = 0xF012650u;
    static constexpr ::std::uintptr_t kRva_m_GetNextIndex = 0xF012510u;
    static constexpr ::std::uintptr_t kRva_m_ApplyLatencyLag = 0xF0129A0u;
    static constexpr ::std::uintptr_t kRva_m_OnItemAddToPile = 0xF0128A0u;
    static constexpr ::std::uintptr_t kRva_m_OnItemHide = 0xF012450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesPileToast_TypeDefinitionIndex = 69630u;
#pragma pack(push, 1)
class PlanetFesPileToast : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* ToastPrefab; // 0x18
    ::System::Int32 m_MaxCount; // 0x20
    ::System::Boolean m_Moving; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single m_MovingPoint; // 0x28
    ::System::UInt32 m_Header; // 0x2C
    ::Il2CppArray<::RPG::Client::PlanetFesToastItem*>* m_Items; // 0x30
    ::Il2CppObject* m_Msgs; // 0x38
    ::System::Boolean m_IsEnable; // 0x40
    ::System::Boolean m_IsPaused; // 0x41
    ::System::Boolean m_IsInited; // 0x42
    ::std::uint8_t _pad_0x43[0x5];
    ::RPG::Client::UIPrefabLoader* m_PrefabLoader; // 0x48
    ::Il2CppObject* m_OnAddToPileDelegate; // 0x50
    ::Il2CppObject* m_OnItemHideDelegate; // 0x58
    ::XLua::LuaTable* m_LuaTable; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF012C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pile = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pile { static constexpr ::std::uintptr_t rva = 0xEFCFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pile"; using Fn = Fn_Pile; };
    ::System::Void Pile(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_PILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_PILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEFCFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Int32 a1, ::Il2CppObject* a2, ::XLua::LuaTable* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0xEFD0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_SETENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPause { static constexpr ::std::uintptr_t rva = 0xEFD0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPause"; using Fn = Fn_SetPause; };
    ::System::Void SetPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_SETPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_SETPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideAll { static constexpr ::std::uintptr_t rva = 0xEFD01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAll"; using Fn = Fn_HideAll; };
    ::System::Void HideAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_HIDEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_HIDEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEFD0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEFD0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddToPile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddToPile { static constexpr ::std::uintptr_t rva = 0xEFCFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToPile"; using Fn = Fn_m_AddToPile; };
    ::System::Void m_AddToPile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_ADDTOPILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_ADDTOPILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FadeIn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FadeIn { static constexpr ::std::uintptr_t rva = 0xEFD06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FadeIn"; using Fn = Fn_m_FadeIn; };
    ::System::Void m_FadeIn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_FADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_FADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Showing = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_Showing { static constexpr ::std::uintptr_t rva = 0xEFD07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Showing"; using Fn = Fn_m_Showing; };
    ::System::Void m_Showing(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_SHOWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_SHOWING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FadeOut = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FadeOut { static constexpr ::std::uintptr_t rva = 0xF012290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FadeOut"; using Fn = Fn_m_FadeOut; };
    ::System::Void m_FadeOut(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_FADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_FADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnterMoving = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterMoving { static constexpr ::std::uintptr_t rva = 0xF012570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterMoving"; using Fn = Fn_m_EnterMoving; };
    ::System::Void m_EnterMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_ENTERMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_ENTERMOVING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EndMoving = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndMoving { static constexpr ::std::uintptr_t rva = 0xF012650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndMoving"; using Fn = Fn_m_EndMoving; };
    ::System::Void m_EndMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_ENDMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_ENDMOVING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNextIndex = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetNextIndex { static constexpr ::std::uintptr_t rva = 0xF012510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextIndex"; using Fn = Fn_m_GetNextIndex; };
    ::System::UInt32 m_GetNextIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_GETNEXTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_GETNEXTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyLatencyLag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyLatencyLag { static constexpr ::std::uintptr_t rva = 0xF0129A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyLatencyLag"; using Fn = Fn_m_ApplyLatencyLag; };
    ::System::Void m_ApplyLatencyLag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_APPLYLATENCYLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_APPLYLATENCYLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnItemAddToPile = ::System::Void (*)(void*, ::RPG::Client::PlanetFesToastItem*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnItemAddToPile { static constexpr ::std::uintptr_t rva = 0xF0128A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemAddToPile"; using Fn = Fn_m_OnItemAddToPile; };
    ::System::Void m_OnItemAddToPile(::RPG::Client::PlanetFesToastItem* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_ONITEMADDTOPILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesToastItem*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_ONITEMADDTOPILE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnItemHide = ::System::Void (*)(void*, ::RPG::Client::PlanetFesToastItem*, const ::MethodInfo*);
    struct Hook_m_OnItemHide { static constexpr ::std::uintptr_t rva = 0xF012450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemHide"; using Fn = Fn_m_OnItemHide; };
    ::System::Void m_OnItemHide(::RPG::Client::PlanetFesToastItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPILETOAST_ONITEMHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesToastItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPILETOAST_ONITEMHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesPileToast) == 0x68, "PlanetFesPileToast size mismatch");
static_assert(offsetof(PlanetFesPileToast, ToastPrefab) == 0x18, "PlanetFesPileToast.ToastPrefab offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_MaxCount) == 0x20, "PlanetFesPileToast.m_MaxCount offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_Moving) == 0x24, "PlanetFesPileToast.m_Moving offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_MovingPoint) == 0x28, "PlanetFesPileToast.m_MovingPoint offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_Header) == 0x2C, "PlanetFesPileToast.m_Header offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_Items) == 0x30, "PlanetFesPileToast.m_Items offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_Msgs) == 0x38, "PlanetFesPileToast.m_Msgs offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_IsEnable) == 0x40, "PlanetFesPileToast.m_IsEnable offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_IsPaused) == 0x41, "PlanetFesPileToast.m_IsPaused offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_IsInited) == 0x42, "PlanetFesPileToast.m_IsInited offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_PrefabLoader) == 0x48, "PlanetFesPileToast.m_PrefabLoader offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_OnAddToPileDelegate) == 0x50, "PlanetFesPileToast.m_OnAddToPileDelegate offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_OnItemHideDelegate) == 0x58, "PlanetFesPileToast.m_OnItemHideDelegate offset mismatch");
static_assert(offsetof(PlanetFesPileToast, m_LuaTable) == 0x60, "PlanetFesPileToast.m_LuaTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
