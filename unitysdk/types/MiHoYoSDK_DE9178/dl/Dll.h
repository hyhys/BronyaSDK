#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_DLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE06970)
#define MIHOYO_SDK_DLL_ADD_ONTAB_OFFSET UNITYSDK_OFFSET(0x1DE06060)
#define MIHOYO_SDK_DLL_REMOVE_ONTAB_OFFSET UNITYSDK_OFFSET(0x1DE060C0)
#define MIHOYO_SDK_DLL_ADD_ONRETURN_OFFSET UNITYSDK_OFFSET(0x1DE06120)
#define MIHOYO_SDK_DLL_REMOVE_ONRETURN_OFFSET UNITYSDK_OFFSET(0x1DE06180)
#define MIHOYO_SDK_DLL_ADD_ONESC_OFFSET UNITYSDK_OFFSET(0x1DE061E0)
#define MIHOYO_SDK_DLL_REMOVE_ONESC_OFFSET UNITYSDK_OFFSET(0x1DE06240)
#define MIHOYO_SDK_DLL_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE062A0)
#define MIHOYO_SDK_DLL_ADD_DLLDESTROYHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE06340)
#define MIHOYO_SDK_DLL_REMOVE_DLLDESTROYHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE063A0)
#define MIHOYO_SDK_DLL_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DE06400)
#define MIHOYO_SDK_DLL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DE06960)

namespace MiHoYo::SDK {
namespace offsets {
struct Dll_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7993u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnTab = 0x18u;
    static constexpr ::std::size_t kField_OnReturn = 0x20u;
    static constexpr ::std::size_t kField_OnEsc = 0x28u;
    static constexpr ::std::size_t kField_escFromWin32 = 0x30u;
    static constexpr ::std::size_t kField_DLLDestroyHandler = 0x38u;
    static constexpr ::std::uint32_t kStatic__instance = 0x47810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE06970u;
    static constexpr ::std::uintptr_t kRva_add_OnTab = 0x1DE06060u;
    static constexpr ::std::uintptr_t kRva_remove_OnTab = 0x1DE060C0u;
    static constexpr ::std::uintptr_t kRva_add_OnReturn = 0x1DE06120u;
    static constexpr ::std::uintptr_t kRva_remove_OnReturn = 0x1DE06180u;
    static constexpr ::std::uintptr_t kRva_add_OnEsc = 0x1DE061E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnEsc = 0x1DE06240u;
    static constexpr ::std::uintptr_t kRva_Instance = 0x1DE062A0u;
    static constexpr ::std::uintptr_t kRva_add_DLLDestroyHandler = 0x1DE06340u;
    static constexpr ::std::uintptr_t kRva_remove_DLLDestroyHandler = 0x1DE063A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DE06400u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DE06960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Dll_TypeDefinitionIndex = 7993u;
#pragma pack(push, 1)
class Dll : public ::UnityEngine::MonoBehaviour {
public:
    using OnDestroyDelegate = ::MiHoYo::SDK::Dll__OnDestroyDelegate;
    ::System::Action* OnTab; // 0x18
    ::System::Action* OnReturn; // 0x20
    ::System::Action* OnEsc; // 0x28
    ::System::Boolean escFromWin32; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::MiHoYo::SDK::Dll__OnDestroyDelegate* DLLDestroyHandler; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Dll** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Dll**>(::Il2CppClass::GetStaticFieldFromIndex(Dll_TypeDefinitionIndex, 0x47810u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE06970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnTab = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnTab { static constexpr ::std::uintptr_t rva = 0x1DE06060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnTab"; using Fn = Fn_add_OnTab; };
    ::System::Void add_OnTab(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_ADD_ONTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_ADD_ONTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnTab = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnTab { static constexpr ::std::uintptr_t rva = 0x1DE060C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnTab"; using Fn = Fn_remove_OnTab; };
    ::System::Void remove_OnTab(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_REMOVE_ONTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_REMOVE_ONTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnReturn = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnReturn { static constexpr ::std::uintptr_t rva = 0x1DE06120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnReturn"; using Fn = Fn_add_OnReturn; };
    ::System::Void add_OnReturn(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_ADD_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_ADD_ONRETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnReturn = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnReturn { static constexpr ::std::uintptr_t rva = 0x1DE06180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnReturn"; using Fn = Fn_remove_OnReturn; };
    ::System::Void remove_OnReturn(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_REMOVE_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_REMOVE_ONRETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnEsc = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnEsc { static constexpr ::std::uintptr_t rva = 0x1DE061E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEsc"; using Fn = Fn_add_OnEsc; };
    ::System::Void add_OnEsc(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_ADD_ONESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_ADD_ONESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnEsc = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnEsc { static constexpr ::std::uintptr_t rva = 0x1DE06240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEsc"; using Fn = Fn_remove_OnEsc; };
    ::System::Void remove_OnEsc(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_REMOVE_ONESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_REMOVE_ONESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::Dll* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0x1DE062A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::Dll* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Dll* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_add_DLLDestroyHandler = ::System::Void (*)(void*, ::MiHoYo::SDK::Dll__OnDestroyDelegate*, const ::MethodInfo*);
    struct Hook_add_DLLDestroyHandler { static constexpr ::std::uintptr_t rva = 0x1DE06340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DLLDestroyHandler"; using Fn = Fn_add_DLLDestroyHandler; };
    ::System::Void add_DLLDestroyHandler(::MiHoYo::SDK::Dll__OnDestroyDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_ADD_DLLDESTROYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Dll__OnDestroyDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_ADD_DLLDESTROYHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DLLDestroyHandler = ::System::Void (*)(void*, ::MiHoYo::SDK::Dll__OnDestroyDelegate*, const ::MethodInfo*);
    struct Hook_remove_DLLDestroyHandler { static constexpr ::std::uintptr_t rva = 0x1DE063A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DLLDestroyHandler"; using Fn = Fn_remove_DLLDestroyHandler; };
    ::System::Void remove_DLLDestroyHandler(::MiHoYo::SDK::Dll__OnDestroyDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_REMOVE_DLLDESTROYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Dll__OnDestroyDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_REMOVE_DLLDESTROYHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DE06400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DE06960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DLL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DLL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Dll) == 0x40, "Dll size mismatch");
static_assert(offsetof(Dll, OnTab) == 0x18, "Dll.OnTab offset mismatch");
static_assert(offsetof(Dll, OnReturn) == 0x20, "Dll.OnReturn offset mismatch");
static_assert(offsetof(Dll, OnEsc) == 0x28, "Dll.OnEsc offset mismatch");
static_assert(offsetof(Dll, escFromWin32) == 0x30, "Dll.escFromWin32 offset mismatch");
static_assert(offsetof(Dll, DLLDestroyHandler) == 0x38, "Dll.DLLDestroyHandler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
