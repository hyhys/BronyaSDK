#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCLNOMLHKEI_CTOR_OFFSET UNITYSDK_OFFSET(0xBB122F0)

namespace offsets {
struct BCLNOMLHKEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58790u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x10u;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB122F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCLNOMLHKEI_TypeDefinitionIndex = 58790u;
#pragma pack(push, 1)
class BCLNOMLHKEI : public ::Il2CppObject {
public:
    ::System::String* KBEPAIAFLHL; // 0x10
    ::System::String* IPKCFNKIDMB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB122F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCLNOMLHKEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCLNOMLHKEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCLNOMLHKEI) == 0x20, "BCLNOMLHKEI size mismatch");
static_assert(offsetof(BCLNOMLHKEI, KBEPAIAFLHL) == 0x10, "BCLNOMLHKEI.KBEPAIAFLHL offset mismatch");
static_assert(offsetof(BCLNOMLHKEI, IPKCFNKIDMB) == 0x18, "BCLNOMLHKEI.IPKCFNKIDMB offset mismatch");
UNITYSDK_DIAG_POP
