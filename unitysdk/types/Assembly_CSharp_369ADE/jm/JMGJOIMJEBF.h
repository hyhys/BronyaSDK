#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMGJOIMJEBF_CTOR_OFFSET UNITYSDK_OFFSET(0xC17FC30)
#define JMGJOIMJEBF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC17FC80)
#define JMGJOIMJEBF_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC17FDC0)
#define JMGJOIMJEBF_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC17FE60)
#define JMGJOIMJEBF_FGJFCJPJEEA_OFFSET UNITYSDK_OFFSET(0xC17FEF0)
#define JMGJOIMJEBF_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC17FF80)
#define JMGJOIMJEBF_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC1800E0)
#define JMGJOIMJEBF_OOBADKHILIH_OFFSET UNITYSDK_OFFSET(0xC180240)

namespace offsets {
struct JMGJOIMJEBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70331u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC17FC30u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC17FC80u;
    static constexpr int kSlot_ACMKLFOMPFC = 4;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xC17FDC0u;
    static constexpr int kSlot_DADCFBHGLOH = 5;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC17FE60u;
    static constexpr int kSlot_AALCFBOGFKP = 6;
    static constexpr ::std::uintptr_t kRva_FGJFCJPJEEA = 0xC17FEF0u;
    static constexpr int kSlot_FGJFCJPJEEA = 7;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0xC17FF80u;
    static constexpr int kSlot_GetEnumerator = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xC1800E0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 10;
    static constexpr ::std::uintptr_t kRva_OOBADKHILIH = 0xC180240u;
    static constexpr int kSlot_OOBADKHILIH = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMGJOIMJEBF_TypeDefinitionIndex = 70331u;
#pragma pack(push, 1)
class JMGJOIMJEBF : public ::Il2CppObject {
public:
    ::IGACELAIJCM* BPKKKMOCFIP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IGACELAIJCM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC17FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IGACELAIJCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGJOIMJEBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGACELAIJCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGJOIMJEBF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::System::Double (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC17FC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::Double ACMKLFOMPFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGJOIMJEBF_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGJOIMJEBF_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ACMKLFOMPFC(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::String*, ::System::Double, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xC17FDC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::String* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGJOIMJEBF_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGJOIMJEBF_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DADCFBHGLOH(::System::String* a1, ::System::Double a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC17FE60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGJOIMJEBF_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGJOIMJEBF_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AALCFBOGFKP(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FGJFCJPJEEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGJFCJPJEEA { static constexpr ::std::uintptr_t rva = 0xC17FEF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FGJFCJPJEEA"; using Fn = Fn_FGJFCJPJEEA; };
    ::System::Void FGJFCJPJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGJOIMJEBF_FGJFCJPJEEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGJOIMJEBF_FGJFCJPJEEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FGJFCJPJEEA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC17FF80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGJOIMJEBF_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGJOIMJEBF_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC1800E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGJOIMJEBF_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGJOIMJEBF_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OOBADKHILIH = ::BKIOIPNACGF* (*)(void*, const ::MethodInfo*);
    struct Hook_OOBADKHILIH { static constexpr ::std::uintptr_t rva = 0xC180240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OOBADKHILIH"; using Fn = Fn_OOBADKHILIH; };
    ::BKIOIPNACGF* OOBADKHILIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGJOIMJEBF_OOBADKHILIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKIOIPNACGF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGJOIMJEBF_OOBADKHILIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BKIOIPNACGF* CallVirtual_OOBADKHILIH() {
        return ::unitysdk::invoke_virtual<::BKIOIPNACGF*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMGJOIMJEBF) == 0x18, "JMGJOIMJEBF size mismatch");
static_assert(offsetof(JMGJOIMJEBF, BPKKKMOCFIP) == 0x10, "JMGJOIMJEBF.BPKKKMOCFIP offset mismatch");
UNITYSDK_DIAG_POP
