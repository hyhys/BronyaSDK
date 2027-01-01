#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJPMKPMEHAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E856790)

namespace offsets {
struct AJPMKPMEHAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43576u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANBEOEDCBCO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E856790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJPMKPMEHAA_TypeDefinitionIndex = 43576u;
#pragma pack(push, 1)
class AJPMKPMEHAA : public ::Il2CppObject {
public:
    ::System::UInt32 ANBEOEDCBCO; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E856790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPMKPMEHAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPMKPMEHAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJPMKPMEHAA) == 0x18, "AJPMKPMEHAA size mismatch");
static_assert(offsetof(AJPMKPMEHAA, ANBEOEDCBCO) == 0x10, "AJPMKPMEHAA.ANBEOEDCBCO offset mismatch");
UNITYSDK_DIAG_POP
