#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIMEBHGNNKP_EOJEJJBDLLA_CTOR_OFFSET UNITYSDK_OFFSET(0xBDD0E60)

namespace offsets {
struct IIMEBHGNNKP__EOJEJJBDLLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83449u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBLBJMDBOLJ = 0x10u;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x14u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDD0E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMEBHGNNKP__EOJEJJBDLLA_TypeDefinitionIndex = 83449u;
#pragma pack(push, 1)
class IIMEBHGNNKP__EOJEJJBDLLA : public ::Il2CppObject {
public:
    ::System::Single OBLBJMDBOLJ; // 0x10
    ::System::Boolean IOBJFEJFLJP; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single PMHMEGEJDGP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDD0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMEBHGNNKP_EOJEJJBDLLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMEBHGNNKP_EOJEJJBDLLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMEBHGNNKP__EOJEJJBDLLA) == 0x20, "IIMEBHGNNKP__EOJEJJBDLLA size mismatch");
static_assert(offsetof(IIMEBHGNNKP__EOJEJJBDLLA, OBLBJMDBOLJ) == 0x10, "IIMEBHGNNKP__EOJEJJBDLLA.OBLBJMDBOLJ offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__EOJEJJBDLLA, IOBJFEJFLJP) == 0x14, "IIMEBHGNNKP__EOJEJJBDLLA.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__EOJEJJBDLLA, PMHMEGEJDGP) == 0x18, "IIMEBHGNNKP__EOJEJJBDLLA.PMHMEGEJDGP offset mismatch");
UNITYSDK_DIAG_POP
