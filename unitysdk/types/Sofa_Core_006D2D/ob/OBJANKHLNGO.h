#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBJANKHLNGO_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2B7A0)
#define OBJANKHLNGO_JFIAEFHJCEP_OFFSET UNITYSDK_OFFSET(0x20E2AE10)
#define OBJANKHLNGO_IKLFLLHAODA_OFFSET UNITYSDK_OFFSET(0x20E2B5D0)
#define OBJANKHLNGO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x20E2B610)

namespace offsets {
struct OBJANKHLNGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNBNFCIKKEA = 0x10u;
    static constexpr ::std::size_t kField_LKPPOEGEPIG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E2B7A0u;
    static constexpr ::std::uintptr_t kRva_JFIAEFHJCEP = 0x20E2AE10u;
    static constexpr int kSlot_JFIAEFHJCEP = 6;
    static constexpr ::std::uintptr_t kRva_IKLFLLHAODA = 0x20E2B5D0u;
    static constexpr int kSlot_IKLFLLHAODA = 10;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x20E2B610u;
    static constexpr int kSlot_KHGIKBFDLFB = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBJANKHLNGO_TypeDefinitionIndex = 46163u;
#pragma pack(push, 1)
class OBJANKHLNGO : public ::Il2CppObject {
public:
    using CPDNINFPMAF = ::OBJANKHLNGO__CPDNINFPMAF;
    using AAAAEMPFLLN = ::OBJANKHLNGO__AAAAEMPFLLN;
    using HFBCKDEPNBJ = ::OBJANKHLNGO__HFBCKDEPNBJ;
    using EJAFAMEMOFD = ::OBJANKHLNGO__EJAFAMEMOFD;
    using MNCCGLGNPDE = ::OBJANKHLNGO__MNCCGLGNPDE;
    ::Il2CppDictionary<::Il2CppObject*, ::OBJANKHLNGO__AAAAEMPFLLN*>* FNBNFCIKKEA; // 0x10
    ::Il2CppDictionary<::OBJANKHLNGO__MNCCGLGNPDE, ::Il2CppObject*>* LKPPOEGEPIG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E2B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFIAEFHJCEP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JFIAEFHJCEP { static constexpr ::std::uintptr_t rva = 0x20E2AE10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JFIAEFHJCEP"; using Fn = Fn_JFIAEFHJCEP; };
    ::System::Void JFIAEFHJCEP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_JFIAEFHJCEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_JFIAEFHJCEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JFIAEFHJCEP(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IKLFLLHAODA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKLFLLHAODA { static constexpr ::std::uintptr_t rva = 0x20E2B5D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IKLFLLHAODA"; using Fn = Fn_IKLFLLHAODA; };
    ::System::Void IKLFLLHAODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_IKLFLLHAODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_IKLFLLHAODA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IKLFLLHAODA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x20E2B610u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBJANKHLNGO) == 0x20, "OBJANKHLNGO size mismatch");
static_assert(offsetof(OBJANKHLNGO, FNBNFCIKKEA) == 0x10, "OBJANKHLNGO.FNBNFCIKKEA offset mismatch");
static_assert(offsetof(OBJANKHLNGO, LKPPOEGEPIG) == 0x18, "OBJANKHLNGO.LKPPOEGEPIG offset mismatch");
UNITYSDK_DIAG_POP
