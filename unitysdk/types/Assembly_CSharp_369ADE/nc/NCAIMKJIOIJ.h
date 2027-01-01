#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NCAIMKJIOIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB63360)

namespace offsets {
struct NCAIMKJIOIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83174u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPANHIICMLD = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x20u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x24u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x28u;
    static constexpr ::std::size_t kField_FJMCLOIEMKG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB63360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCAIMKJIOIJ_TypeDefinitionIndex = 83174u;
#pragma pack(push, 1)
class NCAIMKJIOIJ : public ::Il2CppObject {
public:
    ::System::Action* DPANHIICMLD; // 0x10
    ::UnityEngine::Transform* MCLLALGABAB; // 0x18
    ::System::Single GCJMFBKLGHI; // 0x20
    ::System::Single PMHMEGEJDGP; // 0x24
    ::System::Single IEHPFADHJFD; // 0x28
    ::UnityEngine::Vector3 FJMCLOIEMKG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB63360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCAIMKJIOIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCAIMKJIOIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCAIMKJIOIJ) == 0x38, "NCAIMKJIOIJ size mismatch");
static_assert(offsetof(NCAIMKJIOIJ, DPANHIICMLD) == 0x10, "NCAIMKJIOIJ.DPANHIICMLD offset mismatch");
static_assert(offsetof(NCAIMKJIOIJ, MCLLALGABAB) == 0x18, "NCAIMKJIOIJ.MCLLALGABAB offset mismatch");
static_assert(offsetof(NCAIMKJIOIJ, GCJMFBKLGHI) == 0x20, "NCAIMKJIOIJ.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(NCAIMKJIOIJ, PMHMEGEJDGP) == 0x24, "NCAIMKJIOIJ.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(NCAIMKJIOIJ, IEHPFADHJFD) == 0x28, "NCAIMKJIOIJ.IEHPFADHJFD offset mismatch");
static_assert(offsetof(NCAIMKJIOIJ, FJMCLOIEMKG) == 0x2C, "NCAIMKJIOIJ.FJMCLOIEMKG offset mismatch");
UNITYSDK_DIAG_POP
