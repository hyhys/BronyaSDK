#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKMJCOHPKCG_CTOR_OFFSET UNITYSDK_OFFSET(0x1726D530)

namespace offsets {
struct FKMJCOHPKCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82829u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNNIBNKMLFK = 0x10u;
    static constexpr ::std::size_t kField_CPMLCOJAGND = 0x18u;
    static constexpr ::std::size_t kField_HKGPLKJOCDH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1726D530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKMJCOHPKCG_TypeDefinitionIndex = 82829u;
#pragma pack(push, 1)
class FKMJCOHPKCG : public ::Il2CppObject {
public:
    ::HADIEBGEOMM* PNNIBNKMLFK; // 0x10
    ::System::Single CPMLCOJAGND; // 0x18
    ::System::Single HKGPLKJOCDH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1726D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMJCOHPKCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMJCOHPKCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKMJCOHPKCG) == 0x20, "FKMJCOHPKCG size mismatch");
static_assert(offsetof(FKMJCOHPKCG, PNNIBNKMLFK) == 0x10, "FKMJCOHPKCG.PNNIBNKMLFK offset mismatch");
static_assert(offsetof(FKMJCOHPKCG, CPMLCOJAGND) == 0x18, "FKMJCOHPKCG.CPMLCOJAGND offset mismatch");
static_assert(offsetof(FKMJCOHPKCG, HKGPLKJOCDH) == 0x1C, "FKMJCOHPKCG.HKGPLKJOCDH offset mismatch");
UNITYSDK_DIAG_POP
