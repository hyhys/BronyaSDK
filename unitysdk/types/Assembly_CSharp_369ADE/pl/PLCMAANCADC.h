#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLCMAANCADC_CTOR_OFFSET UNITYSDK_OFFSET(0xD4416A0)

namespace offsets {
struct PLCMAANCADC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59742u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCNAKDOLCCD = 0x10u;
    static constexpr ::std::size_t kField_FNACALDOOIF = 0x18u;
    static constexpr ::std::size_t kField_MFCDKJIHDEH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4416A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLCMAANCADC_TypeDefinitionIndex = 59742u;
#pragma pack(push, 1)
class PLCMAANCADC : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* PCNAKDOLCCD; // 0x10
    ::KFELGAIGHAP* FNACALDOOIF; // 0x18
    ::KFELGAIGHAP* MFCDKJIHDEH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4416A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLCMAANCADC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLCMAANCADC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLCMAANCADC) == 0x28, "PLCMAANCADC size mismatch");
static_assert(offsetof(PLCMAANCADC, PCNAKDOLCCD) == 0x10, "PLCMAANCADC.PCNAKDOLCCD offset mismatch");
static_assert(offsetof(PLCMAANCADC, FNACALDOOIF) == 0x18, "PLCMAANCADC.FNACALDOOIF offset mismatch");
static_assert(offsetof(PLCMAANCADC, MFCDKJIHDEH) == 0x20, "PLCMAANCADC.MFCDKJIHDEH offset mismatch");
UNITYSDK_DIAG_POP
