#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B5320)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_GET_PREFAB_OFFSET UNITYSDK_OFFSET(0xF0BF1E0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_SET_VIEW_OFFSET UNITYSDK_OFFSET(0xF0BF2E0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xF0BF2F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_GET_STATETYPE_OFFSET_2 UNITYSDK_OFFSET(0xF0BF300)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_INIT_OFFSET UNITYSDK_OFFSET(0xF0BF380)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_PREPAREONSTARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0BF3E0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_PREPAREVIEWONENTER_OFFSET UNITYSDK_OFFSET(0xF0BF460)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_ONENTER_OFFSET UNITYSDK_OFFSET(0xF0B3CB0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF0B4B20)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_CLEARVIEWONEXIT_OFFSET UNITYSDK_OFFSET(0xF0BF630)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0BF840)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_SWITCHTO_OFFSET UNITYSDK_OFFSET(0xF0BF890)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_EXIT_OFFSET UNITYSDK_OFFSET(0xF0BFBA0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF0BFC90)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_CACHEVIRTUALCAMERAOBJECT_OFFSET UNITYSDK_OFFSET(0xF0BF720)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleMonoStateBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83023u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateMachine = 0x10u;
    static constexpr ::std::size_t kField_m_SharedContext = 0x18u;
    static constexpr ::std::size_t kField_u_u_View_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B5320u;
    static constexpr ::std::uintptr_t kRva_get_u_Prefab = 0xF0BF1E0u;
    static constexpr ::std::uintptr_t kRva_set_u_View = 0xF0BF2E0u;
    static constexpr ::std::uintptr_t kRva_get_u_View = 0xF0BF2F0u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0xF0BF300u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF0BF380u;
    static constexpr int kSlot_Init = 10;
    static constexpr ::std::uintptr_t kRva_PrepareOnStartPuzzle = 0xF0BF3E0u;
    static constexpr int kSlot_PrepareOnStartPuzzle = 11;
    static constexpr ::std::uintptr_t kRva_m_PrepareViewOnEnter = 0xF0BF460u;
    static constexpr int kSlot_m_PrepareViewOnEnter = 12;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF0B3CB0u;
    static constexpr int kSlot_OnEnter = 13;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF0B4B20u;
    static constexpr int kSlot_OnExit = 14;
    static constexpr ::std::uintptr_t kRva_m_ClearViewOnExit = 0xF0BF630u;
    static constexpr int kSlot_m_ClearViewOnExit = 15;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0BF840u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_SwitchTo = 0xF0BF890u;
    static constexpr ::std::uintptr_t kRva_Exit = 0xF0BFBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChanged = 0xF0BFC90u;
    static constexpr int kSlot_m_OnUIScreenSizeChanged = 17;
    static constexpr ::std::uintptr_t kRva_m_CacheVirtualCameraObject = 0xF0BF720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleMonoStateBase_TypeDefinitionIndex = 83023u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleMonoStateBase : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::IChimeraDuelMainPuzzleStateMachine* m_StateMachine; // 0x10
    ::JLJCPILKAEG* m_SharedContext; // 0x18
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* u_u_View_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Prefab = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Prefab { static constexpr ::std::uintptr_t rva = 0xF0BF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Prefab"; using Fn = Fn_get_u_Prefab; };
    ::UnityEngine::GameObject* get_u_Prefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_GET_PREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_GET_PREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_View = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView*, const ::MethodInfo*);
    struct Hook_set_u_View { static constexpr ::std::uintptr_t rva = 0xF0BF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__View"; using Fn = Fn_set_u_View; };
    ::System::Void set_u_View(::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_SET_VIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_SET_VIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_View = ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_View { static constexpr ::std::uintptr_t rva = 0xF0BF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__View"; using Fn = Fn_get_u_View; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* get_u_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0xF0BF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_GET_STATETYPE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_GET_STATETYPE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::IChimeraDuelMainPuzzleStateMachine*, ::JLJCPILKAEG*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF0BF380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::IChimeraDuelMainPuzzleStateMachine* a1, ::JLJCPILKAEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::IChimeraDuelMainPuzzleStateMachine*, ::JLJCPILKAEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::Prop::IChimeraDuelMainPuzzleStateMachine* a1, ::JLJCPILKAEG* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_PrepareOnStartPuzzle = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareOnStartPuzzle { static constexpr ::std::uintptr_t rva = 0xF0BF3E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PrepareOnStartPuzzle"; using Fn = Fn_PrepareOnStartPuzzle; };
    ::RPG::Client::Promises::IPromise* PrepareOnStartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_PREPAREONSTARTPUZZLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_PREPAREONSTARTPUZZLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_PrepareOnStartPuzzle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_PrepareViewOnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareViewOnEnter { static constexpr ::std::uintptr_t rva = 0xF0BF460u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareViewOnEnter"; using Fn = Fn_m_PrepareViewOnEnter; };
    ::System::Void m_PrepareViewOnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_PREPAREVIEWONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_PREPAREVIEWONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_PrepareViewOnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF0B3CB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF0B4B20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_ClearViewOnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearViewOnExit { static constexpr ::std::uintptr_t rva = 0xF0BF630u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_ClearViewOnExit"; using Fn = Fn_m_ClearViewOnExit; };
    ::System::Void m_ClearViewOnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_CLEARVIEWONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_CLEARVIEWONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ClearViewOnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0BF840u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_SwitchTo = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, const ::MethodInfo*);
    struct Hook_SwitchTo { static constexpr ::std::uintptr_t rva = 0xF0BF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchTo"; using Fn = Fn_SwitchTo; };
    ::System::Void SwitchTo(::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_SWITCHTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_SWITCHTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xF0BFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF0BFC90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "_OnUIScreenSizeChanged"; using Fn = Fn_m_OnUIScreenSizeChanged; };
    ::System::Void m_OnUIScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnUIScreenSizeChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_m_CacheVirtualCameraObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CacheVirtualCameraObject { static constexpr ::std::uintptr_t rva = 0xF0BF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CacheVirtualCameraObject"; using Fn = Fn_m_CacheVirtualCameraObject; };
    ::System::Void m_CacheVirtualCameraObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_CACHEVIRTUALCAMERAOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMONOSTATEBASE_CACHEVIRTUALCAMERAOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleMonoStateBase) == 0x28, "ChimeraDuelMainPuzzleMonoStateBase size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMonoStateBase, m_StateMachine) == 0x10, "ChimeraDuelMainPuzzleMonoStateBase.m_StateMachine offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMonoStateBase, m_SharedContext) == 0x18, "ChimeraDuelMainPuzzleMonoStateBase.m_SharedContext offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMonoStateBase, u_u_View_k_u_BackingField) == 0x20, "ChimeraDuelMainPuzzleMonoStateBase.u_u_View_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
