#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COAKKNPDPCM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59C650)

namespace offsets {
struct COAKKNPDPCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38035u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHEJCAGLJFA = 0x10u;
    static constexpr ::std::size_t kField_CNDOBNGKDKC = 0x18u;
    static constexpr ::std::size_t kField_FHOJKNOIEJB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E59C650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COAKKNPDPCM_TypeDefinitionIndex = 38035u;
#pragma pack(push, 1)
class COAKKNPDPCM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* FHEJCAGLJFA; // 0x10
    ::System::UInt32 CNDOBNGKDKC; // 0x18
    ::System::UInt32 FHOJKNOIEJB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E59C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAKKNPDPCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAKKNPDPCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COAKKNPDPCM) == 0x20, "COAKKNPDPCM size mismatch");
static_assert(offsetof(COAKKNPDPCM, FHEJCAGLJFA) == 0x10, "COAKKNPDPCM.FHEJCAGLJFA offset mismatch");
static_assert(offsetof(COAKKNPDPCM, CNDOBNGKDKC) == 0x18, "COAKKNPDPCM.CNDOBNGKDKC offset mismatch");
static_assert(offsetof(COAKKNPDPCM, FHOJKNOIEJB) == 0x1C, "COAKKNPDPCM.FHOJKNOIEJB offset mismatch");
UNITYSDK_DIAG_POP
