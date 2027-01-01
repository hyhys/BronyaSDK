#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC1E320)
#define RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EC1F800)
#define RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1EC1F820)
#define RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1EC1FAA0)
#define RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1EC1FAB0)
#define RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1EC1FB00)

namespace RPG::CustomRP {
namespace offsets {
struct CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39190u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__tex_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField__i_5_u_3 = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC1E320u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1EC1F800u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1EC1F820u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x1EC1FAA0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1EC1FAB0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1EC1FB00u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13_TypeDefinitionIndex = 39190u;
#pragma pack(push, 1)
class CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13 : public ::Il2CppObject {
public:
    ::UnityEngine::RenderTexture* _tex_5_u_2; // 0x10
    ::Il2CppObject* u_u_2_u_current; // 0x18
    ::RPG::CustomRP::CaptureScene__u_u_c_u_DisplayClass13_0* u_u_8_u_1; // 0x20
    ::RPG::CustomRP::CaptureScene* u_u_4_u_this; // 0x28
    ::System::Int32 _i_5_u_3; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC1E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1EC1F800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1EC1F820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1EC1FAA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1EC1FAB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1EC1FB00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_CAPTURESCENEOUTPUTCOROUTINE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13) == 0x38, "CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13 size mismatch");
static_assert(offsetof(CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13, _tex_5_u_2) == 0x10, "CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13._tex_5_u_2 offset mismatch");
static_assert(offsetof(CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13, u_u_2_u_current) == 0x18, "CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13.u_u_2_u_current offset mismatch");
static_assert(offsetof(CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13, u_u_8_u_1) == 0x20, "CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13.u_u_8_u_1 offset mismatch");
static_assert(offsetof(CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13, u_u_4_u_this) == 0x28, "CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13.u_u_4_u_this offset mismatch");
static_assert(offsetof(CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13, _i_5_u_3) == 0x30, "CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13._i_5_u_3 offset mismatch");
static_assert(offsetof(CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13, u_u_1_u_state) == 0x34, "CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
