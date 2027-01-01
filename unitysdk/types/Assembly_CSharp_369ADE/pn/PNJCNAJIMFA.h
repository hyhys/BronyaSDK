#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNJCNAJIMFA_CTOR_OFFSET UNITYSDK_OFFSET(0xD498300)
#define PNJCNAJIMFA_JELHJAGCLHG_OFFSET UNITYSDK_OFFSET(0xD498350)
#define PNJCNAJIMFA_AEIPGMPIPKE_OFFSET UNITYSDK_OFFSET(0xD498450)
#define PNJCNAJIMFA_BKNJJCMMMBN_OFFSET UNITYSDK_OFFSET(0xD4984F0)
#define PNJCNAJIMFA_JFFBMBHJDID_OFFSET UNITYSDK_OFFSET(0xD4985B0)
#define PNJCNAJIMFA_CMHJLKOANGC_OFFSET UNITYSDK_OFFSET(0xD498670)
#define PNJCNAJIMFA_DCFMLIGNNIC_OFFSET UNITYSDK_OFFSET(0xD4988C0)
#define PNJCNAJIMFA_FJMHLLMKNPK_OFFSET UNITYSDK_OFFSET(0xD498980)
#define PNJCNAJIMFA_OCJPMJFFLNF_OFFSET UNITYSDK_OFFSET(0xD4983F0)

namespace offsets {
struct PNJCNAJIMFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87608u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAIPOLMEOBC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD498300u;
    static constexpr ::std::uintptr_t kRva_JELHJAGCLHG = 0xD498350u;
    static constexpr int kSlot_JELHJAGCLHG = 4;
    static constexpr ::std::uintptr_t kRva_AEIPGMPIPKE = 0xD498450u;
    static constexpr int kSlot_AEIPGMPIPKE = 5;
    static constexpr ::std::uintptr_t kRva_BKNJJCMMMBN = 0xD4984F0u;
    static constexpr int kSlot_BKNJJCMMMBN = 6;
    static constexpr ::std::uintptr_t kRva_JFFBMBHJDID = 0xD4985B0u;
    static constexpr int kSlot_JFFBMBHJDID = 7;
    static constexpr ::std::uintptr_t kRva_CMHJLKOANGC = 0xD498670u;
    static constexpr int kSlot_CMHJLKOANGC = 8;
    static constexpr ::std::uintptr_t kRva_DCFMLIGNNIC = 0xD4988C0u;
    static constexpr int kSlot_DCFMLIGNNIC = 9;
    static constexpr ::std::uintptr_t kRva_FJMHLLMKNPK = 0xD498980u;
    static constexpr int kSlot_FJMHLLMKNPK = 10;
    static constexpr ::std::uintptr_t kRva_OCJPMJFFLNF = 0xD4983F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNJCNAJIMFA_TypeDefinitionIndex = 87608u;
#pragma pack(push, 1)
class PNJCNAJIMFA : public ::Il2CppObject {
public:
    ::Il2CppObject* EAIPOLMEOBC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD498300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJCNAJIMFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJCNAJIMFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JELHJAGCLHG = ::BIOAHMPNJCH* (*)(void*, const ::MethodInfo*);
    struct Hook_JELHJAGCLHG { static constexpr ::std::uintptr_t rva = 0xD498350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JELHJAGCLHG"; using Fn = Fn_JELHJAGCLHG; };
    ::BIOAHMPNJCH* JELHJAGCLHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJCNAJIMFA_JELHJAGCLHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIOAHMPNJCH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJCNAJIMFA_JELHJAGCLHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BIOAHMPNJCH* CallVirtual_JELHJAGCLHG() {
        return ::unitysdk::invoke_virtual<::BIOAHMPNJCH*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AEIPGMPIPKE = ::HMGELDJBNLH* (*)(void*, const ::MethodInfo*);
    struct Hook_AEIPGMPIPKE { static constexpr ::std::uintptr_t rva = 0xD498450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AEIPGMPIPKE"; using Fn = Fn_AEIPGMPIPKE; };
    ::HMGELDJBNLH* AEIPGMPIPKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJCNAJIMFA_AEIPGMPIPKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HMGELDJBNLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJCNAJIMFA_AEIPGMPIPKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HMGELDJBNLH* CallVirtual_AEIPGMPIPKE() {
        return ::unitysdk::invoke_virtual<::HMGELDJBNLH*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BKNJJCMMMBN = ::HNJNCGPBEJB* (*)(void*, const ::MethodInfo*);
    struct Hook_BKNJJCMMMBN { static constexpr ::std::uintptr_t rva = 0xD4984F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BKNJJCMMMBN"; using Fn = Fn_BKNJJCMMMBN; };
    ::HNJNCGPBEJB* BKNJJCMMMBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJCNAJIMFA_BKNJJCMMMBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNJNCGPBEJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJCNAJIMFA_BKNJJCMMMBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HNJNCGPBEJB* CallVirtual_BKNJJCMMMBN() {
        return ::unitysdk::invoke_virtual<::HNJNCGPBEJB*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JFFBMBHJDID = ::COPMGEHDGNP* (*)(void*, const ::MethodInfo*);
    struct Hook_JFFBMBHJDID { static constexpr ::std::uintptr_t rva = 0xD4985B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JFFBMBHJDID"; using Fn = Fn_JFFBMBHJDID; };
    ::COPMGEHDGNP* JFFBMBHJDID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJCNAJIMFA_JFFBMBHJDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COPMGEHDGNP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJCNAJIMFA_JFFBMBHJDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::COPMGEHDGNP* CallVirtual_JFFBMBHJDID() {
        return ::unitysdk::invoke_virtual<::COPMGEHDGNP*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CMHJLKOANGC = ::DMHHMEOEDAI* (*)(void*, const ::MethodInfo*);
    struct Hook_CMHJLKOANGC { static constexpr ::std::uintptr_t rva = 0xD498670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CMHJLKOANGC"; using Fn = Fn_CMHJLKOANGC; };
    ::DMHHMEOEDAI* CMHJLKOANGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJCNAJIMFA_CMHJLKOANGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMHHMEOEDAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJCNAJIMFA_CMHJLKOANGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DMHHMEOEDAI* CallVirtual_CMHJLKOANGC() {
        return ::unitysdk::invoke_virtual<::DMHHMEOEDAI*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DCFMLIGNNIC = ::BKOIFJEOHOF* (*)(void*, const ::MethodInfo*);
    struct Hook_DCFMLIGNNIC { static constexpr ::std::uintptr_t rva = 0xD4988C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DCFMLIGNNIC"; using Fn = Fn_DCFMLIGNNIC; };
    ::BKOIFJEOHOF* DCFMLIGNNIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJCNAJIMFA_DCFMLIGNNIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKOIFJEOHOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJCNAJIMFA_DCFMLIGNNIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BKOIFJEOHOF* CallVirtual_DCFMLIGNNIC() {
        return ::unitysdk::invoke_virtual<::BKOIFJEOHOF*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FJMHLLMKNPK = ::KKOJJCIIKAH* (*)(void*, const ::MethodInfo*);
    struct Hook_FJMHLLMKNPK { static constexpr ::std::uintptr_t rva = 0xD498980u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FJMHLLMKNPK"; using Fn = Fn_FJMHLLMKNPK; };
    ::KKOJJCIIKAH* FJMHLLMKNPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJCNAJIMFA_FJMHLLMKNPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKOJJCIIKAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJCNAJIMFA_FJMHLLMKNPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KKOJJCIIKAH* CallVirtual_FJMHLLMKNPK() {
        return ::unitysdk::invoke_virtual<::KKOJJCIIKAH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OCJPMJFFLNF = ::HEJLOAOKDGE* (*)(void*, const ::MethodInfo*);
    struct Hook_OCJPMJFFLNF { static constexpr ::std::uintptr_t rva = 0xD4983F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJPMJFFLNF"; using Fn = Fn_OCJPMJFFLNF; };
    ::HEJLOAOKDGE* OCJPMJFFLNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJCNAJIMFA_OCJPMJFFLNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEJLOAOKDGE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJCNAJIMFA_OCJPMJFFLNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNJCNAJIMFA) == 0x18, "PNJCNAJIMFA size mismatch");
static_assert(offsetof(PNJCNAJIMFA, EAIPOLMEOBC) == 0x10, "PNJCNAJIMFA.EAIPOLMEOBC offset mismatch");
UNITYSDK_DIAG_POP
