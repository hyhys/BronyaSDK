#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_CTOR_OFFSET UNITYSDK_OFFSET(0xFEB8E80)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFEBA0F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFEBA100)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xFEBA2C0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xFEBA2D0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xFEBA320)

namespace SuperScrollView {
namespace offsets {
struct LoopListView2__m_AsyncUpdateListView_d_u_311_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49545u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::size_t kField_distanceForNew1 = 0x2Cu;
    static constexpr ::std::size_t kField_distanceForNew0 = 0x30u;
    static constexpr ::std::size_t kField__maxCount_5_u_4 = 0x34u;
    static constexpr ::std::size_t kField_distanceForRecycle0 = 0x38u;
    static constexpr ::std::size_t kField_distanceForRecycle1 = 0x3Cu;
    static constexpr ::std::size_t kField__needContinueCheck_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField__checkCount_5_u_3 = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEB8E80u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xFEBA0F0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xFEBA100u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xFEBA2C0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xFEBA2D0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xFEBA320u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListView2__m_AsyncUpdateListView_d_u_311_TypeDefinitionIndex = 49545u;
#pragma pack(push, 1)
class LoopListView2__m_AsyncUpdateListView_d_u_311 : public ::Il2CppObject {
public:
    ::SuperScrollView::LoopListView2* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_2_u_current; // 0x18
    ::System::Action* callback; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x28
    ::System::Single distanceForNew1; // 0x2C
    ::System::Single distanceForNew0; // 0x30
    ::System::Int32 _maxCount_5_u_4; // 0x34
    ::System::Single distanceForRecycle0; // 0x38
    ::System::Single distanceForRecycle1; // 0x3C
    ::System::Boolean _needContinueCheck_5_u_2; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 _checkCount_5_u_3; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEB8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xFEBA0F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xFEBA100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xFEBA2C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xFEBA2D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xFEBA320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_M_ASYNCUPDATELISTVIEW_D_U_311_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListView2__m_AsyncUpdateListView_d_u_311) == 0x48, "LoopListView2__m_AsyncUpdateListView_d_u_311 size mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, u_u_4_u_this) == 0x10, "LoopListView2__m_AsyncUpdateListView_d_u_311.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, u_u_2_u_current) == 0x18, "LoopListView2__m_AsyncUpdateListView_d_u_311.u_u_2_u_current offset mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, callback) == 0x20, "LoopListView2__m_AsyncUpdateListView_d_u_311.callback offset mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, u_u_1_u_state) == 0x28, "LoopListView2__m_AsyncUpdateListView_d_u_311.u_u_1_u_state offset mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, distanceForNew1) == 0x2C, "LoopListView2__m_AsyncUpdateListView_d_u_311.distanceForNew1 offset mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, distanceForNew0) == 0x30, "LoopListView2__m_AsyncUpdateListView_d_u_311.distanceForNew0 offset mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, _maxCount_5_u_4) == 0x34, "LoopListView2__m_AsyncUpdateListView_d_u_311._maxCount_5_u_4 offset mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, distanceForRecycle0) == 0x38, "LoopListView2__m_AsyncUpdateListView_d_u_311.distanceForRecycle0 offset mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, distanceForRecycle1) == 0x3C, "LoopListView2__m_AsyncUpdateListView_d_u_311.distanceForRecycle1 offset mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, _needContinueCheck_5_u_2) == 0x40, "LoopListView2__m_AsyncUpdateListView_d_u_311._needContinueCheck_5_u_2 offset mismatch");
static_assert(offsetof(LoopListView2__m_AsyncUpdateListView_d_u_311, _checkCount_5_u_3) == 0x44, "LoopListView2__m_AsyncUpdateListView_d_u_311._checkCount_5_u_3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
