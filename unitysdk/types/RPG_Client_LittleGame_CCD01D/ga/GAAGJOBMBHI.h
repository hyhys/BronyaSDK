#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GAAGJOBMBHI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA70B0)

namespace offsets {
struct GAAGJOBMBHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44080u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x10u;
    static constexpr ::std::size_t kField_NFBLLGOHHPG = 0x1Cu;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x20u;
    static constexpr ::std::size_t kField_CGDECJPHFOB = 0x2Cu;
    static constexpr ::std::size_t kField_IOPKGDPHPJN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA70B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAAGJOBMBHI_TypeDefinitionIndex = 44080u;
#pragma pack(push, 1)
class GAAGJOBMBHI : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x10
    ::System::Single NFBLLGOHHPG; // 0x1C
    ::UnityEngine::Vector3 NMELCPIOKNO; // 0x20
    ::System::Single CGDECJPHFOB; // 0x2C
    ::System::Single IOPKGDPHPJN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAAGJOBMBHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAAGJOBMBHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAAGJOBMBHI) == 0x38, "GAAGJOBMBHI size mismatch");
static_assert(offsetof(GAAGJOBMBHI, BBFOLEOPPPL) == 0x10, "GAAGJOBMBHI.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(GAAGJOBMBHI, NFBLLGOHHPG) == 0x1C, "GAAGJOBMBHI.NFBLLGOHHPG offset mismatch");
static_assert(offsetof(GAAGJOBMBHI, NMELCPIOKNO) == 0x20, "GAAGJOBMBHI.NMELCPIOKNO offset mismatch");
static_assert(offsetof(GAAGJOBMBHI, CGDECJPHFOB) == 0x2C, "GAAGJOBMBHI.CGDECJPHFOB offset mismatch");
static_assert(offsetof(GAAGJOBMBHI, IOPKGDPHPJN) == 0x30, "GAAGJOBMBHI.IOPKGDPHPJN offset mismatch");
UNITYSDK_DIAG_POP
