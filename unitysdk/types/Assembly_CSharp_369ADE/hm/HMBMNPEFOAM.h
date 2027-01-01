#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMBMNPEFOAM_CTOR_OFFSET UNITYSDK_OFFSET(0x17852930)

namespace offsets {
struct HMBMNPEFOAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85270u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17852930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMBMNPEFOAM_TypeDefinitionIndex = 85270u;
#pragma pack(push, 1)
class HMBMNPEFOAM : public ::Il2CppObject {
public:
    ::LDMBNFAMCOI* HNEOOKPBCNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDMBNFAMCOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17852930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDMBNFAMCOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBMNPEFOAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDMBNFAMCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBMNPEFOAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMBMNPEFOAM) == 0x18, "HMBMNPEFOAM size mismatch");
static_assert(offsetof(HMBMNPEFOAM, HNEOOKPBCNK) == 0x10, "HMBMNPEFOAM.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
