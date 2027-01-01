#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPGLFOJHJAD_CNCAGIFAFBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC57C1B0)

namespace offsets {
struct KPGLFOJHJAD__CNCAGIFAFBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75070u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBDPDJLAECH = 0x10u;
    static constexpr ::std::size_t kField_LMBFCNGLCPB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC57C1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPGLFOJHJAD__CNCAGIFAFBP_TypeDefinitionIndex = 75070u;
#pragma pack(push, 1)
class KPGLFOJHJAD__CNCAGIFAFBP : public ::Il2CppObject {
public:
    ::HOEAOFLACCM* EBDPDJLAECH; // 0x10
    ::PMOEBFOHLFO* LMBFCNGLCPB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC57C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_CNCAGIFAFBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_CNCAGIFAFBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPGLFOJHJAD__CNCAGIFAFBP) == 0x20, "KPGLFOJHJAD__CNCAGIFAFBP size mismatch");
static_assert(offsetof(KPGLFOJHJAD__CNCAGIFAFBP, EBDPDJLAECH) == 0x10, "KPGLFOJHJAD__CNCAGIFAFBP.EBDPDJLAECH offset mismatch");
static_assert(offsetof(KPGLFOJHJAD__CNCAGIFAFBP, LMBFCNGLCPB) == 0x18, "KPGLFOJHJAD__CNCAGIFAFBP.LMBFCNGLCPB offset mismatch");
UNITYSDK_DIAG_POP
