#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFMAHFAJHLC_PFGOMAFCBJM_CTOR_OFFSET UNITYSDK_OFFSET(0xD34C0A0)

namespace offsets {
struct PFMAHFAJHLC__PFGOMAFCBJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49480u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAFHCHJINFA = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_GNDABBKHBIG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD34C0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFMAHFAJHLC__PFGOMAFCBJM_TypeDefinitionIndex = 49480u;
#pragma pack(push, 1)
class PFMAHFAJHLC__PFGOMAFCBJM : public ::Il2CppObject {
public:
    ::System::String* OAFHCHJINFA; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::System::Boolean GNDABBKHBIG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD34C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFMAHFAJHLC_PFGOMAFCBJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFMAHFAJHLC_PFGOMAFCBJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFMAHFAJHLC__PFGOMAFCBJM) == 0x28, "PFMAHFAJHLC__PFGOMAFCBJM size mismatch");
static_assert(offsetof(PFMAHFAJHLC__PFGOMAFCBJM, OAFHCHJINFA) == 0x10, "PFMAHFAJHLC__PFGOMAFCBJM.OAFHCHJINFA offset mismatch");
static_assert(offsetof(PFMAHFAJHLC__PFGOMAFCBJM, GGKGFABFGFE) == 0x18, "PFMAHFAJHLC__PFGOMAFCBJM.GGKGFABFGFE offset mismatch");
static_assert(offsetof(PFMAHFAJHLC__PFGOMAFCBJM, GNDABBKHBIG) == 0x20, "PFMAHFAJHLC__PFGOMAFCBJM.GNDABBKHBIG offset mismatch");
UNITYSDK_DIAG_POP
