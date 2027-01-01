#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONDGOPEKJNF_CTOR_OFFSET UNITYSDK_OFFSET(0xD050C10)

namespace offsets {
struct ONDGOPEKJNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84882u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD050C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONDGOPEKJNF_TypeDefinitionIndex = 84882u;
#pragma pack(push, 1)
class ONDGOPEKJNF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD050C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONDGOPEKJNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONDGOPEKJNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONDGOPEKJNF) == 0x10, "ONDGOPEKJNF size mismatch");
UNITYSDK_DIAG_POP
