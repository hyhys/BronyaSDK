#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEFBIGDCEHO_MPOJMMCGGGM_CTOR_OFFSET UNITYSDK_OFFSET(0x15D3AEA0)

namespace offsets {
struct EEFBIGDCEHO__MPOJMMCGGGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49230u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D3AEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEFBIGDCEHO__MPOJMMCGGGM_TypeDefinitionIndex = 49230u;
#pragma pack(push, 1)
class EEFBIGDCEHO__MPOJMMCGGGM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D3AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFBIGDCEHO_MPOJMMCGGGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFBIGDCEHO_MPOJMMCGGGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEFBIGDCEHO__MPOJMMCGGGM) == 0x10, "EEFBIGDCEHO__MPOJMMCGGGM size mismatch");
UNITYSDK_DIAG_POP
