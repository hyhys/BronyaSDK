#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMAAIJFIFED_CTOR_OFFSET UNITYSDK_OFFSET(0x17561A60)

namespace offsets {
struct GMAAIJFIFED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67705u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17561A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMAAIJFIFED_TypeDefinitionIndex = 67705u;
#pragma pack(push, 1)
class GMAAIJFIFED : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17561A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAAIJFIFED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAAIJFIFED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMAAIJFIFED) == 0x10, "GMAAIJFIFED size mismatch");
UNITYSDK_DIAG_POP
