#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fc/FCHEPCNCAIM.h"

#define LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1B8C70)
#define LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F1B8D80)
#define LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F1B8D90)
#define LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STREAMINGITEMHLODNODE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F1B9230)
#define LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1F1B9240)
#define LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F1B9290)
#define LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_GAMECORE_STREAMINGITEMHLODNODE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F1B92C0)
#define LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F1B9320)

namespace offsets {
struct LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10952u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_3_u_filter = 0x28u;
    static constexpr ::std::size_t kField_filter = 0x2Cu;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x30u;
    static constexpr ::std::size_t kField__i_5_u_2 = 0x34u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1B8C70u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1F1B8D80u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1F1B8D90u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_GameCore_StreamingItemHLODNode_u_get_Current = 0x1F1B9230u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_GameCore_StreamingItemHLODNode_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1F1B9240u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1F1B9290u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_GameCore_StreamingItemHLODNode_u_GetEnumerator = 0x1F1B92C0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_GameCore_StreamingItemHLODNode_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1F1B9320u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98_TypeDefinitionIndex = 10952u;
#pragma pack(push, 1)
class LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98 : public ::Il2CppObject {
public:
    ::FCHEPCNCAIM u_u_2_u_current; // 0x10
    ::LPBNBKGHOGA* u_u_4_u_this; // 0x20
    ::System::Int32 u_u_3_u_filter; // 0x28
    ::System::Int32 filter; // 0x2C
    ::System::Int32 u_u_l_u_initialThreadId; // 0x30
    ::System::Int32 _i_5_u_2; // 0x34
    ::System::Int32 u_u_1_u_state; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1B8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1F1B8D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1F1B8D90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_GameCore_StreamingItemHLODNode_u_get_Current = ::FCHEPCNCAIM (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_GameCore_StreamingItemHLODNode_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1F1B9230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.GameCore.StreamingItemHLODNode>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_GameCore_StreamingItemHLODNode_u_get_Current; };
    ::FCHEPCNCAIM System_Collections_Generic_IEnumerator_RPG_GameCore_StreamingItemHLODNode_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STREAMINGITEMHLODNODE_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FCHEPCNCAIM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STREAMINGITEMHLODNODE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FCHEPCNCAIM CallVirtual_System_Collections_Generic_IEnumerator_RPG_GameCore_StreamingItemHLODNode_u_get_Current() {
        return ::unitysdk::invoke_virtual<::FCHEPCNCAIM>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1F1B9240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1F1B9290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_GameCore_StreamingItemHLODNode_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_GameCore_StreamingItemHLODNode_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1F1B92C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.GameCore.StreamingItemHLODNode>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_GameCore_StreamingItemHLODNode_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_GameCore_StreamingItemHLODNode_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_GAMECORE_STREAMINGITEMHLODNODE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_GAMECORE_STREAMINGITEMHLODNODE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_GameCore_StreamingItemHLODNode_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1F1B9320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBNBKGHOGA_M_GETHLODNODEENUMERATOR_D_U_98_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98) == 0x40, "LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98 size mismatch");
static_assert(offsetof(LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98, u_u_2_u_current) == 0x10, "LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98.u_u_2_u_current offset mismatch");
static_assert(offsetof(LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98, u_u_4_u_this) == 0x20, "LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98.u_u_4_u_this offset mismatch");
static_assert(offsetof(LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98, u_u_3_u_filter) == 0x28, "LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98.u_u_3_u_filter offset mismatch");
static_assert(offsetof(LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98, filter) == 0x2C, "LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98.filter offset mismatch");
static_assert(offsetof(LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98, u_u_l_u_initialThreadId) == 0x30, "LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98, _i_5_u_2) == 0x34, "LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98._i_5_u_2 offset mismatch");
static_assert(offsetof(LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98, u_u_1_u_state) == 0x38, "LPBNBKGHOGA__m_GetHLODNodeEnumerator_d_u_98.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
