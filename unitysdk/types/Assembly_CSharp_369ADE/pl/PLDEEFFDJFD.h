#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBIMENNAEIE.h"

#define PLDEEFFDJFD_CTOR_OFFSET UNITYSDK_OFFSET(0xD441CE0)

namespace offsets {
struct PLDEEFFDJFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70233u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDDDOAKKMJN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD441CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLDEEFFDJFD_TypeDefinitionIndex = 70233u;
#pragma pack(push, 1)
class PLDEEFFDJFD : public ::EBIMENNAEIE {
public:
    ::RPG::Client::RogueKeywordInfo* JDDDOAKKMJN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueKeywordInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD441CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueKeywordInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDEEFFDJFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueKeywordInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDEEFFDJFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLDEEFFDJFD) == 0x28, "PLDEEFFDJFD size mismatch");
static_assert(offsetof(PLDEEFFDJFD, JDDDOAKKMJN) == 0x20, "PLDEEFFDJFD.JDDDOAKKMJN offset mismatch");
UNITYSDK_DIAG_POP
