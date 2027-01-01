#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationScrollEdgeFlags.h"

#define BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_CTOR_OFFSET UNITYSDK_OFFSET(0xC204B90)
#define BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC204BD0)
#define BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC204BE0)
#define BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC204F40)
#define BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC204F50)
#define BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC204FA0)

namespace offsets {
struct BFJPOPNHFKF__u_u_AnimateScroll_d_u_9_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53899u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_scrollRect = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_target = 0x28u;
    static constexpr ::std::size_t kField_selected = 0x30u;
    static constexpr ::std::size_t kField_padding = 0x38u;
    static constexpr ::std::size_t kField__remaining_5_u_2 = 0x3Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField_duration = 0x44u;
    static constexpr ::std::size_t kField_edgeFlags = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC204B90u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xC204BD0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xC204BE0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xC204F40u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xC204F50u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xC204FA0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFJPOPNHFKF__u_u_AnimateScroll_d_u_9_TypeDefinitionIndex = 53899u;
#pragma pack(push, 1)
class BFJPOPNHFKF__u_u_AnimateScroll_d_u_9 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_2_u_current; // 0x10
    ::UnityEngine::UI::ScrollRect* scrollRect; // 0x18
    ::BFJPOPNHFKF* u_u_4_u_this; // 0x20
    ::UnityEngine::RectTransform* target; // 0x28
    ::UnityEngine::GameObject* selected; // 0x30
    ::System::Single padding; // 0x38
    ::System::Single _remaining_5_u_2; // 0x3C
    ::System::Int32 u_u_1_u_state; // 0x40
    ::System::Single duration; // 0x44
    ::RPG::UINavigation::UINavigationScrollEdgeFlags edgeFlags; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC204B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xC204BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xC204BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xC204F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xC204F50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xC204FA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_U_U_ANIMATESCROLL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9) == 0x50, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9 size mismatch");
static_assert(offsetof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9, u_u_2_u_current) == 0x10, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9.u_u_2_u_current offset mismatch");
static_assert(offsetof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9, scrollRect) == 0x18, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9.scrollRect offset mismatch");
static_assert(offsetof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9, u_u_4_u_this) == 0x20, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9.u_u_4_u_this offset mismatch");
static_assert(offsetof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9, target) == 0x28, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9.target offset mismatch");
static_assert(offsetof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9, selected) == 0x30, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9.selected offset mismatch");
static_assert(offsetof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9, padding) == 0x38, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9.padding offset mismatch");
static_assert(offsetof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9, _remaining_5_u_2) == 0x3C, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9._remaining_5_u_2 offset mismatch");
static_assert(offsetof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9, u_u_1_u_state) == 0x40, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9.u_u_1_u_state offset mismatch");
static_assert(offsetof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9, duration) == 0x44, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9.duration offset mismatch");
static_assert(offsetof(BFJPOPNHFKF__u_u_AnimateScroll_d_u_9, edgeFlags) == 0x48, "BFJPOPNHFKF__u_u_AnimateScroll_d_u_9.edgeFlags offset mismatch");
UNITYSDK_DIAG_POP
