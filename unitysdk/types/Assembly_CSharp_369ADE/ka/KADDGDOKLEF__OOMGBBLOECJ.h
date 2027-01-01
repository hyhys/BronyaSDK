#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KADDGDOKLEF_OOMGBBLOECJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F2990)

namespace offsets {
struct KADDGDOKLEF__OOMGBBLOECJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74743u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_BBKOHGGOOOD = 0x18u;
    static constexpr ::std::size_t kField_BELJCFGIDMI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F2990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KADDGDOKLEF__OOMGBBLOECJ_TypeDefinitionIndex = 74743u;
#pragma pack(push, 1)
class KADDGDOKLEF__OOMGBBLOECJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::String* BBKOHGGOOOD; // 0x18
    ::OBHLNIJOPDH* BELJCFGIDMI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_OOMGBBLOECJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_OOMGBBLOECJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KADDGDOKLEF__OOMGBBLOECJ) == 0x28, "KADDGDOKLEF__OOMGBBLOECJ size mismatch");
static_assert(offsetof(KADDGDOKLEF__OOMGBBLOECJ, GGKGFABFGFE) == 0x10, "KADDGDOKLEF__OOMGBBLOECJ.GGKGFABFGFE offset mismatch");
static_assert(offsetof(KADDGDOKLEF__OOMGBBLOECJ, BBKOHGGOOOD) == 0x18, "KADDGDOKLEF__OOMGBBLOECJ.BBKOHGGOOOD offset mismatch");
static_assert(offsetof(KADDGDOKLEF__OOMGBBLOECJ, BELJCFGIDMI) == 0x20, "KADDGDOKLEF__OOMGBBLOECJ.BELJCFGIDMI offset mismatch");
UNITYSDK_DIAG_POP
