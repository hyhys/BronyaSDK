#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKGAMEOBJMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x2173E4E0)
#define AKGAMEOBJMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2173E9C0)
#define AKGAMEOBJMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x2173E3E0)
#define AKGAMEOBJMANAGER_TERMINATE_OFFSET UNITYSDK_OFFSET(0x2173E540)
#define AKGAMEOBJMANAGER_REGISTERGAMEOBJ_OFFSET UNITYSDK_OFFSET(0x2173BC90)
#define AKGAMEOBJMANAGER_UNREGISTERGAMEOBJ_OFFSET UNITYSDK_OFFSET(0x2173C140)
#define AKGAMEOBJMANAGER_REGISTERLISTENERGAMEOBJ_OFFSET UNITYSDK_OFFSET(0x2171D3E0)
#define AKGAMEOBJMANAGER_UNREGISTERLISTENERGAMEOBJ_OFFSET UNITYSDK_OFFSET(0x2171D710)
#define AKGAMEOBJMANAGER_SETMAXPROCESSCOUNTPERFRAME_OFFSET UNITYSDK_OFFSET(0x2173E5E0)
#define AKGAMEOBJMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x2173E640)

namespace offsets {
struct AkGameObjManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46748u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ListenerGameObjs = 0x10u;
    static constexpr ::std::size_t kField_m_GameObjs = 0x18u;
    static constexpr ::std::size_t kField_index = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x522E0u;
    static constexpr ::std::uint32_t kStatic_m_MaxProcessCountPerFrame = 0x125F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2173E4E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2173E9C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x2173E3E0u;
    static constexpr ::std::uintptr_t kRva_Terminate = 0x2173E540u;
    static constexpr ::std::uintptr_t kRva_RegisterGameObj = 0x2173BC90u;
    static constexpr ::std::uintptr_t kRva_UnregisterGameObj = 0x2173C140u;
    static constexpr ::std::uintptr_t kRva_RegisterListenerGameObj = 0x2171D3E0u;
    static constexpr ::std::uintptr_t kRva_UnregisterListenerGameObj = 0x2171D710u;
    static constexpr ::std::uintptr_t kRva_SetMaxProcessCountPerFrame = 0x2173E5E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x2173E640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkGameObjManager_TypeDefinitionIndex = 46748u;
#pragma pack(push, 1)
class AkGameObjManager : public ::Il2CppObject {
public:
    ::Il2CppList<::AkGameObj*>* m_ListenerGameObjs; // 0x10
    ::Il2CppList<::AkGameObj*>* m_GameObjs; // 0x18
    ::System::Int32 index; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkGameObjManager** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::AkGameObjManager**>(::Il2CppClass::GetStaticFieldFromIndex(AkGameObjManager_TypeDefinitionIndex, 0x522E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaxProcessCountPerFrame() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AkGameObjManager_TypeDefinitionIndex, 0x125F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2173E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2173E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x2173E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJMANAGER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Terminate = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Terminate { static constexpr ::std::uintptr_t rva = 0x2173E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Terminate"; using Fn = Fn_Terminate; };
    static ::System::Void Terminate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJMANAGER_TERMINATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJMANAGER_TERMINATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterGameObj = ::System::Void (*)(::AkGameObj*, const ::MethodInfo*);
    struct Hook_RegisterGameObj { static constexpr ::std::uintptr_t rva = 0x2173BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGameObj"; using Fn = Fn_RegisterGameObj; };
    static ::System::Void RegisterGameObj(::AkGameObj* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJMANAGER_REGISTERGAMEOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkGameObj*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJMANAGER_REGISTERGAMEOBJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterGameObj = ::System::Void (*)(::AkGameObj*, const ::MethodInfo*);
    struct Hook_UnregisterGameObj { static constexpr ::std::uintptr_t rva = 0x2173C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterGameObj"; using Fn = Fn_UnregisterGameObj; };
    static ::System::Void UnregisterGameObj(::AkGameObj* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJMANAGER_UNREGISTERGAMEOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkGameObj*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJMANAGER_UNREGISTERGAMEOBJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterListenerGameObj = ::System::Void (*)(::AkGameObj*, const ::MethodInfo*);
    struct Hook_RegisterListenerGameObj { static constexpr ::std::uintptr_t rva = 0x2171D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterListenerGameObj"; using Fn = Fn_RegisterListenerGameObj; };
    static ::System::Void RegisterListenerGameObj(::AkGameObj* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJMANAGER_REGISTERLISTENERGAMEOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkGameObj*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJMANAGER_REGISTERLISTENERGAMEOBJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterListenerGameObj = ::System::Void (*)(::AkGameObj*, const ::MethodInfo*);
    struct Hook_UnregisterListenerGameObj { static constexpr ::std::uintptr_t rva = 0x2171D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterListenerGameObj"; using Fn = Fn_UnregisterListenerGameObj; };
    static ::System::Void UnregisterListenerGameObj(::AkGameObj* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJMANAGER_UNREGISTERLISTENERGAMEOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkGameObj*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJMANAGER_UNREGISTERLISTENERGAMEOBJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMaxProcessCountPerFrame = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetMaxProcessCountPerFrame { static constexpr ::std::uintptr_t rva = 0x2173E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxProcessCountPerFrame"; using Fn = Fn_SetMaxProcessCountPerFrame; };
    static ::System::Void SetMaxProcessCountPerFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJMANAGER_SETMAXPROCESSCOUNTPERFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJMANAGER_SETMAXPROCESSCOUNTPERFRAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x2173E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    static ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJMANAGER_UPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkGameObjManager) == 0x28, "AkGameObjManager size mismatch");
static_assert(offsetof(AkGameObjManager, m_ListenerGameObjs) == 0x10, "AkGameObjManager.m_ListenerGameObjs offset mismatch");
static_assert(offsetof(AkGameObjManager, m_GameObjs) == 0x18, "AkGameObjManager.m_GameObjs offset mismatch");
static_assert(offsetof(AkGameObjManager, index) == 0x20, "AkGameObjManager.index offset mismatch");
UNITYSDK_DIAG_POP
