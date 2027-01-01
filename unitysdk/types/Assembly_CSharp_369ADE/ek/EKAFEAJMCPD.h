#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKAFEAJMCPD_CTOR_OFFSET UNITYSDK_OFFSET(0x16F01C90)

namespace offsets {
struct EKAFEAJMCPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81451u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBNIBHNFEPD = 0x10u;
    static constexpr ::std::size_t kField_JJJNPLOLJGE = 0x18u;
    static constexpr ::std::size_t kField_NHDGBMMIDII = 0x20u;
    static constexpr ::std::size_t kField_KCJKOICLIOM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F01C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKAFEAJMCPD_TypeDefinitionIndex = 81451u;
#pragma pack(push, 1)
class EKAFEAJMCPD : public ::Il2CppObject {
public:
    ::LPHINGPIEAJ* PBNIBHNFEPD; // 0x10
    ::Il2CppList<::GDCBKFDNOCL*>* JJJNPLOLJGE; // 0x18
    ::System::String* NHDGBMMIDII; // 0x20
    ::System::UInt32 KCJKOICLIOM; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F01C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKAFEAJMCPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKAFEAJMCPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKAFEAJMCPD) == 0x30, "EKAFEAJMCPD size mismatch");
static_assert(offsetof(EKAFEAJMCPD, PBNIBHNFEPD) == 0x10, "EKAFEAJMCPD.PBNIBHNFEPD offset mismatch");
static_assert(offsetof(EKAFEAJMCPD, JJJNPLOLJGE) == 0x18, "EKAFEAJMCPD.JJJNPLOLJGE offset mismatch");
static_assert(offsetof(EKAFEAJMCPD, NHDGBMMIDII) == 0x20, "EKAFEAJMCPD.NHDGBMMIDII offset mismatch");
static_assert(offsetof(EKAFEAJMCPD, KCJKOICLIOM) == 0x28, "EKAFEAJMCPD.KCJKOICLIOM offset mismatch");
UNITYSDK_DIAG_POP
