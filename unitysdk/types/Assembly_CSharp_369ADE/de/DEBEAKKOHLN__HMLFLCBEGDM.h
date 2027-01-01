#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEBEAKKOHLN_HMLFLCBEGDM_CTOR_OFFSET UNITYSDK_OFFSET(0x109010)
#define DEBEAKKOHLN_HMLFLCBEGDM_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x109000)
#define DEBEAKKOHLN_HMLFLCBEGDM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x109000)
#define DEBEAKKOHLN_HMLFLCBEGDM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109040)
#define DEBEAKKOHLN_HMLFLCBEGDM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x109090)
#define DEBEAKKOHLN_HMLFLCBEGDM_RESET_OFFSET UNITYSDK_OFFSET(0x109100)

namespace offsets {
struct DEBEAKKOHLN__HMLFLCBEGDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72978u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGMGMOGJLJC = 0x0u;
    static constexpr ::std::size_t kField_ALMAPGOEFCM = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109010u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x109000u;
    static constexpr int kSlot_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x109000u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109040u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x109090u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0x109100u;
    static constexpr int kSlot_Reset = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEBEAKKOHLN__HMLFLCBEGDM_TypeDefinitionIndex = 72978u;
#pragma pack(push, 1)
struct DEBEAKKOHLN__HMLFLCBEGDM {
    ::Il2CppList<::RPG::Client::RendererMaterialCache*>* MGMGMOGJLJC; // 0x0
    ::System::Int32 ALMAPGOEFCM; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DEBEAKKOHLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBEAKKOHLN_HMLFLCBEGDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBEAKKOHLN_HMLFLCBEGDM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Current = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x109000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::UnityEngine::Renderer* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBEAKKOHLN_HMLFLCBEGDM_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBEAKKOHLN_HMLFLCBEGDM_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Renderer* CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Renderer*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x109000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBEAKKOHLN_HMLFLCBEGDM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBEAKKOHLN_HMLFLCBEGDM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBEAKKOHLN_HMLFLCBEGDM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBEAKKOHLN_HMLFLCBEGDM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x109090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBEAKKOHLN_HMLFLCBEGDM_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBEAKKOHLN_HMLFLCBEGDM_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x109100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBEAKKOHLN_HMLFLCBEGDM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBEAKKOHLN_HMLFLCBEGDM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEBEAKKOHLN__HMLFLCBEGDM) == 0x10, "DEBEAKKOHLN__HMLFLCBEGDM size mismatch");
static_assert(offsetof(DEBEAKKOHLN__HMLFLCBEGDM, MGMGMOGJLJC) == 0x0, "DEBEAKKOHLN__HMLFLCBEGDM.MGMGMOGJLJC offset mismatch");
static_assert(offsetof(DEBEAKKOHLN__HMLFLCBEGDM, ALMAPGOEFCM) == 0x8, "DEBEAKKOHLN__HMLFLCBEGDM.ALMAPGOEFCM offset mismatch");
UNITYSDK_DIAG_POP
