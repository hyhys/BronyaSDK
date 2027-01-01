#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAANHJGOINJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF45950)
#define JAANHJGOINJ_KDOEKNFJFJD_OFFSET UNITYSDK_OFFSET(0xBF44510)
#define JAANHJGOINJ_KJMHENOIEML_OFFSET UNITYSDK_OFFSET(0xBF44B20)
#define JAANHJGOINJ_IKNCABBGGMJ_OFFSET UNITYSDK_OFFSET(0xBF44ED0)
#define JAANHJGOINJ_GEOHNBNJOBN_OFFSET UNITYSDK_OFFSET(0xBF450A0)
#define JAANHJGOINJ_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xBF45270)

namespace offsets {
struct JAANHJGOINJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65181u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEMELNNIPFD = 0x10u;
    static constexpr ::std::size_t kField_JBGJNOGCOJC = 0x18u;
    static constexpr ::std::size_t kField_CMGIJEHHCPH = 0x20u;
    static constexpr ::std::size_t kField_DNJGNHOJGOC = 0x28u;
    static constexpr ::std::size_t kField_EMHAACACFOM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF45950u;
    static constexpr ::std::uintptr_t kRva_KDOEKNFJFJD = 0xBF44510u;
    static constexpr ::std::uintptr_t kRva_KJMHENOIEML = 0xBF44B20u;
    static constexpr ::std::uintptr_t kRva_IKNCABBGGMJ = 0xBF44ED0u;
    static constexpr ::std::uintptr_t kRva_GEOHNBNJOBN = 0xBF450A0u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xBF45270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAANHJGOINJ_TypeDefinitionIndex = 65181u;
#pragma pack(push, 1)
class JAANHJGOINJ : public ::Il2CppObject {
public:
    using KHPJNKCEGDF = ::JAANHJGOINJ__KHPJNKCEGDF;
    ::Il2CppList<::NNLNAFIMCNO*>* AEMELNNIPFD; // 0x10
    ::Il2CppList<::EDCJCHHBCPC*>* JBGJNOGCOJC; // 0x18
    ::JAANHJGOINJ__KHPJNKCEGDF* CMGIJEHHCPH; // 0x20
    ::Il2CppList<::MHHCKCECJIM*>* DNJGNHOJGOC; // 0x28
    ::System::Boolean EMHAACACFOM; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF45950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDOEKNFJFJD = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::NNLNAFIMCNO*, const ::MethodInfo*);
    struct Hook_KDOEKNFJFJD { static constexpr ::std::uintptr_t rva = 0xBF44510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOEKNFJFJD"; using Fn = Fn_KDOEKNFJFJD; };
    ::JAANHJGOINJ__KHPJNKCEGDF* KDOEKNFJFJD(::NNLNAFIMCNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_KDOEKNFJFJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::NNLNAFIMCNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_KDOEKNFJFJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJMHENOIEML = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::NNLNAFIMCNO*, const ::MethodInfo*);
    struct Hook_KJMHENOIEML { static constexpr ::std::uintptr_t rva = 0xBF44B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMHENOIEML"; using Fn = Fn_KJMHENOIEML; };
    ::JAANHJGOINJ__KHPJNKCEGDF* KJMHENOIEML(::NNLNAFIMCNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_KJMHENOIEML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::NNLNAFIMCNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_KJMHENOIEML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKNCABBGGMJ = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::MHHCKCECJIM*, const ::MethodInfo*);
    struct Hook_IKNCABBGGMJ { static constexpr ::std::uintptr_t rva = 0xBF44ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKNCABBGGMJ"; using Fn = Fn_IKNCABBGGMJ; };
    ::JAANHJGOINJ__KHPJNKCEGDF* IKNCABBGGMJ(::MHHCKCECJIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_IKNCABBGGMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::MHHCKCECJIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_IKNCABBGGMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEOHNBNJOBN = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::EDCJCHHBCPC*, const ::MethodInfo*);
    struct Hook_GEOHNBNJOBN { static constexpr ::std::uintptr_t rva = 0xBF450A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEOHNBNJOBN"; using Fn = Fn_GEOHNBNJOBN; };
    ::JAANHJGOINJ__KHPJNKCEGDF* GEOHNBNJOBN(::EDCJCHHBCPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_GEOHNBNJOBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::EDCJCHHBCPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_GEOHNBNJOBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::RPG::AvatarSystem::Avatar* (*)(void*, ::AHEFENOJHLH*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xBF45270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::RPG::AvatarSystem::Avatar* AKJABINEGDJ(::AHEFENOJHLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANHJGOINJ_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, ::AHEFENOJHLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANHJGOINJ_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAANHJGOINJ) == 0x38, "JAANHJGOINJ size mismatch");
static_assert(offsetof(JAANHJGOINJ, AEMELNNIPFD) == 0x10, "JAANHJGOINJ.AEMELNNIPFD offset mismatch");
static_assert(offsetof(JAANHJGOINJ, JBGJNOGCOJC) == 0x18, "JAANHJGOINJ.JBGJNOGCOJC offset mismatch");
static_assert(offsetof(JAANHJGOINJ, CMGIJEHHCPH) == 0x20, "JAANHJGOINJ.CMGIJEHHCPH offset mismatch");
static_assert(offsetof(JAANHJGOINJ, DNJGNHOJGOC) == 0x28, "JAANHJGOINJ.DNJGNHOJGOC offset mismatch");
static_assert(offsetof(JAANHJGOINJ, EMHAACACFOM) == 0x30, "JAANHJGOINJ.EMHAACACFOM offset mismatch");
UNITYSDK_DIAG_POP
