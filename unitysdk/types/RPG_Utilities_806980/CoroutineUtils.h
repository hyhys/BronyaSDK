#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COROUTINEUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DC21F0)
#define RPG_CLIENT_COROUTINEUTILS_INIT_OFFSET UNITYSDK_OFFSET(0x20DC0920)
#define RPG_CLIENT_COROUTINEUTILS_GET_MAINTHREADID_OFFSET UNITYSDK_OFFSET(0x20DC0AD0)
#define RPG_CLIENT_COROUTINEUTILS_SET_MAINTHREADID_OFFSET UNITYSDK_OFFSET(0x20DC0AE0)
#define RPG_CLIENT_COROUTINEUTILS_GET_ISMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x20DC0AF0)
#define RPG_CLIENT_COROUTINEUTILS_DESTROY_OFFSET UNITYSDK_OFFSET(0x20DC07B0)
#define RPG_CLIENT_COROUTINEUTILS_STARTCOROUTINEMT_OFFSET UNITYSDK_OFFSET(0x20DC0B90)
#define RPG_CLIENT_COROUTINEUTILS_STARTCOROUTINEMT_OFFSET_2 UNITYSDK_OFFSET(0x20DC0EC0)
#define RPG_CLIENT_COROUTINEUTILS_STARTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x20DC0DF0)
#define RPG_CLIENT_COROUTINEUTILS_STARTINCTRLCOROUTINE_OFFSET UNITYSDK_OFFSET(0x20DC11F0)
#define RPG_CLIENT_COROUTINEUTILS_STOPCOROUTINE_OFFSET UNITYSDK_OFFSET(0x20DC1240)
#define RPG_CLIENT_COROUTINEUTILS_STOPINCTRLCOROUTINES_OFFSET UNITYSDK_OFFSET(0x20DC1320)
#define RPG_CLIENT_COROUTINEUTILS_STARTPENDINGCOROUTINES_OFFSET UNITYSDK_OFFSET(0x20DC04F0)
#define RPG_CLIENT_COROUTINEUTILS_INVOKE_OFFSET UNITYSDK_OFFSET(0x20DC1760)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEUNTIL_OFFSET UNITYSDK_OFFSET(0x20DC1880)
#define RPG_CLIENT_COROUTINEUTILS_INVOKENEXTFRAME_OFFSET UNITYSDK_OFFSET(0x20DC1980)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEENDOFFRAME_OFFSET UNITYSDK_OFFSET(0x20DC1A70)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMES_OFFSET UNITYSDK_OFFSET(0x20DC1B60)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDS_OFFSET UNITYSDK_OFFSET(0x20DC1C60)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMESPROMISE_OFFSET_2 UNITYSDK_OFFSET(0x20DC1D80)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDSPROMISE_OFFSET UNITYSDK_OFFSET(0x20DC1E80)
#define RPG_CLIENT_COROUTINEUTILS_INVOKECOROUTINE_OFFSET UNITYSDK_OFFSET(0x20DC1810)
#define RPG_CLIENT_COROUTINEUTILS_INVOKECOROUTINEUNTIL_OFFSET UNITYSDK_OFFSET(0x20DC1920)
#define RPG_CLIENT_COROUTINEUTILS_INVOKENEXTFRAMECOROUTINE_OFFSET UNITYSDK_OFFSET(0x20DC1A10)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEENDOFFRAMECOROUTINE_OFFSET UNITYSDK_OFFSET(0x20DC1B00)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMESCOROUTINE_OFFSET UNITYSDK_OFFSET(0x20DC1C00)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDSCOROUTINE_OFFSET UNITYSDK_OFFSET(0x20DC1D10)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMESPROMISE_OFFSET_4 UNITYSDK_OFFSET(0x20DC1FF0)
#define RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDSPROMISE_OFFSET_2 UNITYSDK_OFFSET(0x20DC2090)
#define RPG_CLIENT_COROUTINEUTILS_ADDINCTRLCOROUTINE_OFFSET UNITYSDK_OFFSET(0x20DC0F20)
#define RPG_CLIENT_COROUTINEUTILS_WAITINCTRLCOROUTINE_OFFSET UNITYSDK_OFFSET(0x20DC2180)

namespace RPG::Client {
namespace offsets {
struct CoroutineUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36909u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_PendingCoroutines = 0x37220u;
    static constexpr ::std::uint32_t kStatic_m_InCtrlCoroutineGroups = 0x37228u;
    static constexpr ::std::uint32_t kStatic_m_PendingCoroutines2 = 0x37230u;
    static constexpr ::std::uint32_t kStatic_m_FreeInCtrlCoroutineGroups = 0x37238u;
    static constexpr ::std::uint32_t kStatic_m_Behaviour = 0x37240u;
    static constexpr ::std::uint32_t kStatic_m_MainThreadID_k_u_BackingField = 0xCE80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DC21F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x20DC0920u;
    static constexpr ::std::uintptr_t kRva_get_MainThreadID = 0x20DC0AD0u;
    static constexpr ::std::uintptr_t kRva_set_MainThreadID = 0x20DC0AE0u;
    static constexpr ::std::uintptr_t kRva_get_IsMainThread = 0x20DC0AF0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x20DC07B0u;
    static constexpr ::std::uintptr_t kRva_StartCoroutineMT = 0x20DC0B90u;
    static constexpr ::std::uintptr_t kRva_StartCoroutineMT_2 = 0x20DC0EC0u;
    static constexpr ::std::uintptr_t kRva_StartCoroutine = 0x20DC0DF0u;
    static constexpr ::std::uintptr_t kRva_StartInCtrlCoroutine = 0x20DC11F0u;
    static constexpr ::std::uintptr_t kRva_StopCoroutine = 0x20DC1240u;
    static constexpr ::std::uintptr_t kRva_StopInCtrlCoroutines = 0x20DC1320u;
    static constexpr ::std::uintptr_t kRva_StartPendingCoroutines = 0x20DC04F0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x20DC1760u;
    static constexpr ::std::uintptr_t kRva_InvokeUntil = 0x20DC1880u;
    static constexpr ::std::uintptr_t kRva_InvokeNextFrame = 0x20DC1980u;
    static constexpr ::std::uintptr_t kRva_InvokeEndOfFrame = 0x20DC1A70u;
    static constexpr ::std::uintptr_t kRva_InvokeAfterFrames = 0x20DC1B60u;
    static constexpr ::std::uintptr_t kRva_InvokeAfterSeconds = 0x20DC1C60u;
    static constexpr ::std::uintptr_t kRva_InvokeAfterFramesPromise_2 = 0x20DC1D80u;
    static constexpr ::std::uintptr_t kRva_InvokeAfterSecondsPromise = 0x20DC1E80u;
    static constexpr ::std::uintptr_t kRva_m_InvokeCoroutine = 0x20DC1810u;
    static constexpr ::std::uintptr_t kRva_m_InvokeCoroutineUntil = 0x20DC1920u;
    static constexpr ::std::uintptr_t kRva_m_InvokeNextFrameCoroutine = 0x20DC1A10u;
    static constexpr ::std::uintptr_t kRva_m_InvokeEndOfFrameCoroutine = 0x20DC1B00u;
    static constexpr ::std::uintptr_t kRva_m_InvokeAfterFramesCoroutine = 0x20DC1C00u;
    static constexpr ::std::uintptr_t kRva_m_InvokeAfterSecondsCoroutine = 0x20DC1D10u;
    static constexpr ::std::uintptr_t kRva_m_InvokeAfterFramesPromise_2 = 0x20DC1FF0u;
    static constexpr ::std::uintptr_t kRva_m_InvokeAfterSecondsPromise = 0x20DC2090u;
    static constexpr ::std::uintptr_t kRva_m_AddInCtrlCoroutine = 0x20DC0F20u;
    static constexpr ::std::uintptr_t kRva_m_WaitInCtrlCoroutine = 0x20DC2180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CoroutineUtils_TypeDefinitionIndex = 36909u;
#pragma pack(push, 1)
class CoroutineUtils : public ::Il2CppObject {
public:
    using InControlCoroutineGroup = ::RPG::Client::CoroutineUtils__InControlCoroutineGroup;
    using u_u_c_u_DisplayClass21_0_1 = ::RPG::Client::CoroutineUtils__u_u_c_u_DisplayClass21_0_1;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::CoroutineUtils__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::CoroutineUtils__u_u_c_u_DisplayClass23_0;
    using u_u_InvokeAfterFramesCoroutine_d_u_28 = ::RPG::Client::CoroutineUtils__u_u_InvokeAfterFramesCoroutine_d_u_28;
    using u_u_InvokeAfterFramesPromise_d_u_30_1 = ::RPG::Client::CoroutineUtils__u_u_InvokeAfterFramesPromise_d_u_30_1;
    using u_u_InvokeAfterFramesPromise_d_u_31 = ::RPG::Client::CoroutineUtils__u_u_InvokeAfterFramesPromise_d_u_31;
    using u_u_InvokeAfterSecondsCoroutine_d_u_29 = ::RPG::Client::CoroutineUtils__u_u_InvokeAfterSecondsCoroutine_d_u_29;
    using u_u_InvokeAfterSecondsPromise_d_u_32 = ::RPG::Client::CoroutineUtils__u_u_InvokeAfterSecondsPromise_d_u_32;
    using u_u_InvokeCoroutine_d_u_24 = ::RPG::Client::CoroutineUtils__u_u_InvokeCoroutine_d_u_24;
    using u_u_InvokeCoroutineUntil_d_u_25 = ::RPG::Client::CoroutineUtils__u_u_InvokeCoroutineUntil_d_u_25;
    using u_u_InvokeEndOfFrameCoroutine_d_u_27 = ::RPG::Client::CoroutineUtils__u_u_InvokeEndOfFrameCoroutine_d_u_27;
    using u_u_InvokeNextFrameCoroutine_d_u_26 = ::RPG::Client::CoroutineUtils__u_u_InvokeNextFrameCoroutine_d_u_26;
    using u_u_WaitInCtrlCoroutine_d_u_34 = ::RPG::Client::CoroutineUtils__u_u_WaitInCtrlCoroutine_d_u_34;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_m_PendingCoroutines() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(CoroutineUtils_TypeDefinitionIndex, 0x37220u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::CoroutineUtils__InControlCoroutineGroup*>** StaticGet_m_InCtrlCoroutineGroups() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::CoroutineUtils__InControlCoroutineGroup*>**>(::Il2CppClass::GetStaticFieldFromIndex(CoroutineUtils_TypeDefinitionIndex, 0x37228u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_m_PendingCoroutines2() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(CoroutineUtils_TypeDefinitionIndex, 0x37230u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::CoroutineUtils__InControlCoroutineGroup*>** StaticGet_m_FreeInCtrlCoroutineGroups() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::CoroutineUtils__InControlCoroutineGroup*>**>(::Il2CppClass::GetStaticFieldFromIndex(CoroutineUtils_TypeDefinitionIndex, 0x37238u));
    }
    [[nodiscard]] static ::RPG::Client::CoroutineBehaviour** StaticGet_m_Behaviour() noexcept {
        return reinterpret_cast<::RPG::Client::CoroutineBehaviour**>(::Il2CppClass::GetStaticFieldFromIndex(CoroutineUtils_TypeDefinitionIndex, 0x37240u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainThreadID_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CoroutineUtils_TypeDefinitionIndex, 0xCE80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DC21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x20DC0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MainThreadID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_MainThreadID { static constexpr ::std::uintptr_t rva = 0x20DC0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainThreadID"; using Fn = Fn_get_MainThreadID; };
    static ::System::Int32 get_MainThreadID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_GET_MAINTHREADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_GET_MAINTHREADID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_MainThreadID = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_MainThreadID { static constexpr ::std::uintptr_t rva = 0x20DC0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainThreadID"; using Fn = Fn_set_MainThreadID; };
    static ::System::Void set_MainThreadID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_SET_MAINTHREADID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_SET_MAINTHREADID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsMainThread = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsMainThread { static constexpr ::std::uintptr_t rva = 0x20DC0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainThread"; using Fn = Fn_get_IsMainThread; };
    static ::System::Boolean get_IsMainThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_GET_ISMAINTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_GET_ISMAINTHREAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x20DC07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    static ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_DESTROY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartCoroutineMT = ::System::Void (*)(::System::Collections::IEnumerator*, ::RPG::Client::ICoroutineGroupController*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartCoroutineMT { static constexpr ::std::uintptr_t rva = 0x20DC0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCoroutineMT"; using Fn = Fn_StartCoroutineMT; };
    static ::System::Void StartCoroutineMT(::System::Collections::IEnumerator* a1, ::RPG::Client::ICoroutineGroupController* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_STARTCOROUTINEMT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Collections::IEnumerator*, ::RPG::Client::ICoroutineGroupController*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_STARTCOROUTINEMT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_StartCoroutineMT_2 = ::System::Void (*)(::RPG::Client::ICoroutineGroupController*, ::System::Collections::IEnumerator*, const ::MethodInfo*);
    struct Hook_StartCoroutineMT_2 { static constexpr ::std::uintptr_t rva = 0x20DC0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCoroutineMT"; using Fn = Fn_StartCoroutineMT_2; };
    static ::System::Void StartCoroutineMT_2(::RPG::Client::ICoroutineGroupController* a1, ::System::Collections::IEnumerator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_STARTCOROUTINEMT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ICoroutineGroupController*, ::System::Collections::IEnumerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_STARTCOROUTINEMT_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StartCoroutine = ::UnityEngine::Coroutine* (*)(::System::Collections::IEnumerator*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*);
    struct Hook_StartCoroutine { static constexpr ::std::uintptr_t rva = 0x20DC0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCoroutine"; using Fn = Fn_StartCoroutine; };
    static ::UnityEngine::Coroutine* StartCoroutine(::System::Collections::IEnumerator* a1, ::RPG::Client::ICoroutineGroupController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_STARTCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(::System::Collections::IEnumerator*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_STARTCOROUTINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StartInCtrlCoroutine = ::System::Void (*)(::RPG::Client::ICoroutineGroupController*, ::System::Collections::IEnumerator*, const ::MethodInfo*);
    struct Hook_StartInCtrlCoroutine { static constexpr ::std::uintptr_t rva = 0x20DC11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartInCtrlCoroutine"; using Fn = Fn_StartInCtrlCoroutine; };
    static ::System::Void StartInCtrlCoroutine(::RPG::Client::ICoroutineGroupController* a1, ::System::Collections::IEnumerator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_STARTINCTRLCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ICoroutineGroupController*, ::System::Collections::IEnumerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_STARTINCTRLCOROUTINE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StopCoroutine = ::System::Void (*)(::UnityEngine::Coroutine*, const ::MethodInfo*);
    struct Hook_StopCoroutine { static constexpr ::std::uintptr_t rva = 0x20DC1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCoroutine"; using Fn = Fn_StopCoroutine; };
    static ::System::Void StopCoroutine(::UnityEngine::Coroutine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_STOPCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Coroutine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_STOPCOROUTINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopInCtrlCoroutines = ::System::Void (*)(::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*);
    struct Hook_StopInCtrlCoroutines { static constexpr ::std::uintptr_t rva = 0x20DC1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopInCtrlCoroutines"; using Fn = Fn_StopInCtrlCoroutines; };
    static ::System::Void StopInCtrlCoroutines(::RPG::Client::ICoroutineGroupController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_STOPINCTRLCOROUTINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_STOPINCTRLCOROUTINES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartPendingCoroutines = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StartPendingCoroutines { static constexpr ::std::uintptr_t rva = 0x20DC04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPendingCoroutines"; using Fn = Fn_StartPendingCoroutines; };
    static ::System::Void StartPendingCoroutines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_STARTPENDINGCOROUTINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_STARTPENDINGCOROUTINES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Invoke = ::UnityEngine::Coroutine* (*)(::System::Single, ::System::Action*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x20DC1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    static ::UnityEngine::Coroutine* Invoke(::System::Single a1, ::System::Action* a2, ::RPG::Client::ICoroutineGroupController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(::System::Single, ::System::Action*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InvokeUntil = ::UnityEngine::Coroutine* (*)(::System::Action*, ::Il2CppObject*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*);
    struct Hook_InvokeUntil { static constexpr ::std::uintptr_t rva = 0x20DC1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeUntil"; using Fn = Fn_InvokeUntil; };
    static ::UnityEngine::Coroutine* InvokeUntil(::System::Action* a1, ::Il2CppObject* a2, ::RPG::Client::ICoroutineGroupController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEUNTIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(::System::Action*, ::Il2CppObject*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEUNTIL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InvokeNextFrame = ::UnityEngine::Coroutine* (*)(::System::Action*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*);
    struct Hook_InvokeNextFrame { static constexpr ::std::uintptr_t rva = 0x20DC1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeNextFrame"; using Fn = Fn_InvokeNextFrame; };
    static ::UnityEngine::Coroutine* InvokeNextFrame(::System::Action* a1, ::RPG::Client::ICoroutineGroupController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKENEXTFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(::System::Action*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKENEXTFRAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InvokeEndOfFrame = ::UnityEngine::Coroutine* (*)(::System::Action*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*);
    struct Hook_InvokeEndOfFrame { static constexpr ::std::uintptr_t rva = 0x20DC1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeEndOfFrame"; using Fn = Fn_InvokeEndOfFrame; };
    static ::UnityEngine::Coroutine* InvokeEndOfFrame(::System::Action* a1, ::RPG::Client::ICoroutineGroupController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEENDOFFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(::System::Action*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEENDOFFRAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InvokeAfterFrames = ::UnityEngine::Coroutine* (*)(::System::Int32, ::System::Action*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*);
    struct Hook_InvokeAfterFrames { static constexpr ::std::uintptr_t rva = 0x20DC1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeAfterFrames"; using Fn = Fn_InvokeAfterFrames; };
    static ::UnityEngine::Coroutine* InvokeAfterFrames(::System::Int32 a1, ::System::Action* a2, ::RPG::Client::ICoroutineGroupController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(::System::Int32, ::System::Action*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InvokeAfterSeconds = ::UnityEngine::Coroutine* (*)(::System::Single, ::System::Action*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*);
    struct Hook_InvokeAfterSeconds { static constexpr ::std::uintptr_t rva = 0x20DC1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeAfterSeconds"; using Fn = Fn_InvokeAfterSeconds; };
    static ::UnityEngine::Coroutine* InvokeAfterSeconds(::System::Single a1, ::System::Action* a2, ::RPG::Client::ICoroutineGroupController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(::System::Single, ::System::Action*, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InvokeAfterFramesPromise_2 = ::RPG::Client::Promises::IPromise* (*)(::System::Int32, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*);
    struct Hook_InvokeAfterFramesPromise_2 { static constexpr ::std::uintptr_t rva = 0x20DC1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeAfterFramesPromise"; using Fn = Fn_InvokeAfterFramesPromise_2; };
    static ::RPG::Client::Promises::IPromise* InvokeAfterFramesPromise_2(::System::Int32 a1, ::RPG::Client::ICoroutineGroupController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMESPROMISE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::System::Int32, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMESPROMISE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InvokeAfterSecondsPromise = ::RPG::Client::Promises::IPromise* (*)(::System::Single, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*);
    struct Hook_InvokeAfterSecondsPromise { static constexpr ::std::uintptr_t rva = 0x20DC1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeAfterSecondsPromise"; using Fn = Fn_InvokeAfterSecondsPromise; };
    static ::RPG::Client::Promises::IPromise* InvokeAfterSecondsPromise(::System::Single a1, ::RPG::Client::ICoroutineGroupController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDSPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::System::Single, ::RPG::Client::ICoroutineGroupController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDSPROMISE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InvokeCoroutine = ::System::Collections::IEnumerator* (*)(::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_InvokeCoroutine { static constexpr ::std::uintptr_t rva = 0x20DC1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeCoroutine"; using Fn = Fn_m_InvokeCoroutine; };
    static ::System::Collections::IEnumerator* m_InvokeCoroutine(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKECOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKECOROUTINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InvokeCoroutineUntil = ::System::Collections::IEnumerator* (*)(::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InvokeCoroutineUntil { static constexpr ::std::uintptr_t rva = 0x20DC1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeCoroutineUntil"; using Fn = Fn_m_InvokeCoroutineUntil; };
    static ::System::Collections::IEnumerator* m_InvokeCoroutineUntil(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKECOROUTINEUNTIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKECOROUTINEUNTIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InvokeNextFrameCoroutine = ::System::Collections::IEnumerator* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_m_InvokeNextFrameCoroutine { static constexpr ::std::uintptr_t rva = 0x20DC1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeNextFrameCoroutine"; using Fn = Fn_m_InvokeNextFrameCoroutine; };
    static ::System::Collections::IEnumerator* m_InvokeNextFrameCoroutine(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKENEXTFRAMECOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKENEXTFRAMECOROUTINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InvokeEndOfFrameCoroutine = ::System::Collections::IEnumerator* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_m_InvokeEndOfFrameCoroutine { static constexpr ::std::uintptr_t rva = 0x20DC1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeEndOfFrameCoroutine"; using Fn = Fn_m_InvokeEndOfFrameCoroutine; };
    static ::System::Collections::IEnumerator* m_InvokeEndOfFrameCoroutine(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEENDOFFRAMECOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEENDOFFRAMECOROUTINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InvokeAfterFramesCoroutine = ::System::Collections::IEnumerator* (*)(::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_InvokeAfterFramesCoroutine { static constexpr ::std::uintptr_t rva = 0x20DC1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeAfterFramesCoroutine"; using Fn = Fn_m_InvokeAfterFramesCoroutine; };
    static ::System::Collections::IEnumerator* m_InvokeAfterFramesCoroutine(::System::Int32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMESCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMESCOROUTINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InvokeAfterSecondsCoroutine = ::System::Collections::IEnumerator* (*)(::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_InvokeAfterSecondsCoroutine { static constexpr ::std::uintptr_t rva = 0x20DC1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeAfterSecondsCoroutine"; using Fn = Fn_m_InvokeAfterSecondsCoroutine; };
    static ::System::Collections::IEnumerator* m_InvokeAfterSecondsCoroutine(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDSCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDSCOROUTINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InvokeAfterFramesPromise_2 = ::System::Collections::IEnumerator* (*)(::System::Int32, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InvokeAfterFramesPromise_2 { static constexpr ::std::uintptr_t rva = 0x20DC1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeAfterFramesPromise"; using Fn = Fn_m_InvokeAfterFramesPromise_2; };
    static ::System::Collections::IEnumerator* m_InvokeAfterFramesPromise_2(::System::Int32 a1, ::System::Action* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMESPROMISE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Int32, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERFRAMESPROMISE_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InvokeAfterSecondsPromise = ::System::Collections::IEnumerator* (*)(::System::Single, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InvokeAfterSecondsPromise { static constexpr ::std::uintptr_t rva = 0x20DC2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeAfterSecondsPromise"; using Fn = Fn_m_InvokeAfterSecondsPromise; };
    static ::System::Collections::IEnumerator* m_InvokeAfterSecondsPromise(::System::Single a1, ::System::Action* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDSPROMISE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Single, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_INVOKEAFTERSECONDSPROMISE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddInCtrlCoroutine = ::System::Void (*)(::RPG::Client::ICoroutineGroupController*, ::UnityEngine::Coroutine*, const ::MethodInfo*);
    struct Hook_m_AddInCtrlCoroutine { static constexpr ::std::uintptr_t rva = 0x20DC0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddInCtrlCoroutine"; using Fn = Fn_m_AddInCtrlCoroutine; };
    static ::System::Void m_AddInCtrlCoroutine(::RPG::Client::ICoroutineGroupController* a1, ::UnityEngine::Coroutine* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_ADDINCTRLCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ICoroutineGroupController*, ::UnityEngine::Coroutine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_ADDINCTRLCOROUTINE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_WaitInCtrlCoroutine = ::System::Collections::IEnumerator* (*)(::RPG::Client::ICoroutineGroupController*, ::UnityEngine::Coroutine*, const ::MethodInfo*);
    struct Hook_m_WaitInCtrlCoroutine { static constexpr ::std::uintptr_t rva = 0x20DC2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitInCtrlCoroutine"; using Fn = Fn_m_WaitInCtrlCoroutine; };
    static ::System::Collections::IEnumerator* m_WaitInCtrlCoroutine(::RPG::Client::ICoroutineGroupController* a1, ::UnityEngine::Coroutine* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COROUTINEUTILS_WAITINCTRLCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::RPG::Client::ICoroutineGroupController*, ::UnityEngine::Coroutine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COROUTINEUTILS_WAITINCTRLCOROUTINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CoroutineUtils) == 0x10, "CoroutineUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
