#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAANHJGOINJ_KHPJNKCEGDF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF445D0)
#define JAANHJGOINJ_KHPJNKCEGDF_KDOEKNFJFJD_OFFSET UNITYSDK_OFFSET(0xBF446D0)
#define JAANHJGOINJ_KHPJNKCEGDF_KJMHENOIEML_OFFSET UNITYSDK_OFFSET(0xBF44C00)
#define JAANHJGOINJ_KHPJNKCEGDF_IKNCABBGGMJ_OFFSET UNITYSDK_OFFSET(0xBF44FB0)
#define JAANHJGOINJ_KHPJNKCEGDF_GEOHNBNJOBN_OFFSET UNITYSDK_OFFSET(0xBF45180)
#define JAANHJGOINJ_KHPJNKCEGDF_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xBF456E0)
#define JAANHJGOINJ_KHPJNKCEGDF_ANHGNMJJKJE_OFFSET UNITYSDK_OFFSET(0xBF459D0)

namespace offsets {
struct JAANHJGOINJ__KHPJNKCEGDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65182u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNJGNHOJGOC = 0x10u;
    static constexpr ::std::size_t kField_JBGJNOGCOJC = 0x18u;
    static constexpr ::std::size_t kField_OOFPEIIHBEK = 0x20u;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF445D0u;
    static constexpr ::std::uintptr_t kRva_KDOEKNFJFJD = 0xBF446D0u;
    static constexpr ::std::uintptr_t kRva_KJMHENOIEML = 0xBF44C00u;
    static constexpr ::std::uintptr_t kRva_IKNCABBGGMJ = 0xBF44FB0u;
    static constexpr ::std::uintptr_t kRva_GEOHNBNJOBN = 0xBF45180u;
    static constexpr ::std::uintptr_t kRva_DDKJIMBJBMH = 0xBF456E0u;
    static constexpr ::std::uintptr_t kRva_ANHGNMJJKJE = 0xBF459D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAANHJGOINJ__KHPJNKCEGDF_TypeDefinitionIndex = 65182u;
#pragma pack(push, 1)
class JAANHJGOINJ__KHPJNKCEGDF : public ::Il2CppObject {
public:
    ::Il2CppList<::MHHCKCECJIM*>* DNJGNHOJGOC; // 0x10
    ::Il2CppList<::EDCJCHHBCPC*>* JBGJNOGCOJC; // 0x18
    ::Il2CppDictionary<::System::Type*, ::NNLNAFIMCNO*>* OOFPEIIHBEK; // 0x20
    ::JAANHJGOINJ* LIOJKFIGGIJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF445D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JAANHJGOINJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_KHPJNKCEGDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_KHPJNKCEGDF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDOEKNFJFJD = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::NNLNAFIMCNO*, const ::MethodInfo*);
    struct Hook_KDOEKNFJFJD { static constexpr ::std::uintptr_t rva = 0xBF446D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOEKNFJFJD"; using Fn = Fn_KDOEKNFJFJD; };
    ::JAANHJGOINJ__KHPJNKCEGDF* KDOEKNFJFJD(::NNLNAFIMCNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_KHPJNKCEGDF_KDOEKNFJFJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::NNLNAFIMCNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_KHPJNKCEGDF_KDOEKNFJFJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJMHENOIEML = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::NNLNAFIMCNO*, const ::MethodInfo*);
    struct Hook_KJMHENOIEML { static constexpr ::std::uintptr_t rva = 0xBF44C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMHENOIEML"; using Fn = Fn_KJMHENOIEML; };
    ::JAANHJGOINJ__KHPJNKCEGDF* KJMHENOIEML(::NNLNAFIMCNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_KHPJNKCEGDF_KJMHENOIEML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::NNLNAFIMCNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_KHPJNKCEGDF_KJMHENOIEML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKNCABBGGMJ = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::MHHCKCECJIM*, const ::MethodInfo*);
    struct Hook_IKNCABBGGMJ { static constexpr ::std::uintptr_t rva = 0xBF44FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKNCABBGGMJ"; using Fn = Fn_IKNCABBGGMJ; };
    ::JAANHJGOINJ__KHPJNKCEGDF* IKNCABBGGMJ(::MHHCKCECJIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_KHPJNKCEGDF_IKNCABBGGMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::MHHCKCECJIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_KHPJNKCEGDF_IKNCABBGGMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEOHNBNJOBN = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::EDCJCHHBCPC*, const ::MethodInfo*);
    struct Hook_GEOHNBNJOBN { static constexpr ::std::uintptr_t rva = 0xBF45180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEOHNBNJOBN"; using Fn = Fn_GEOHNBNJOBN; };
    ::JAANHJGOINJ__KHPJNKCEGDF* GEOHNBNJOBN(::EDCJCHHBCPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_KHPJNKCEGDF_GEOHNBNJOBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::EDCJCHHBCPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_KHPJNKCEGDF_GEOHNBNJOBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDKJIMBJBMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDKJIMBJBMH { static constexpr ::std::uintptr_t rva = 0xBF456E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKJIMBJBMH"; using Fn = Fn_DDKJIMBJBMH; };
    ::System::Void DDKJIMBJBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_KHPJNKCEGDF_DDKJIMBJBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_KHPJNKCEGDF_DDKJIMBJBMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANHGNMJJKJE = ::Il2CppList<::NNLNAFIMCNO*>* (*)(::Il2CppDictionary<::System::Type*, ::NNLNAFIMCNO*>*, const ::MethodInfo*);
    struct Hook_ANHGNMJJKJE { static constexpr ::std::uintptr_t rva = 0xBF459D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHGNMJJKJE"; using Fn = Fn_ANHGNMJJKJE; };
    static ::Il2CppList<::NNLNAFIMCNO*>* ANHGNMJJKJE(::Il2CppDictionary<::System::Type*, ::NNLNAFIMCNO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_KHPJNKCEGDF_ANHGNMJJKJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NNLNAFIMCNO*>* (*)(::Il2CppDictionary<::System::Type*, ::NNLNAFIMCNO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_KHPJNKCEGDF_ANHGNMJJKJE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAANHJGOINJ__KHPJNKCEGDF) == 0x30, "JAANHJGOINJ__KHPJNKCEGDF size mismatch");
static_assert(offsetof(JAANHJGOINJ__KHPJNKCEGDF, DNJGNHOJGOC) == 0x10, "JAANHJGOINJ__KHPJNKCEGDF.DNJGNHOJGOC offset mismatch");
static_assert(offsetof(JAANHJGOINJ__KHPJNKCEGDF, JBGJNOGCOJC) == 0x18, "JAANHJGOINJ__KHPJNKCEGDF.JBGJNOGCOJC offset mismatch");
static_assert(offsetof(JAANHJGOINJ__KHPJNKCEGDF, OOFPEIIHBEK) == 0x20, "JAANHJGOINJ__KHPJNKCEGDF.OOFPEIIHBEK offset mismatch");
static_assert(offsetof(JAANHJGOINJ__KHPJNKCEGDF, LIOJKFIGGIJ) == 0x28, "JAANHJGOINJ__KHPJNKCEGDF.LIOJKFIGGIJ offset mismatch");
UNITYSDK_DIAG_POP
