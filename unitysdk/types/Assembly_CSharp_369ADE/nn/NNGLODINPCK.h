#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNGLODINPCK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD49290)

namespace offsets {
struct NNGLODINPCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77194u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD49290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNGLODINPCK_TypeDefinitionIndex = 77194u;
#pragma pack(push, 1)
class NNGLODINPCK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD49290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGLODINPCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGLODINPCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNGLODINPCK) == 0x10, "NNGLODINPCK size mismatch");
UNITYSDK_DIAG_POP
