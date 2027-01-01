#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/il/ILEMEHDHELP.h"

#define CIADJCABOFD_CTOR_OFFSET UNITYSDK_OFFSET(0xE2BE450)

namespace offsets {
struct CIADJCABOFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67965u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2BE450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIADJCABOFD_TypeDefinitionIndex = 67965u;
#pragma pack(push, 1)
class CIADJCABOFD : public ::ILEMEHDHELP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2BE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIADJCABOFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIADJCABOFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIADJCABOFD) == 0x18, "CIADJCABOFD size mismatch");
UNITYSDK_DIAG_POP
