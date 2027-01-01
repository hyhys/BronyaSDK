#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NENMDAPBJLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E96A230)

namespace offsets {
struct NENMDAPBJLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E96A230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NENMDAPBJLF_TypeDefinitionIndex = 43967u;
#pragma pack(push, 1)
class NENMDAPBJLF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E96A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENMDAPBJLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENMDAPBJLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NENMDAPBJLF) == 0x10, "NENMDAPBJLF size mismatch");
UNITYSDK_DIAG_POP
