#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNHHBEDJHF_CTOR_OFFSET UNITYSDK_OFFSET(0xC591330)

namespace offsets {
struct KPNHHBEDJHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49494u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x10u;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC591330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNHHBEDJHF_TypeDefinitionIndex = 49494u;
#pragma pack(push, 1)
class KPNHHBEDJHF : public ::Il2CppObject {
public:
    ::System::String* IPKCFNKIDMB; // 0x10
    ::System::String* KBEPAIAFLHL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC591330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNHHBEDJHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNHHBEDJHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNHHBEDJHF) == 0x20, "KPNHHBEDJHF size mismatch");
static_assert(offsetof(KPNHHBEDJHF, IPKCFNKIDMB) == 0x10, "KPNHHBEDJHF.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(KPNHHBEDJHF, KBEPAIAFLHL) == 0x18, "KPNHHBEDJHF.KBEPAIAFLHL offset mismatch");
UNITYSDK_DIAG_POP
