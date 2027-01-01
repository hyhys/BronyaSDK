#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PSOWARMUPDONEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FE2C0)

namespace offsets {
struct PSOWarmupDoneInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49296u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_qualities = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4FE2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSOWarmupDoneInfo_TypeDefinitionIndex = 49296u;
#pragma pack(push, 1)
class PSOWarmupDoneInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::WarmupQualitySet>* qualities; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4FE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PSOWARMUPDONEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PSOWARMUPDONEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSOWarmupDoneInfo) == 0x18, "PSOWarmupDoneInfo size mismatch");
static_assert(offsetof(PSOWarmupDoneInfo, qualities) == 0x10, "PSOWarmupDoneInfo.qualities offset mismatch");
UNITYSDK_DIAG_POP
