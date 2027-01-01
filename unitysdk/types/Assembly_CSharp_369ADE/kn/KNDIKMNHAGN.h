#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cf/CFJDNIMHGOG.h"

#define KNDIKMNHAGN_CTOR_OFFSET UNITYSDK_OFFSET(0xC4D6C40)

namespace offsets {
struct KNDIKMNHAGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57918u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4D6C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNDIKMNHAGN_TypeDefinitionIndex = 57918u;
#pragma pack(push, 1)
class KNDIKMNHAGN : public ::CFJDNIMHGOG {
public:
    ::System::String* KBEPAIAFLHL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4D6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDIKMNHAGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDIKMNHAGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNDIKMNHAGN) == 0x20, "KNDIKMNHAGN size mismatch");
static_assert(offsetof(KNDIKMNHAGN, KBEPAIAFLHL) == 0x18, "KNDIKMNHAGN.KBEPAIAFLHL offset mismatch");
UNITYSDK_DIAG_POP
