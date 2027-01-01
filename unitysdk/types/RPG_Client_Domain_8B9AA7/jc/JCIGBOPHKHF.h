#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCIGBOPHKHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E515660)

namespace offsets {
struct JCIGBOPHKHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43490u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPBAMLDKGIN = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E515660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCIGBOPHKHF_TypeDefinitionIndex = 43490u;
#pragma pack(push, 1)
class JCIGBOPHKHF : public ::Il2CppObject {
public:
    ::Il2CppList<::IBFPIDMKFCB*>* NPBAMLDKGIN; // 0x10
    ::DMIIBJINHNI* EABKOHGCHFP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E515660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCIGBOPHKHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCIGBOPHKHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCIGBOPHKHF) == 0x20, "JCIGBOPHKHF size mismatch");
static_assert(offsetof(JCIGBOPHKHF, NPBAMLDKGIN) == 0x10, "JCIGBOPHKHF.NPBAMLDKGIN offset mismatch");
static_assert(offsetof(JCIGBOPHKHF, EABKOHGCHFP) == 0x18, "JCIGBOPHKHF.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
