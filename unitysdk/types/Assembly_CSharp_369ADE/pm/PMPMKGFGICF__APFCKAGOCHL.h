#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMPMKGFGICF_APFCKAGOCHL_CTOR_OFFSET UNITYSDK_OFFSET(0xD48B4B0)

namespace offsets {
struct PMPMKGFGICF__APFCKAGOCHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD48B4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMPMKGFGICF__APFCKAGOCHL_TypeDefinitionIndex = 74679u;
#pragma pack(push, 1)
class PMPMKGFGICF__APFCKAGOCHL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::Int32 GMDBHJKEAEI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD48B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPMKGFGICF_APFCKAGOCHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPMKGFGICF_APFCKAGOCHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMPMKGFGICF__APFCKAGOCHL) == 0x20, "PMPMKGFGICF__APFCKAGOCHL size mismatch");
static_assert(offsetof(PMPMKGFGICF__APFCKAGOCHL, GGKGFABFGFE) == 0x10, "PMPMKGFGICF__APFCKAGOCHL.GGKGFABFGFE offset mismatch");
static_assert(offsetof(PMPMKGFGICF__APFCKAGOCHL, GMDBHJKEAEI) == 0x18, "PMPMKGFGICF__APFCKAGOCHL.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
