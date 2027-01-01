#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIMEBHGNNKP_JLMBMHMAJPP_CTOR_OFFSET UNITYSDK_OFFSET(0xBDD0E50)

namespace offsets {
struct IIMEBHGNNKP__JLMBMHMAJPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83448u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODPDOBEGCOE = 0x10u;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x18u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x1Cu;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x20u;
    static constexpr ::std::size_t kField_OFJGJBFKOAM = 0x24u;
    static constexpr ::std::size_t kField_HKOEMLMGHFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDD0E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMEBHGNNKP__JLMBMHMAJPP_TypeDefinitionIndex = 83448u;
#pragma pack(push, 1)
class IIMEBHGNNKP__JLMBMHMAJPP : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineVirtualCamera* ODPDOBEGCOE; // 0x10
    ::System::Boolean IOBJFEJFLJP; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single PMHMEGEJDGP; // 0x1C
    ::System::Single IEHPFADHJFD; // 0x20
    ::System::Single OFJGJBFKOAM; // 0x24
    ::System::Single HKOEMLMGHFI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDD0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMEBHGNNKP_JLMBMHMAJPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMEBHGNNKP_JLMBMHMAJPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMEBHGNNKP__JLMBMHMAJPP) == 0x30, "IIMEBHGNNKP__JLMBMHMAJPP size mismatch");
static_assert(offsetof(IIMEBHGNNKP__JLMBMHMAJPP, ODPDOBEGCOE) == 0x10, "IIMEBHGNNKP__JLMBMHMAJPP.ODPDOBEGCOE offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__JLMBMHMAJPP, IOBJFEJFLJP) == 0x18, "IIMEBHGNNKP__JLMBMHMAJPP.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__JLMBMHMAJPP, PMHMEGEJDGP) == 0x1C, "IIMEBHGNNKP__JLMBMHMAJPP.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__JLMBMHMAJPP, IEHPFADHJFD) == 0x20, "IIMEBHGNNKP__JLMBMHMAJPP.IEHPFADHJFD offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__JLMBMHMAJPP, OFJGJBFKOAM) == 0x24, "IIMEBHGNNKP__JLMBMHMAJPP.OFJGJBFKOAM offset mismatch");
static_assert(offsetof(IIMEBHGNNKP__JLMBMHMAJPP, HKOEMLMGHFI) == 0x28, "IIMEBHGNNKP__JLMBMHMAJPP.HKOEMLMGHFI offset mismatch");
UNITYSDK_DIAG_POP
