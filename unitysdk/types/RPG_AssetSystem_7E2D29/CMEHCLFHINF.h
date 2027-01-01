#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define CMEHCLFHINF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E41BE70)

namespace offsets {
struct CMEHCLFHINF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43029u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHAKECCMHAB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E41BE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMEHCLFHINF_TypeDefinitionIndex = 43029u;
#pragma pack(push, 1)
class CMEHCLFHINF : public ::System::Attribute {
public:
    ::System::Type* BHAKECCMHAB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E41BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEHCLFHINF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEHCLFHINF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMEHCLFHINF) == 0x18, "CMEHCLFHINF size mismatch");
static_assert(offsetof(CMEHCLFHINF, BHAKECCMHAB) == 0x10, "CMEHCLFHINF.BHAKECCMHAB offset mismatch");
UNITYSDK_DIAG_POP
