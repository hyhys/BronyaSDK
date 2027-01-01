#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGLBBJOEJME_CTOR_OFFSET UNITYSDK_OFFSET(0xF5759B0)

namespace offsets {
struct AGLBBJOEJME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49168u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x10u;
    static constexpr ::std::size_t kField_COIHCPBGBPA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5759B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGLBBJOEJME_TypeDefinitionIndex = 49168u;
#pragma pack(push, 1)
class AGLBBJOEJME : public ::Il2CppObject {
public:
    ::System::String* OENAMINOLLF; // 0x10
    ::System::Int32 COIHCPBGBPA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5759B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLBBJOEJME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLBBJOEJME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGLBBJOEJME) == 0x20, "AGLBBJOEJME size mismatch");
static_assert(offsetof(AGLBBJOEJME, OENAMINOLLF) == 0x10, "AGLBBJOEJME.OENAMINOLLF offset mismatch");
static_assert(offsetof(AGLBBJOEJME, COIHCPBGBPA) == 0x18, "AGLBBJOEJME.COIHCPBGBPA offset mismatch");
UNITYSDK_DIAG_POP
