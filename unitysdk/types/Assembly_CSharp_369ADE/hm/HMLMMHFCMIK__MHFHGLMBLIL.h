#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMLMMHFCMIK_MHFHGLMBLIL_CTOR_OFFSET UNITYSDK_OFFSET(0x17863B50)

namespace offsets {
struct HMLMMHFCMIK__MHFHGLMBLIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63066u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_AJKMAOLMGDM = 0x18u;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17863B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMLMMHFCMIK__MHFHGLMBLIL_TypeDefinitionIndex = 63066u;
#pragma pack(push, 1)
class HMLMMHFCMIK__MHFHGLMBLIL : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameSandboxGroupIsolationConfig* EABKOHGCHFP; // 0x10
    ::System::UInt32 AJKMAOLMGDM; // 0x18
    ::System::Int32 MBCACNKDMFG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17863B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLMMHFCMIK_MHFHGLMBLIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLMMHFCMIK_MHFHGLMBLIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMLMMHFCMIK__MHFHGLMBLIL) == 0x20, "HMLMMHFCMIK__MHFHGLMBLIL size mismatch");
static_assert(offsetof(HMLMMHFCMIK__MHFHGLMBLIL, EABKOHGCHFP) == 0x10, "HMLMMHFCMIK__MHFHGLMBLIL.EABKOHGCHFP offset mismatch");
static_assert(offsetof(HMLMMHFCMIK__MHFHGLMBLIL, AJKMAOLMGDM) == 0x18, "HMLMMHFCMIK__MHFHGLMBLIL.AJKMAOLMGDM offset mismatch");
static_assert(offsetof(HMLMMHFCMIK__MHFHGLMBLIL, MBCACNKDMFG) == 0x1C, "HMLMMHFCMIK__MHFHGLMBLIL.MBCACNKDMFG offset mismatch");
UNITYSDK_DIAG_POP
