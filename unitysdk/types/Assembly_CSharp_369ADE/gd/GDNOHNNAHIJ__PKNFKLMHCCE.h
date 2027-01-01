#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GDNOHNNAHIJ_PKNFKLMHCCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17444560)

namespace offsets {
struct GDNOHNNAHIJ__PKNFKLMHCCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82264u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJPFKNECHPL = 0x10u;
    static constexpr ::std::size_t kField_PIJBPDPEODG = 0x1Cu;
    static constexpr ::std::size_t kField_PICLIGEAJFN = 0x20u;
    static constexpr ::std::size_t kField_OGPNODHENKN = 0x24u;
    static constexpr ::std::size_t kField_JPDBDLEEHGK = 0x28u;
    static constexpr ::std::size_t kField_NPAFMEBNFOB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17444560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDNOHNNAHIJ__PKNFKLMHCCE_TypeDefinitionIndex = 82264u;
#pragma pack(push, 1)
class GDNOHNNAHIJ__PKNFKLMHCCE : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 BJPFKNECHPL; // 0x10
    ::System::Single PIJBPDPEODG; // 0x1C
    ::System::Single PICLIGEAJFN; // 0x20
    ::System::Single OGPNODHENKN; // 0x24
    ::System::Single JPDBDLEEHGK; // 0x28
    ::UnityEngine::Vector3 NPAFMEBNFOB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17444560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOHNNAHIJ_PKNFKLMHCCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOHNNAHIJ_PKNFKLMHCCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDNOHNNAHIJ__PKNFKLMHCCE) == 0x38, "GDNOHNNAHIJ__PKNFKLMHCCE size mismatch");
static_assert(offsetof(GDNOHNNAHIJ__PKNFKLMHCCE, BJPFKNECHPL) == 0x10, "GDNOHNNAHIJ__PKNFKLMHCCE.BJPFKNECHPL offset mismatch");
static_assert(offsetof(GDNOHNNAHIJ__PKNFKLMHCCE, PIJBPDPEODG) == 0x1C, "GDNOHNNAHIJ__PKNFKLMHCCE.PIJBPDPEODG offset mismatch");
static_assert(offsetof(GDNOHNNAHIJ__PKNFKLMHCCE, PICLIGEAJFN) == 0x20, "GDNOHNNAHIJ__PKNFKLMHCCE.PICLIGEAJFN offset mismatch");
static_assert(offsetof(GDNOHNNAHIJ__PKNFKLMHCCE, OGPNODHENKN) == 0x24, "GDNOHNNAHIJ__PKNFKLMHCCE.OGPNODHENKN offset mismatch");
static_assert(offsetof(GDNOHNNAHIJ__PKNFKLMHCCE, JPDBDLEEHGK) == 0x28, "GDNOHNNAHIJ__PKNFKLMHCCE.JPDBDLEEHGK offset mismatch");
static_assert(offsetof(GDNOHNNAHIJ__PKNFKLMHCCE, NPAFMEBNFOB) == 0x2C, "GDNOHNNAHIJ__PKNFKLMHCCE.NPAFMEBNFOB offset mismatch");
UNITYSDK_DIAG_POP
