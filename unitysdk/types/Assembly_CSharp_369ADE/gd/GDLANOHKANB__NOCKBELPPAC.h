#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GDLANOHKANB_NOCKBELPPAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1742B580)

namespace offsets {
struct GDLANOHKANB__NOCKBELPPAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49803u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEMJLAKHBJJ = 0x10u;
    static constexpr ::std::size_t kField_EALNBEBALJM = 0x18u;
    static constexpr ::std::size_t kField_OLPPHJJNMEA = 0x20u;
    static constexpr ::std::size_t kField_AANHLKFFGFE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1742B580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDLANOHKANB__NOCKBELPPAC_TypeDefinitionIndex = 49803u;
#pragma pack(push, 1)
class GDLANOHKANB__NOCKBELPPAC : public ::Il2CppObject {
public:
    ::System::String* IEMJLAKHBJJ; // 0x10
    ::System::String* EALNBEBALJM; // 0x18
    ::UnityEngine::GameObject* OLPPHJJNMEA; // 0x20
    ::UnityEngine::Vector3 AANHLKFFGFE; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1742B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_NOCKBELPPAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_NOCKBELPPAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDLANOHKANB__NOCKBELPPAC) == 0x38, "GDLANOHKANB__NOCKBELPPAC size mismatch");
static_assert(offsetof(GDLANOHKANB__NOCKBELPPAC, IEMJLAKHBJJ) == 0x10, "GDLANOHKANB__NOCKBELPPAC.IEMJLAKHBJJ offset mismatch");
static_assert(offsetof(GDLANOHKANB__NOCKBELPPAC, EALNBEBALJM) == 0x18, "GDLANOHKANB__NOCKBELPPAC.EALNBEBALJM offset mismatch");
static_assert(offsetof(GDLANOHKANB__NOCKBELPPAC, OLPPHJJNMEA) == 0x20, "GDLANOHKANB__NOCKBELPPAC.OLPPHJJNMEA offset mismatch");
static_assert(offsetof(GDLANOHKANB__NOCKBELPPAC, AANHLKFFGFE) == 0x28, "GDLANOHKANB__NOCKBELPPAC.AANHLKFFGFE offset mismatch");
UNITYSDK_DIAG_POP
