#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKNJCJBGODD_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB33F0)
#define CKNJCJBGODD_DJKGABFFMDC_OFFSET UNITYSDK_OFFSET(0xEAB3130)
#define CKNJCJBGODD_NFDHENMGIBA_OFFSET UNITYSDK_OFFSET(0xEAB3170)
#define CKNJCJBGODD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEAB3240)
#define CKNJCJBGODD_KNEMAEMDMBA_OFFSET UNITYSDK_OFFSET(0xEAB3400)
#define CKNJCJBGODD_MJEBPFOIJME_OFFSET UNITYSDK_OFFSET(0xEAB36C0)

namespace offsets {
struct CKNJCJBGODD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81978u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x10u;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB33F0u;
    static constexpr ::std::uintptr_t kRva_DJKGABFFMDC = 0xEAB3130u;
    static constexpr ::std::uintptr_t kRva_NFDHENMGIBA = 0xEAB3170u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEAB3240u;
    static constexpr ::std::uintptr_t kRva_KNEMAEMDMBA = 0xEAB3400u;
    static constexpr int kSlot_KNEMAEMDMBA = 4;
    static constexpr ::std::uintptr_t kRva_MJEBPFOIJME = 0xEAB36C0u;
    static constexpr int kSlot_MJEBPFOIJME = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKNJCJBGODD_TypeDefinitionIndex = 81978u;
#pragma pack(push, 1)
class CKNJCJBGODD : public ::Il2CppObject {
public:
    ::AFNDGNFOAKC* HFOFIODMFGB; // 0x10
    ::Il2CppList<::HBLDGJCDJPF*>* OJFECHILFHG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNJCJBGODD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNJCJBGODD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJKGABFFMDC = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_DJKGABFFMDC { static constexpr ::std::uintptr_t rva = 0xEAB3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJKGABFFMDC"; using Fn = Fn_DJKGABFFMDC; };
    static ::System::String* DJKGABFFMDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNJCJBGODD_DJKGABFFMDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNJCJBGODD_DJKGABFFMDC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NFDHENMGIBA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NFDHENMGIBA { static constexpr ::std::uintptr_t rva = 0xEAB3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDHENMGIBA"; using Fn = Fn_NFDHENMGIBA; };
    static ::System::Void NFDHENMGIBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNJCJBGODD_NFDHENMGIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNJCJBGODD_NFDHENMGIBA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CKNJCJBGODD* (*)(::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEAB3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CKNJCJBGODD* BPLPBPMEODA(::HAJDFCHFBGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNJCJBGODD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKNJCJBGODD* (*)(::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNJCJBGODD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KNEMAEMDMBA = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_KNEMAEMDMBA { static constexpr ::std::uintptr_t rva = 0xEAB3400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KNEMAEMDMBA"; using Fn = Fn_KNEMAEMDMBA; };
    ::System::Void KNEMAEMDMBA(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNJCJBGODD_KNEMAEMDMBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNJCJBGODD_KNEMAEMDMBA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KNEMAEMDMBA(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_MJEBPFOIJME = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MJEBPFOIJME { static constexpr ::std::uintptr_t rva = 0xEAB36C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MJEBPFOIJME"; using Fn = Fn_MJEBPFOIJME; };
    ::System::Void MJEBPFOIJME(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNJCJBGODD_MJEBPFOIJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNJCJBGODD_MJEBPFOIJME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MJEBPFOIJME(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKNJCJBGODD) == 0x20, "CKNJCJBGODD size mismatch");
static_assert(offsetof(CKNJCJBGODD, HFOFIODMFGB) == 0x10, "CKNJCJBGODD.HFOFIODMFGB offset mismatch");
static_assert(offsetof(CKNJCJBGODD, OJFECHILFHG) == 0x18, "CKNJCJBGODD.OJFECHILFHG offset mismatch");
UNITYSDK_DIAG_POP
