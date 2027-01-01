#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNADKCFAIEB_PBGOMLNEBJA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFE8ED0)

namespace offsets {
struct CNADKCFAIEB__PBGOMLNEBJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74760u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JADKDJNDOJA = 0x10u;
    static constexpr ::std::size_t kField_ALDGODODEGC = 0x18u;
    static constexpr ::std::size_t kField_JNNKONJGGMF = 0x20u;
    static constexpr ::std::size_t kField_KPKIECANFMN = 0x28u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFE8ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNADKCFAIEB__PBGOMLNEBJA_TypeDefinitionIndex = 74760u;
#pragma pack(push, 1)
class CNADKCFAIEB__PBGOMLNEBJA : public ::Il2CppObject {
public:
    ::DCGIDEKLGAJ* JADKDJNDOJA; // 0x10
    ::CNADKCFAIEB__NLGGKHFDLHC* ALDGODODEGC; // 0x18
    ::System::String* JNNKONJGGMF; // 0x20
    ::UnityEngine::Animation* KPKIECANFMN; // 0x28
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFE8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNADKCFAIEB_PBGOMLNEBJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNADKCFAIEB_PBGOMLNEBJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNADKCFAIEB__PBGOMLNEBJA) == 0x38, "CNADKCFAIEB__PBGOMLNEBJA size mismatch");
static_assert(offsetof(CNADKCFAIEB__PBGOMLNEBJA, JADKDJNDOJA) == 0x10, "CNADKCFAIEB__PBGOMLNEBJA.JADKDJNDOJA offset mismatch");
static_assert(offsetof(CNADKCFAIEB__PBGOMLNEBJA, ALDGODODEGC) == 0x18, "CNADKCFAIEB__PBGOMLNEBJA.ALDGODODEGC offset mismatch");
static_assert(offsetof(CNADKCFAIEB__PBGOMLNEBJA, JNNKONJGGMF) == 0x20, "CNADKCFAIEB__PBGOMLNEBJA.JNNKONJGGMF offset mismatch");
static_assert(offsetof(CNADKCFAIEB__PBGOMLNEBJA, KPKIECANFMN) == 0x28, "CNADKCFAIEB__PBGOMLNEBJA.KPKIECANFMN offset mismatch");
static_assert(offsetof(CNADKCFAIEB__PBGOMLNEBJA, GGKGFABFGFE) == 0x30, "CNADKCFAIEB__PBGOMLNEBJA.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
