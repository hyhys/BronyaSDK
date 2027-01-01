#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BMFFPNOKOJF_CTOR_OFFSET UNITYSDK_OFFSET(0xCE0C740)

namespace offsets {
struct BMFFPNOKOJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68789u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_IICNEELOMDJ = 0x18u;
    static constexpr ::std::size_t kField_OEPLADOIMOC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE0C740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMFFPNOKOJF_TypeDefinitionIndex = 68789u;
#pragma pack(push, 1)
class BMFFPNOKOJF : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::String* IICNEELOMDJ; // 0x18
    ::RPG::Client::TextID OEPLADOIMOC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE0C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFFPNOKOJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFFPNOKOJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMFFPNOKOJF) == 0x30, "BMFFPNOKOJF size mismatch");
static_assert(offsetof(BMFFPNOKOJF, OLOIFNNLKJP) == 0x10, "BMFFPNOKOJF.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(BMFFPNOKOJF, IICNEELOMDJ) == 0x18, "BMFFPNOKOJF.IICNEELOMDJ offset mismatch");
static_assert(offsetof(BMFFPNOKOJF, OEPLADOIMOC) == 0x20, "BMFFPNOKOJF.OEPLADOIMOC offset mismatch");
UNITYSDK_DIAG_POP
