#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOEGHBCPHJP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7CC200)

namespace offsets {
struct LOEGHBCPHJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75366u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAIDCMAFCHP = 0x10u;
    static constexpr ::std::size_t kField_PDJGGMBIBKM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7CC200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOEGHBCPHJP_TypeDefinitionIndex = 75366u;
#pragma pack(push, 1)
class LOEGHBCPHJP : public ::Il2CppObject {
public:
    ::System::Action* PAIDCMAFCHP; // 0x10
    ::EJJAGEEGEKA* PDJGGMBIBKM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7CC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOEGHBCPHJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOEGHBCPHJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOEGHBCPHJP) == 0x20, "LOEGHBCPHJP size mismatch");
static_assert(offsetof(LOEGHBCPHJP, PAIDCMAFCHP) == 0x10, "LOEGHBCPHJP.PAIDCMAFCHP offset mismatch");
static_assert(offsetof(LOEGHBCPHJP, PDJGGMBIBKM) == 0x18, "LOEGHBCPHJP.PDJGGMBIBKM offset mismatch");
UNITYSDK_DIAG_POP
