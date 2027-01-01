#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMNECJNLBL_CTOR_OFFSET UNITYSDK_OFFSET(0x17403460)
#define GCMNECJNLBL_MKJIIKACPCH_OFFSET UNITYSDK_OFFSET(0x17402FF0)
#define GCMNECJNLBL_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0x174030D0)
#define GCMNECJNLBL_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x174032C0)

namespace offsets {
struct GCMNECJNLBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51146u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGMIBLKCOOF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17403460u;
    static constexpr ::std::uintptr_t kRva_MKJIIKACPCH = 0x17402FF0u;
    static constexpr ::std::uintptr_t kRva_KHFHNDEBGDH = 0x174030D0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x174032C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMNECJNLBL_TypeDefinitionIndex = 51146u;
#pragma pack(push, 1)
class GCMNECJNLBL : public ::Il2CppObject {
public:
    using BNDPBGBOFHL = ::GCMNECJNLBL__BNDPBGBOFHL;
    using LHEBMJFDNLM = ::GCMNECJNLBL__LHEBMJFDNLM;
    using OGLFHPPAJEJ = ::GCMNECJNLBL__OGLFHPPAJEJ;
    using IHAILBNEMCE = ::GCMNECJNLBL__IHAILBNEMCE;
    using BMAIBKMPBOI = ::GCMNECJNLBL__BMAIBKMPBOI;
    ::Il2CppList<::GCMNECJNLBL__BNDPBGBOFHL*>* CGMIBLKCOOF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17403460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKJIIKACPCH = ::System::Void (*)(void*, ::GCMNECJNLBL__BNDPBGBOFHL*, const ::MethodInfo*);
    struct Hook_MKJIIKACPCH { static constexpr ::std::uintptr_t rva = 0x17402FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKJIIKACPCH"; using Fn = Fn_MKJIIKACPCH; };
    ::System::Void MKJIIKACPCH(::GCMNECJNLBL__BNDPBGBOFHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_MKJIIKACPCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCMNECJNLBL__BNDPBGBOFHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_MKJIIKACPCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHFHNDEBGDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHFHNDEBGDH { static constexpr ::std::uintptr_t rva = 0x174030D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFHNDEBGDH"; using Fn = Fn_KHFHNDEBGDH; };
    ::System::Void KHFHNDEBGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_KHFHNDEBGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_KHFHNDEBGDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x174032C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMNECJNLBL) == 0x18, "GCMNECJNLBL size mismatch");
static_assert(offsetof(GCMNECJNLBL, CGMIBLKCOOF) == 0x10, "GCMNECJNLBL.CGMIBLKCOOF offset mismatch");
UNITYSDK_DIAG_POP
