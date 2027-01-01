#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJDINJEOLCC_CTOR_OFFSET UNITYSDK_OFFSET(0xC6DD1D0)

namespace offsets {
struct LJDINJEOLCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67514u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Base = 0x10u;
    static constexpr ::std::size_t kField_ShareCode = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6DD1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJDINJEOLCC_TypeDefinitionIndex = 67514u;
#pragma pack(push, 1)
class LJDINJEOLCC : public ::Il2CppObject {
public:
    ::PMDPEENJIHC* Base; // 0x10
    ::System::String* ShareCode; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6DD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJDINJEOLCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJDINJEOLCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJDINJEOLCC) == 0x20, "LJDINJEOLCC size mismatch");
static_assert(offsetof(LJDINJEOLCC, Base) == 0x10, "LJDINJEOLCC.Base offset mismatch");
static_assert(offsetof(LJDINJEOLCC, ShareCode) == 0x18, "LJDINJEOLCC.ShareCode offset mismatch");
UNITYSDK_DIAG_POP
