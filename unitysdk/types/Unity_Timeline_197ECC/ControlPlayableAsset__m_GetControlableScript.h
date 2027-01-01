#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_CTOR_OFFSET UNITYSDK_OFFSET(0x2152FFD0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21531D10)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x21531D20)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_MONOBEHAVIOUR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21531E30)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x21531E40)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21531E90)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_MONOBEHAVIOUR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21531EA0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21531F20)

namespace UnityEngine::Timeline {
namespace offsets {
struct ControlPlayableAsset__m_GetControlableScripts_d_u_41_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40402u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_root = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x20u;
    static constexpr ::std::size_t kField_u_u_3_u_root = 0x28u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x30u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x34u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2152FFD0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x21531D10u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x21531D20u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_UnityEngine_MonoBehaviour_u_get_Current = 0x21531E30u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_UnityEngine_MonoBehaviour_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x21531E40u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x21531E90u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_UnityEngine_MonoBehaviour_u_GetEnumerator = 0x21531EA0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_UnityEngine_MonoBehaviour_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x21531F20u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ControlPlayableAsset__m_GetControlableScripts_d_u_41_TypeDefinitionIndex = 40402u;
#pragma pack(push, 1)
class ControlPlayableAsset__m_GetControlableScripts_d_u_41 : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::MonoBehaviour*>* u_u_7_u_wrap1; // 0x10
    ::UnityEngine::GameObject* root; // 0x18
    ::UnityEngine::MonoBehaviour* u_u_2_u_current; // 0x20
    ::UnityEngine::GameObject* u_u_3_u_root; // 0x28
    ::System::Int32 u_u_7_u_wrap2; // 0x30
    ::System::Int32 u_u_l_u_initialThreadId; // 0x34
    ::System::Int32 u_u_1_u_state; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2152FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x21531D10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x21531D20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_UnityEngine_MonoBehaviour_u_get_Current = ::UnityEngine::MonoBehaviour* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_UnityEngine_MonoBehaviour_u_get_Current { static constexpr ::std::uintptr_t rva = 0x21531E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<UnityEngine.MonoBehaviour>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_UnityEngine_MonoBehaviour_u_get_Current; };
    ::UnityEngine::MonoBehaviour* System_Collections_Generic_IEnumerator_UnityEngine_MonoBehaviour_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_MONOBEHAVIOUR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MonoBehaviour* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_MONOBEHAVIOUR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::MonoBehaviour* CallVirtual_System_Collections_Generic_IEnumerator_UnityEngine_MonoBehaviour_u_get_Current() {
        return ::unitysdk::invoke_virtual<::UnityEngine::MonoBehaviour*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x21531E40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x21531E90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_UnityEngine_MonoBehaviour_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_UnityEngine_MonoBehaviour_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21531EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<UnityEngine.MonoBehaviour>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_UnityEngine_MonoBehaviour_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_UnityEngine_MonoBehaviour_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_MONOBEHAVIOUR_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_MONOBEHAVIOUR_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_UnityEngine_MonoBehaviour_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21531F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_M_GETCONTROLABLESCRIPTS_D_U_41_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ControlPlayableAsset__m_GetControlableScripts_d_u_41) == 0x40, "ControlPlayableAsset__m_GetControlableScripts_d_u_41 size mismatch");
static_assert(offsetof(ControlPlayableAsset__m_GetControlableScripts_d_u_41, u_u_7_u_wrap1) == 0x10, "ControlPlayableAsset__m_GetControlableScripts_d_u_41.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(ControlPlayableAsset__m_GetControlableScripts_d_u_41, root) == 0x18, "ControlPlayableAsset__m_GetControlableScripts_d_u_41.root offset mismatch");
static_assert(offsetof(ControlPlayableAsset__m_GetControlableScripts_d_u_41, u_u_2_u_current) == 0x20, "ControlPlayableAsset__m_GetControlableScripts_d_u_41.u_u_2_u_current offset mismatch");
static_assert(offsetof(ControlPlayableAsset__m_GetControlableScripts_d_u_41, u_u_3_u_root) == 0x28, "ControlPlayableAsset__m_GetControlableScripts_d_u_41.u_u_3_u_root offset mismatch");
static_assert(offsetof(ControlPlayableAsset__m_GetControlableScripts_d_u_41, u_u_7_u_wrap2) == 0x30, "ControlPlayableAsset__m_GetControlableScripts_d_u_41.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(ControlPlayableAsset__m_GetControlableScripts_d_u_41, u_u_l_u_initialThreadId) == 0x34, "ControlPlayableAsset__m_GetControlableScripts_d_u_41.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(ControlPlayableAsset__m_GetControlableScripts_d_u_41, u_u_1_u_state) == 0x38, "ControlPlayableAsset__m_GetControlableScripts_d_u_41.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
