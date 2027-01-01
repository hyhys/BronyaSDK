#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEMBPFKMFNF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2FEC80)

namespace offsets {
struct OEMBPFKMFNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15998u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKELEKMGOFA = 0x10u;
    static constexpr ::std::size_t kField_JECHEKNENCD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2FEC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEMBPFKMFNF_TypeDefinitionIndex = 15998u;
#pragma pack(push, 1)
class OEMBPFKMFNF : public ::Il2CppObject {
public:
    ::System::UInt32 DKELEKMGOFA; // 0x10
    ::System::UInt32 JECHEKNENCD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2FEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMBPFKMFNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMBPFKMFNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEMBPFKMFNF) == 0x18, "OEMBPFKMFNF size mismatch");
static_assert(offsetof(OEMBPFKMFNF, DKELEKMGOFA) == 0x10, "OEMBPFKMFNF.DKELEKMGOFA offset mismatch");
static_assert(offsetof(OEMBPFKMFNF, JECHEKNENCD) == 0x14, "OEMBPFKMFNF.JECHEKNENCD offset mismatch");
UNITYSDK_DIAG_POP
