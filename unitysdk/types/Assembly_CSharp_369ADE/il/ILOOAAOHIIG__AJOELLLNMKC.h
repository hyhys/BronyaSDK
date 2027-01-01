#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILOOAAOHIIG_AJOELLLNMKC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE7D130)
#define ILOOAAOHIIG_AJOELLLNMKC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBE7D140)

namespace offsets {
struct ILOOAAOHIIG__AJOELLLNMKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84162u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCMMLMMMFOA = 0x10u;
    static constexpr ::std::size_t kField_EKCBMIGDAEB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE7D130u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBE7D140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILOOAAOHIIG__AJOELLLNMKC_TypeDefinitionIndex = 84162u;
#pragma pack(push, 1)
class ILOOAAOHIIG__AJOELLLNMKC : public ::Il2CppObject {
public:
    ::NDCLBAKBEIP* MCMMLMMMFOA; // 0x10
    ::JOOHEPGEHNK* EKCBMIGDAEB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDCLBAKBEIP*, ::JOOHEPGEHNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE7D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDCLBAKBEIP* a1, ::JOOHEPGEHNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOOAAOHIIG_AJOELLLNMKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDCLBAKBEIP*, ::JOOHEPGEHNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOOAAOHIIG_AJOELLLNMKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ILOOAAOHIIG* (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBE7D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::ILOOAAOHIIG* BPLPBPMEODA(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILOOAAOHIIG_AJOELLLNMKC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILOOAAOHIIG* (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILOOAAOHIIG_AJOELLLNMKC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILOOAAOHIIG__AJOELLLNMKC) == 0x20, "ILOOAAOHIIG__AJOELLLNMKC size mismatch");
static_assert(offsetof(ILOOAAOHIIG__AJOELLLNMKC, MCMMLMMMFOA) == 0x10, "ILOOAAOHIIG__AJOELLLNMKC.MCMMLMMMFOA offset mismatch");
static_assert(offsetof(ILOOAAOHIIG__AJOELLLNMKC, EKCBMIGDAEB) == 0x18, "ILOOAAOHIIG__AJOELLLNMKC.EKCBMIGDAEB offset mismatch");
UNITYSDK_DIAG_POP
