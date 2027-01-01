#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJFIAJJLNED_CTOR_OFFSET UNITYSDK_OFFSET(0xC7130E0)
#define LJFIAJJLNED_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC713250)
#define LJFIAJJLNED_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC713670)
#define LJFIAJJLNED_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC713CE0)
#define LJFIAJJLNED_BFLBPHOGOGA_OFFSET UNITYSDK_OFFSET(0xC713460)
#define LJFIAJJLNED_KGGLKKILKDE_OFFSET UNITYSDK_OFFSET(0xC7136C0)
#define LJFIAJJLNED_PBNCIOHIMLE_OFFSET UNITYSDK_OFFSET(0xC713A30)
#define LJFIAJJLNED_EGFAMICNEMH_OFFSET UNITYSDK_OFFSET(0xC713E20)
#define LJFIAJJLNED_IBADKAFIMJD_OFFSET UNITYSDK_OFFSET(0xC714290)
#define LJFIAJJLNED_KKFIOBLGDHA_OFFSET UNITYSDK_OFFSET(0xC714240)
#define LJFIAJJLNED_ECEFLBPMFKJ_OFFSET UNITYSDK_OFFSET(0xC714670)
#define LJFIAJJLNED_HHHNKDCHEOL_OFFSET UNITYSDK_OFFSET(0xC714770)

namespace offsets {
struct LJFIAJJLNED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80710u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_PPKNDCBLMJA = 0x20u;
    static constexpr ::std::size_t kField_GIHINFDAOIM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7130E0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC713250u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC713670u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC713CE0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_BFLBPHOGOGA = 0xC713460u;
    static constexpr ::std::uintptr_t kRva_KGGLKKILKDE = 0xC7136C0u;
    static constexpr ::std::uintptr_t kRva_PBNCIOHIMLE = 0xC713A30u;
    static constexpr ::std::uintptr_t kRva_EGFAMICNEMH = 0xC713E20u;
    static constexpr ::std::uintptr_t kRva_IBADKAFIMJD = 0xC714290u;
    static constexpr ::std::uintptr_t kRva_KKFIOBLGDHA = 0xC714240u;
    static constexpr ::std::uintptr_t kRva_ECEFLBPMFKJ = 0xC714670u;
    static constexpr ::std::uintptr_t kRva_HHHNKDCHEOL = 0xC714770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJFIAJJLNED_TypeDefinitionIndex = 80710u;
#pragma pack(push, 1)
class LJFIAJJLNED : public ::Il2CppObject {
public:
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
    ::Il2CppObject* PPKNDCBLMJA; // 0x20
    ::Il2CppObject* GIHINFDAOIM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7130E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC713250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC713670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC713CE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BFLBPHOGOGA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_BFLBPHOGOGA { static constexpr ::std::uintptr_t rva = 0xC713460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFLBPHOGOGA"; using Fn = Fn_BFLBPHOGOGA; };
    ::System::Void BFLBPHOGOGA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_BFLBPHOGOGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_BFLBPHOGOGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGGLKKILKDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGGLKKILKDE { static constexpr ::std::uintptr_t rva = 0xC7136C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGGLKKILKDE"; using Fn = Fn_KGGLKKILKDE; };
    ::System::Void KGGLKKILKDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_KGGLKKILKDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_KGGLKKILKDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBNCIOHIMLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBNCIOHIMLE { static constexpr ::std::uintptr_t rva = 0xC713A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNCIOHIMLE"; using Fn = Fn_PBNCIOHIMLE; };
    ::System::Void PBNCIOHIMLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_PBNCIOHIMLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_PBNCIOHIMLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFAMICNEMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGFAMICNEMH { static constexpr ::std::uintptr_t rva = 0xC713E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFAMICNEMH"; using Fn = Fn_EGFAMICNEMH; };
    ::System::Void EGFAMICNEMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_EGFAMICNEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_EGFAMICNEMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBADKAFIMJD = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_IBADKAFIMJD { static constexpr ::std::uintptr_t rva = 0xC714290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBADKAFIMJD"; using Fn = Fn_IBADKAFIMJD; };
    ::System::Void IBADKAFIMJD(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_IBADKAFIMJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_IBADKAFIMJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKFIOBLGDHA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_KKFIOBLGDHA { static constexpr ::std::uintptr_t rva = 0xC714240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKFIOBLGDHA"; using Fn = Fn_KKFIOBLGDHA; };
    ::System::Void KKFIOBLGDHA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_KKFIOBLGDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_KKFIOBLGDHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECEFLBPMFKJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_ECEFLBPMFKJ { static constexpr ::std::uintptr_t rva = 0xC714670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEFLBPMFKJ"; using Fn = Fn_ECEFLBPMFKJ; };
    ::System::Void ECEFLBPMFKJ(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_ECEFLBPMFKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_ECEFLBPMFKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHHNKDCHEOL = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_HHHNKDCHEOL { static constexpr ::std::uintptr_t rva = 0xC714770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHHNKDCHEOL"; using Fn = Fn_HHHNKDCHEOL; };
    ::System::Void HHHNKDCHEOL(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFIAJJLNED_HHHNKDCHEOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFIAJJLNED_HHHNKDCHEOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJFIAJJLNED) == 0x30, "LJFIAJJLNED size mismatch");
static_assert(offsetof(LJFIAJJLNED, FKINCGODJEP) == 0x10, "LJFIAJJLNED.FKINCGODJEP offset mismatch");
static_assert(offsetof(LJFIAJJLNED, PDENFEFCAGN) == 0x18, "LJFIAJJLNED.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LJFIAJJLNED, PPKNDCBLMJA) == 0x20, "LJFIAJJLNED.PPKNDCBLMJA offset mismatch");
static_assert(offsetof(LJFIAJJLNED, GIHINFDAOIM) == 0x28, "LJFIAJJLNED.GIHINFDAOIM offset mismatch");
UNITYSDK_DIAG_POP
