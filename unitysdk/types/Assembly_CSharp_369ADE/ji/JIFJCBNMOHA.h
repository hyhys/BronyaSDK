#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"

#define JIFJCBNMOHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F9000)

namespace offsets {
struct JIFJCBNMOHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64716u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEGADPFLPGM = 0x10u;
    static constexpr ::std::size_t kField_AALPICLABCO = 0x18u;
    static constexpr ::std::size_t kField_JBPNBECLGKN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F9000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIFJCBNMOHA_TypeDefinitionIndex = 64716u;
#pragma pack(push, 1)
class JIFJCBNMOHA : public ::Il2CppObject {
public:
    ::System::String* CEGADPFLPGM; // 0x10
    ::System::Single AALPICLABCO; // 0x18
    ::RPG::GameCore::AnimatorParameterType JBPNBECLGKN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFJCBNMOHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFJCBNMOHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIFJCBNMOHA) == 0x20, "JIFJCBNMOHA size mismatch");
static_assert(offsetof(JIFJCBNMOHA, CEGADPFLPGM) == 0x10, "JIFJCBNMOHA.CEGADPFLPGM offset mismatch");
static_assert(offsetof(JIFJCBNMOHA, AALPICLABCO) == 0x18, "JIFJCBNMOHA.AALPICLABCO offset mismatch");
static_assert(offsetof(JIFJCBNMOHA, JBPNBECLGKN) == 0x1C, "JIFJCBNMOHA.JBPNBECLGKN offset mismatch");
UNITYSDK_DIAG_POP
