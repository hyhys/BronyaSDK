#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4809E0)
#define MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E480A50)
#define MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E480B90)
#define MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E480BA0)
#define MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E480BD0)
#define MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E480C30)
#define MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E480CC0)

namespace offsets {
struct MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43177u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCGCJBBPAJN = 0x10u;
    static constexpr ::std::size_t kField_DMAFEKFPOOE = 0x18u;
    static constexpr ::std::size_t kField_FEOBCKNEKHO = 0x20u;
    static constexpr ::std::size_t kField_DEFBCHJCDGL = 0x28u;
    static constexpr ::std::size_t kField_DIOFGJKGHNF = 0x2Cu;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x30u;
    static constexpr ::std::size_t kField_IIGDAFBBEMP = 0x38u;
    static constexpr ::std::size_t kField_ELFDDLBMMPC = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4809E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E480A50u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E480B90u;
    static constexpr int kSlot_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E480BA0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E480BD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E480C30u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E480CC0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM_TypeDefinitionIndex = 43177u;
#pragma pack(push, 1)
class MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM : public ::Il2CppObject {
public:
    ::MDIMPDIOOIE* CCGCJBBPAJN; // 0x10
    ::NALGGFHJEBB* DMAFEKFPOOE; // 0x18
    ::Il2CppArray<::System::UInt32>* FEOBCKNEKHO; // 0x20
    ::System::UInt32 DEFBCHJCDGL; // 0x28
    ::System::Int32 DIOFGJKGHNF; // 0x2C
    ::System::Int64 BBFOLEOPPPL; // 0x30
    ::System::Int32 IIGDAFBBEMP; // 0x38
    ::System::UInt32 ELFDDLBMMPC; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4809E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MDIMPDIOOIE*, ::System::Int32, ::NALGGFHJEBB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E480A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MDIMPDIOOIE* a1, ::System::Int32 a2, ::NALGGFHJEBB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDIMPDIOOIE*, ::System::Int32, ::NALGGFHJEBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Current = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E480B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::System::Int32 get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E480BA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E480BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E480C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E480CC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM) == 0x40, "MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM size mismatch");
static_assert(offsetof(MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM, CCGCJBBPAJN) == 0x10, "MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM.CCGCJBBPAJN offset mismatch");
static_assert(offsetof(MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM, DMAFEKFPOOE) == 0x18, "MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM.DMAFEKFPOOE offset mismatch");
static_assert(offsetof(MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM, FEOBCKNEKHO) == 0x20, "MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM.FEOBCKNEKHO offset mismatch");
static_assert(offsetof(MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM, DEFBCHJCDGL) == 0x28, "MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM.DEFBCHJCDGL offset mismatch");
static_assert(offsetof(MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM, DIOFGJKGHNF) == 0x2C, "MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM.DIOFGJKGHNF offset mismatch");
static_assert(offsetof(MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM, BBFOLEOPPPL) == 0x30, "MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM, IIGDAFBBEMP) == 0x38, "MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM.IIGDAFBBEMP offset mismatch");
static_assert(offsetof(MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM, ELFDDLBMMPC) == 0x3C, "MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM.ELFDDLBMMPC offset mismatch");
UNITYSDK_DIAG_POP
