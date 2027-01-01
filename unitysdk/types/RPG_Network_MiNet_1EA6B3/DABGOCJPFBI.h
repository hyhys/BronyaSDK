#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DABGOCJPFBI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4CB70)

namespace offsets {
struct DABGOCJPFBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE4CB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DABGOCJPFBI_TypeDefinitionIndex = 45732u;
#pragma pack(push, 1)
class DABGOCJPFBI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE4CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABGOCJPFBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABGOCJPFBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DABGOCJPFBI) == 0x10, "DABGOCJPFBI size mismatch");
UNITYSDK_DIAG_POP
