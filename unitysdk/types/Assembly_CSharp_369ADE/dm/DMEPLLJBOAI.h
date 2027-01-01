#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMEPLLJBOAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1169D760)

namespace offsets {
struct DMEPLLJBOAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76842u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1169D760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMEPLLJBOAI_TypeDefinitionIndex = 76842u;
#pragma pack(push, 1)
class DMEPLLJBOAI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1169D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEPLLJBOAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEPLLJBOAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMEPLLJBOAI) == 0x10, "DMEPLLJBOAI size mismatch");
UNITYSDK_DIAG_POP
