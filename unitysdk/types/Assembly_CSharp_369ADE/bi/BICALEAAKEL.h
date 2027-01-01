#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BICALEAAKEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC53F2E0)

namespace offsets {
struct BICALEAAKEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70937u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Version = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC53F2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BICALEAAKEL_TypeDefinitionIndex = 70937u;
#pragma pack(push, 1)
class BICALEAAKEL : public ::Il2CppObject {
public:
    ::System::UInt32 Version; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC53F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICALEAAKEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICALEAAKEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BICALEAAKEL) == 0x18, "BICALEAAKEL size mismatch");
static_assert(offsetof(BICALEAAKEL, Version) == 0x10, "BICALEAAKEL.Version offset mismatch");
UNITYSDK_DIAG_POP
