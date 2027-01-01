#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBBBBGDEFLP_AMEJAIOHJHP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB23FA0)

namespace offsets {
struct NBBBBGDEFLP__AMEJAIOHJHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57691u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_GFCFHLJEHMC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB23FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBBBBGDEFLP__AMEJAIOHJHP_TypeDefinitionIndex = 57691u;
#pragma pack(push, 1)
class NBBBBGDEFLP__AMEJAIOHJHP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::RPG::GameCore::SetComponentAssetAnimStateConfig* EABKOHGCHFP; // 0x18
    ::System::Single GFCFHLJEHMC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB23FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBBBGDEFLP_AMEJAIOHJHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBBBGDEFLP_AMEJAIOHJHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBBBBGDEFLP__AMEJAIOHJHP) == 0x28, "NBBBBGDEFLP__AMEJAIOHJHP size mismatch");
static_assert(offsetof(NBBBBGDEFLP__AMEJAIOHJHP, GGKGFABFGFE) == 0x10, "NBBBBGDEFLP__AMEJAIOHJHP.GGKGFABFGFE offset mismatch");
static_assert(offsetof(NBBBBGDEFLP__AMEJAIOHJHP, EABKOHGCHFP) == 0x18, "NBBBBGDEFLP__AMEJAIOHJHP.EABKOHGCHFP offset mismatch");
static_assert(offsetof(NBBBBGDEFLP__AMEJAIOHJHP, GFCFHLJEHMC) == 0x20, "NBBBBGDEFLP__AMEJAIOHJHP.GFCFHLJEHMC offset mismatch");
UNITYSDK_DIAG_POP
