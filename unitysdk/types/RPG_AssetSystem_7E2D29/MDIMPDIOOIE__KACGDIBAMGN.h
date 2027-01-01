#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDIMPDIOOIE_KACGDIBAMGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4809C0)
#define MDIMPDIOOIE_KACGDIBAMGN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E4809F0)
#define MDIMPDIOOIE_KACGDIBAMGN_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E472010)
#define MDIMPDIOOIE_KACGDIBAMGN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E480B50)

namespace offsets {
struct MDIMPDIOOIE__KACGDIBAMGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43176u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJLNGDPAMOD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4809C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E4809F0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E472010u;
    static constexpr int kSlot_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E480B50u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDIMPDIOOIE__KACGDIBAMGN_TypeDefinitionIndex = 43176u;
#pragma pack(push, 1)
class MDIMPDIOOIE__KACGDIBAMGN : public ::Il2CppObject {
public:
    using ONAGOGNNEDM = ::MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM;
    ::MDIMPDIOOIE__KACGDIBAMGN__ONAGOGNNEDM* HJLNGDPAMOD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4809C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MDIMPDIOOIE*, ::System::Int32, ::NALGGFHJEBB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E4809F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MDIMPDIOOIE* a1, ::System::Int32 a2, ::NALGGFHJEBB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDIMPDIOOIE*, ::System::Int32, ::NALGGFHJEBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E472010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E480B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDIMPDIOOIE_KACGDIBAMGN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDIMPDIOOIE_KACGDIBAMGN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDIMPDIOOIE__KACGDIBAMGN) == 0x18, "MDIMPDIOOIE__KACGDIBAMGN size mismatch");
static_assert(offsetof(MDIMPDIOOIE__KACGDIBAMGN, HJLNGDPAMOD) == 0x10, "MDIMPDIOOIE__KACGDIBAMGN.HJLNGDPAMOD offset mismatch");
UNITYSDK_DIAG_POP
