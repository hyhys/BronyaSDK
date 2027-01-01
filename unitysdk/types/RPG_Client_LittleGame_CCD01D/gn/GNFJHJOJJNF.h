#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNFJHJOJJNF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE9800)

namespace offsets {
struct GNFJHJOJJNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45097u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPABNFLJNBI = 0x10u;
    static constexpr ::std::size_t kField_NFMDMJDAPBN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE9800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNFJHJOJJNF_TypeDefinitionIndex = 45097u;
#pragma pack(push, 1)
class GNFJHJOJJNF : public ::Il2CppObject {
public:
    ::System::Int32 EPABNFLJNBI; // 0x10
    ::System::Int32 NFMDMJDAPBN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFJHJOJJNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFJHJOJJNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNFJHJOJJNF) == 0x18, "GNFJHJOJJNF size mismatch");
static_assert(offsetof(GNFJHJOJJNF, EPABNFLJNBI) == 0x10, "GNFJHJOJJNF.EPABNFLJNBI offset mismatch");
static_assert(offsetof(GNFJHJOJJNF, NFMDMJDAPBN) == 0x14, "GNFJHJOJJNF.NFMDMJDAPBN offset mismatch");
UNITYSDK_DIAG_POP
