#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_CTOR_OFFSET UNITYSDK_OFFSET(0xCFA0B80)
#define OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFA0E60)
#define OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCFA0E80)
#define OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_PAMANCHORROW_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCFA1070)
#define OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCFA1080)
#define OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCFA10D0)

namespace offsets {
struct OJFPIAPCFPF__m_ForEachAnchor_d_u_71_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69554u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__e_5_u_3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x50u;
    static constexpr ::std::size_t kField__floorID_5_u_2 = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFA0B80u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCFA0E60u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCFA0E80u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_GameCore_PamAnchorRow_u_get_Current = 0xCFA1070u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_GameCore_PamAnchorRow_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCFA1080u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCFA10D0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJFPIAPCFPF__m_ForEachAnchor_d_u_71_TypeDefinitionIndex = 69554u;
#pragma pack(push, 1)
class OJFPIAPCFPF__m_ForEachAnchor_d_u_71 : public ::Il2CppObject {
public:
    ::std::uint8_t _e_5_u_3[0x40]; // 0x10 (opaque: RPG.GameCore.FixEnumerator<RPG.GameCore.CommonIndexKey, RPG.GameCore.PamAnchorRow>)
    ::RPG::GameCore::PamAnchorRow* u_u_2_u_current; // 0x50
    ::System::UInt32 _floorID_5_u_2; // 0x58
    ::System::Int32 u_u_1_u_state; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFA0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCFA0E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCFA0E80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_GameCore_PamAnchorRow_u_get_Current = ::RPG::GameCore::PamAnchorRow* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_GameCore_PamAnchorRow_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCFA1070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.GameCore.PamAnchorRow>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_GameCore_PamAnchorRow_u_get_Current; };
    ::RPG::GameCore::PamAnchorRow* System_Collections_Generic_IEnumerator_RPG_GameCore_PamAnchorRow_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_PAMANCHORROW_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PamAnchorRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_PAMANCHORROW_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PamAnchorRow* CallVirtual_System_Collections_Generic_IEnumerator_RPG_GameCore_PamAnchorRow_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PamAnchorRow*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCFA1080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCFA10D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJFPIAPCFPF_M_FOREACHANCHOR_D_U_71_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJFPIAPCFPF__m_ForEachAnchor_d_u_71) == 0x60, "OJFPIAPCFPF__m_ForEachAnchor_d_u_71 size mismatch");
static_assert(offsetof(OJFPIAPCFPF__m_ForEachAnchor_d_u_71, _e_5_u_3) == 0x10, "OJFPIAPCFPF__m_ForEachAnchor_d_u_71._e_5_u_3 offset mismatch");
static_assert(offsetof(OJFPIAPCFPF__m_ForEachAnchor_d_u_71, u_u_2_u_current) == 0x50, "OJFPIAPCFPF__m_ForEachAnchor_d_u_71.u_u_2_u_current offset mismatch");
static_assert(offsetof(OJFPIAPCFPF__m_ForEachAnchor_d_u_71, _floorID_5_u_2) == 0x58, "OJFPIAPCFPF__m_ForEachAnchor_d_u_71._floorID_5_u_2 offset mismatch");
static_assert(offsetof(OJFPIAPCFPF__m_ForEachAnchor_d_u_71, u_u_1_u_state) == 0x5C, "OJFPIAPCFPF__m_ForEachAnchor_d_u_71.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
