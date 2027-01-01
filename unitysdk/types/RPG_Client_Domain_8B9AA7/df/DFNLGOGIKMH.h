#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFNLGOGIKMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E512580)

namespace offsets {
struct DFNLGOGIKMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E512580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFNLGOGIKMH_TypeDefinitionIndex = 43529u;
#pragma pack(push, 1)
class DFNLGOGIKMH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E512580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFNLGOGIKMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFNLGOGIKMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFNLGOGIKMH) == 0x10, "DFNLGOGIKMH size mismatch");
UNITYSDK_DIAG_POP
