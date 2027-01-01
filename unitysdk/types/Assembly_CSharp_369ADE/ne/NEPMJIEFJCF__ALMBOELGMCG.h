#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NEPMJIEFJCF__BHJKJNACIFI.h"

#define NEPMJIEFJCF_ALMBOELGMCG_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF3130)

namespace offsets {
struct NEPMJIEFJCF__ALMBOELGMCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58285u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_FHJHBBCBGEG = 0x18u;
    static constexpr ::std::size_t kField_EDMKJDNECNE = 0x1Cu;
    static constexpr ::std::size_t kField_HOCLANAJNII = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF3130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEPMJIEFJCF__ALMBOELGMCG_TypeDefinitionIndex = 58285u;
#pragma pack(push, 1)
class NEPMJIEFJCF__ALMBOELGMCG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::NEPMJIEFJCF__BHJKJNACIFI FHJHBBCBGEG; // 0x18
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 EDMKJDNECNE; // 0x1C
    ::System::Int32 HOCLANAJNII; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_ALMBOELGMCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_ALMBOELGMCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEPMJIEFJCF__ALMBOELGMCG) == 0x28, "NEPMJIEFJCF__ALMBOELGMCG size mismatch");
static_assert(offsetof(NEPMJIEFJCF__ALMBOELGMCG, GGKGFABFGFE) == 0x10, "NEPMJIEFJCF__ALMBOELGMCG.GGKGFABFGFE offset mismatch");
static_assert(offsetof(NEPMJIEFJCF__ALMBOELGMCG, FHJHBBCBGEG) == 0x18, "NEPMJIEFJCF__ALMBOELGMCG.FHJHBBCBGEG offset mismatch");
static_assert(offsetof(NEPMJIEFJCF__ALMBOELGMCG, EDMKJDNECNE) == 0x1C, "NEPMJIEFJCF__ALMBOELGMCG.EDMKJDNECNE offset mismatch");
static_assert(offsetof(NEPMJIEFJCF__ALMBOELGMCG, HOCLANAJNII) == 0x20, "NEPMJIEFJCF__ALMBOELGMCG.HOCLANAJNII offset mismatch");
UNITYSDK_DIAG_POP
