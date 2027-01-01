#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAMPJJAPJJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87D440)

namespace offsets {
struct BAMPJJAPJJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45544u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E87D440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAMPJJAPJJG_TypeDefinitionIndex = 45544u;
#pragma pack(push, 1)
class BAMPJJAPJJG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E87D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMPJJAPJJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMPJJAPJJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAMPJJAPJJG) == 0x10, "BAMPJJAPJJG size mismatch");
UNITYSDK_DIAG_POP
