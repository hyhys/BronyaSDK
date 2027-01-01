#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPMIPMJKCGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2F1D0)

namespace offsets {
struct HPMIPMJKCGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43777u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB2F1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPMIPMJKCGD_TypeDefinitionIndex = 43777u;
#pragma pack(push, 1)
class HPMIPMJKCGD : public ::Il2CppObject {
public:
    ::System::String* DHMDAEKJENF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB2F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMIPMJKCGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMIPMJKCGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPMIPMJKCGD) == 0x18, "HPMIPMJKCGD size mismatch");
static_assert(offsetof(HPMIPMJKCGD, DHMDAEKJENF) == 0x10, "HPMIPMJKCGD.DHMDAEKJENF offset mismatch");
UNITYSDK_DIAG_POP
