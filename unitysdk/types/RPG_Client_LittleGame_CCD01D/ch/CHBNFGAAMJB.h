#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHBNFGAAMJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38930)

namespace offsets {
struct CHBNFGAAMJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44595u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA38930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHBNFGAAMJB_TypeDefinitionIndex = 44595u;
#pragma pack(push, 1)
class CHBNFGAAMJB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA38930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBNFGAAMJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBNFGAAMJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHBNFGAAMJB) == 0x10, "CHBNFGAAMJB size mismatch");
UNITYSDK_DIAG_POP
