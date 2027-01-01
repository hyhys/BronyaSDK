#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODADIANBOGD_KCKMOJAOAGK_CTOR_OFFSET UNITYSDK_OFFSET(0xCE97590)

namespace offsets {
struct ODADIANBOGD__KCKMOJAOAGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74644u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOBDOKEILDD = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE97590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODADIANBOGD__KCKMOJAOAGK_TypeDefinitionIndex = 74644u;
#pragma pack(push, 1)
class ODADIANBOGD__KCKMOJAOAGK : public ::Il2CppObject {
public:
    ::PMPMKGFGICF* FOBDOKEILDD; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE97590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODADIANBOGD_KCKMOJAOAGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODADIANBOGD_KCKMOJAOAGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODADIANBOGD__KCKMOJAOAGK) == 0x20, "ODADIANBOGD__KCKMOJAOAGK size mismatch");
static_assert(offsetof(ODADIANBOGD__KCKMOJAOAGK, FOBDOKEILDD) == 0x10, "ODADIANBOGD__KCKMOJAOAGK.FOBDOKEILDD offset mismatch");
static_assert(offsetof(ODADIANBOGD__KCKMOJAOAGK, GGKGFABFGFE) == 0x18, "ODADIANBOGD__KCKMOJAOAGK.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
