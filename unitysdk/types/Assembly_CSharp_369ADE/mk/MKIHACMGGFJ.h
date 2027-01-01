#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKIHACMGGFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E3720)
#define MKIHACMGGFJ_LHMGOMFKMLB_OFFSET UNITYSDK_OFFSET(0xC9E3730)
#define MKIHACMGGFJ_GOFPKBDJIDD_OFFSET UNITYSDK_OFFSET(0xC9E3780)
#define MKIHACMGGFJ_NAOFMBFAHIM_OFFSET UNITYSDK_OFFSET(0xC9E3830)
#define MKIHACMGGFJ_CFONOLMGMKE_OFFSET UNITYSDK_OFFSET(0xC9E3880)
#define MKIHACMGGFJ_CLGDFDKFMHN_OFFSET UNITYSDK_OFFSET(0xC9E38D0)
#define MKIHACMGGFJ_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xC9E3910)

namespace offsets {
struct MKIHACMGGFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51126u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNPNOPHMBGD = 0x10u;
    static constexpr ::std::size_t kField_ECBJHOFHMDF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E3720u;
    static constexpr ::std::uintptr_t kRva_LHMGOMFKMLB = 0xC9E3730u;
    static constexpr int kSlot_LHMGOMFKMLB = 4;
    static constexpr ::std::uintptr_t kRva_GOFPKBDJIDD = 0xC9E3780u;
    static constexpr int kSlot_GOFPKBDJIDD = 5;
    static constexpr ::std::uintptr_t kRva_NAOFMBFAHIM = 0xC9E3830u;
    static constexpr int kSlot_NAOFMBFAHIM = 6;
    static constexpr ::std::uintptr_t kRva_CFONOLMGMKE = 0xC9E3880u;
    static constexpr int kSlot_CFONOLMGMKE = 7;
    static constexpr ::std::uintptr_t kRva_CLGDFDKFMHN = 0xC9E38D0u;
    static constexpr int kSlot_CLGDFDKFMHN = 8;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xC9E3910u;
    static constexpr int kSlot_KHNCMBEFIKI = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKIHACMGGFJ_TypeDefinitionIndex = 51126u;
#pragma pack(push, 1)
class MKIHACMGGFJ : public ::Il2CppObject {
public:
    ::Il2CppObject* FNPNOPHMBGD; // 0x10
    ::Il2CppObject* ECBJHOFHMDF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKIHACMGGFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKIHACMGGFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHMGOMFKMLB = ::System::Boolean (*)(void*, ::AILLDGBCBGE*, const ::MethodInfo*);
    struct Hook_LHMGOMFKMLB { static constexpr ::std::uintptr_t rva = 0xC9E3730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LHMGOMFKMLB"; using Fn = Fn_LHMGOMFKMLB; };
    ::System::Boolean LHMGOMFKMLB(::AILLDGBCBGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKIHACMGGFJ_LHMGOMFKMLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AILLDGBCBGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKIHACMGGFJ_LHMGOMFKMLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LHMGOMFKMLB(::AILLDGBCBGE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GOFPKBDJIDD = ::System::Void (*)(void*, ::GGJFAFONDHN*, ::GGJFAFONDHN*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GOFPKBDJIDD { static constexpr ::std::uintptr_t rva = 0xC9E3780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GOFPKBDJIDD"; using Fn = Fn_GOFPKBDJIDD; };
    ::System::Void GOFPKBDJIDD(::GGJFAFONDHN* a1, ::GGJFAFONDHN* a2, ::System::Int32 a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKIHACMGGFJ_GOFPKBDJIDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, ::GGJFAFONDHN*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKIHACMGGFJ_GOFPKBDJIDD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_GOFPKBDJIDD(::GGJFAFONDHN* a1, ::GGJFAFONDHN* a2, ::System::Int32 a3, ::Il2CppObject* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5);
    }
    using Fn_NAOFMBFAHIM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NAOFMBFAHIM { static constexpr ::std::uintptr_t rva = 0xC9E3830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NAOFMBFAHIM"; using Fn = Fn_NAOFMBFAHIM; };
    ::System::Void NAOFMBFAHIM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKIHACMGGFJ_NAOFMBFAHIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKIHACMGGFJ_NAOFMBFAHIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NAOFMBFAHIM(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CFONOLMGMKE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFONOLMGMKE { static constexpr ::std::uintptr_t rva = 0xC9E3880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CFONOLMGMKE"; using Fn = Fn_CFONOLMGMKE; };
    ::System::Void CFONOLMGMKE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKIHACMGGFJ_CFONOLMGMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKIHACMGGFJ_CFONOLMGMKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CFONOLMGMKE(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CLGDFDKFMHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLGDFDKFMHN { static constexpr ::std::uintptr_t rva = 0xC9E38D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLGDFDKFMHN"; using Fn = Fn_CLGDFDKFMHN; };
    ::System::Void CLGDFDKFMHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKIHACMGGFJ_CLGDFDKFMHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKIHACMGGFJ_CLGDFDKFMHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLGDFDKFMHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xC9E3910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKIHACMGGFJ_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKIHACMGGFJ_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KHNCMBEFIKI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKIHACMGGFJ) == 0x20, "MKIHACMGGFJ size mismatch");
static_assert(offsetof(MKIHACMGGFJ, FNPNOPHMBGD) == 0x10, "MKIHACMGGFJ.FNPNOPHMBGD offset mismatch");
static_assert(offsetof(MKIHACMGGFJ, ECBJHOFHMDF) == 0x18, "MKIHACMGGFJ.ECBJHOFHMDF offset mismatch");
UNITYSDK_DIAG_POP
