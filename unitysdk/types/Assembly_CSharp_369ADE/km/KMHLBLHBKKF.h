#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LittleGameSandboxValidationSeverity.h"

#define KMHLBLHBKKF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A9080)

namespace offsets {
struct KMHLBLHBKKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63059u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAJPAGKBBML = 0x10u;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x18u;
    static constexpr ::std::size_t kField_CJFGCAMPOFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A9080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMHLBLHBKKF_TypeDefinitionIndex = 63059u;
#pragma pack(push, 1)
class KMHLBLHBKKF : public ::Il2CppObject {
public:
    ::System::String* CAJPAGKBBML; // 0x10
    ::System::String* IPKCFNKIDMB; // 0x18
    ::RPG::Client::LittleGameSandboxValidationSeverity CJFGCAMPOFI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHLBLHBKKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHLBLHBKKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMHLBLHBKKF) == 0x28, "KMHLBLHBKKF size mismatch");
static_assert(offsetof(KMHLBLHBKKF, CAJPAGKBBML) == 0x10, "KMHLBLHBKKF.CAJPAGKBBML offset mismatch");
static_assert(offsetof(KMHLBLHBKKF, IPKCFNKIDMB) == 0x18, "KMHLBLHBKKF.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(KMHLBLHBKKF, CJFGCAMPOFI) == 0x20, "KMHLBLHBKKF.CJFGCAMPOFI offset mismatch");
UNITYSDK_DIAG_POP
