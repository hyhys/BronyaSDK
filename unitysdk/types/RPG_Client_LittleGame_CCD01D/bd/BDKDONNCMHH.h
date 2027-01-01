#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BDKDONNCMHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8865A0)

namespace offsets {
struct BDKDONNCMHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45498u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDLKELNBCNL = 0x10u;
    static constexpr ::std::size_t kField_DPANHIICMLD = 0x18u;
    static constexpr ::std::size_t kField_NKICNCOLGFF = 0x20u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x24u;
    static constexpr ::std::size_t kField_HKOANFBDPCK = 0x28u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x2Cu;
    static constexpr ::std::size_t kField_AEFONDFPGEI = 0x38u;
    static constexpr ::std::size_t kField_EKKNKFAGHLE = 0x3Cu;
    static constexpr ::std::size_t kField_FAFBLAFJGJD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8865A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDKDONNCMHH_TypeDefinitionIndex = 45498u;
#pragma pack(push, 1)
class BDKDONNCMHH : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* HDLKELNBCNL; // 0x10
    ::System::Action* DPANHIICMLD; // 0x18
    ::System::Single NKICNCOLGFF; // 0x20
    ::System::Single IEHPFADHJFD; // 0x24
    ::System::Single HKOANFBDPCK; // 0x28
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x2C
    ::System::Single AEFONDFPGEI; // 0x38
    ::UnityEngine::Vector3 EKKNKFAGHLE; // 0x3C
    ::System::Single FAFBLAFJGJD; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8865A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKDONNCMHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKDONNCMHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDKDONNCMHH) == 0x50, "BDKDONNCMHH size mismatch");
static_assert(offsetof(BDKDONNCMHH, HDLKELNBCNL) == 0x10, "BDKDONNCMHH.HDLKELNBCNL offset mismatch");
static_assert(offsetof(BDKDONNCMHH, DPANHIICMLD) == 0x18, "BDKDONNCMHH.DPANHIICMLD offset mismatch");
static_assert(offsetof(BDKDONNCMHH, NKICNCOLGFF) == 0x20, "BDKDONNCMHH.NKICNCOLGFF offset mismatch");
static_assert(offsetof(BDKDONNCMHH, IEHPFADHJFD) == 0x24, "BDKDONNCMHH.IEHPFADHJFD offset mismatch");
static_assert(offsetof(BDKDONNCMHH, HKOANFBDPCK) == 0x28, "BDKDONNCMHH.HKOANFBDPCK offset mismatch");
static_assert(offsetof(BDKDONNCMHH, DLKMKNFJLIK) == 0x2C, "BDKDONNCMHH.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(BDKDONNCMHH, AEFONDFPGEI) == 0x38, "BDKDONNCMHH.AEFONDFPGEI offset mismatch");
static_assert(offsetof(BDKDONNCMHH, EKKNKFAGHLE) == 0x3C, "BDKDONNCMHH.EKKNKFAGHLE offset mismatch");
static_assert(offsetof(BDKDONNCMHH, FAFBLAFJGJD) == 0x48, "BDKDONNCMHH.FAFBLAFJGJD offset mismatch");
UNITYSDK_DIAG_POP
