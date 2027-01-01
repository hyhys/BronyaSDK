#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMNECJNLBL_OGLFHPPAJEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1740CE10)
#define GCMNECJNLBL_OGLFHPPAJEJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1740D0A0)
#define GCMNECJNLBL_OGLFHPPAJEJ_DDDMAIBBMAH_OFFSET UNITYSDK_OFFSET(0x1740D230)
#define GCMNECJNLBL_OGLFHPPAJEJ_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x1740CE50)

namespace offsets {
struct GCMNECJNLBL__OGLFHPPAJEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51149u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPGKFFHGDLD = 0x10u;
    static constexpr ::std::size_t kField_LIGCMPFHGJJ = 0x18u;
    static constexpr ::std::size_t kField_JAIBONACADL = 0x1Cu;
    static constexpr ::std::size_t kField_JDLOGDBCNMI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1740CE10u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1740D0A0u;
    static constexpr ::std::uintptr_t kRva_DDDMAIBBMAH = 0x1740D230u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0x1740CE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMNECJNLBL__OGLFHPPAJEJ_TypeDefinitionIndex = 51149u;
#pragma pack(push, 1)
class GCMNECJNLBL__OGLFHPPAJEJ : public ::Il2CppObject {
public:
    ::Il2CppObject* BPGKFFHGDLD; // 0x10
    ::System::Single LIGCMPFHGJJ; // 0x18
    ::System::Int32 JAIBONACADL; // 0x1C
    ::System::Single JDLOGDBCNMI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1740CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_OGLFHPPAJEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_OGLFHPPAJEJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1740D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Boolean PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_OGLFHPPAJEJ_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_OGLFHPPAJEJ_PAGKOAEOLKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDDMAIBBMAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDDMAIBBMAH { static constexpr ::std::uintptr_t rva = 0x1740D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDMAIBBMAH"; using Fn = Fn_DDDMAIBBMAH; };
    ::System::Void DDDMAIBBMAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_OGLFHPPAJEJ_DDDMAIBBMAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_OGLFHPPAJEJ_DDDMAIBBMAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0x1740CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_OGLFHPPAJEJ_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_OGLFHPPAJEJ_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMNECJNLBL__OGLFHPPAJEJ) == 0x28, "GCMNECJNLBL__OGLFHPPAJEJ size mismatch");
static_assert(offsetof(GCMNECJNLBL__OGLFHPPAJEJ, BPGKFFHGDLD) == 0x10, "GCMNECJNLBL__OGLFHPPAJEJ.BPGKFFHGDLD offset mismatch");
static_assert(offsetof(GCMNECJNLBL__OGLFHPPAJEJ, LIGCMPFHGJJ) == 0x18, "GCMNECJNLBL__OGLFHPPAJEJ.LIGCMPFHGJJ offset mismatch");
static_assert(offsetof(GCMNECJNLBL__OGLFHPPAJEJ, JAIBONACADL) == 0x1C, "GCMNECJNLBL__OGLFHPPAJEJ.JAIBONACADL offset mismatch");
static_assert(offsetof(GCMNECJNLBL__OGLFHPPAJEJ, JDLOGDBCNMI) == 0x20, "GCMNECJNLBL__OGLFHPPAJEJ.JDLOGDBCNMI offset mismatch");
UNITYSDK_DIAG_POP
