#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_CTOR_OFFSET UNITYSDK_OFFSET(0xBF3B170)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF3B750)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xBF3B760)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBF3BA50)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xBF3BA60)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBF3BAB0)

namespace IRIClusterBuilder::Test {
namespace offsets {
struct IRICarTestManager__m_FlashLightCoroutine_d_u_67_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49644u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::size_t kField__tailLightID_5_u_3 = 0x24u;
    static constexpr ::std::size_t kField__mainLightID_5_u_2 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF3B170u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xBF3B750u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xBF3B760u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xBF3BA50u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xBF3BA60u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xBF3BAB0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRICarTestManager__m_FlashLightCoroutine_d_u_67_TypeDefinitionIndex = 49644u;
#pragma pack(push, 1)
class IRICarTestManager__m_FlashLightCoroutine_d_u_67 : public ::Il2CppObject {
public:
    ::IRIClusterBuilder::Test::IRICarTestManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_2_u_current; // 0x18
    ::System::Int32 u_u_1_u_state; // 0x20
    ::System::Int32 _tailLightID_5_u_3; // 0x24
    ::System::Int32 _mainLightID_5_u_2; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF3B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xBF3B750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xBF3B760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xBF3BA50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xBF3BA60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xBF3BAB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_M_FLASHLIGHTCOROUTINE_D_U_67_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRICarTestManager__m_FlashLightCoroutine_d_u_67) == 0x30, "IRICarTestManager__m_FlashLightCoroutine_d_u_67 size mismatch");
static_assert(offsetof(IRICarTestManager__m_FlashLightCoroutine_d_u_67, u_u_4_u_this) == 0x10, "IRICarTestManager__m_FlashLightCoroutine_d_u_67.u_u_4_u_this offset mismatch");
static_assert(offsetof(IRICarTestManager__m_FlashLightCoroutine_d_u_67, u_u_2_u_current) == 0x18, "IRICarTestManager__m_FlashLightCoroutine_d_u_67.u_u_2_u_current offset mismatch");
static_assert(offsetof(IRICarTestManager__m_FlashLightCoroutine_d_u_67, u_u_1_u_state) == 0x20, "IRICarTestManager__m_FlashLightCoroutine_d_u_67.u_u_1_u_state offset mismatch");
static_assert(offsetof(IRICarTestManager__m_FlashLightCoroutine_d_u_67, _tailLightID_5_u_3) == 0x24, "IRICarTestManager__m_FlashLightCoroutine_d_u_67._tailLightID_5_u_3 offset mismatch");
static_assert(offsetof(IRICarTestManager__m_FlashLightCoroutine_d_u_67, _mainLightID_5_u_2) == 0x28, "IRICarTestManager__m_FlashLightCoroutine_d_u_67._mainLightID_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder::Test
