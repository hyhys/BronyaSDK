#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBKINBPDEIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B3160)

namespace offsets {
struct KBKINBPDEIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45506u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCEFDINCEMD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8B3160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBKINBPDEIC_TypeDefinitionIndex = 45506u;
#pragma pack(push, 1)
class KBKINBPDEIC : public ::Il2CppObject {
public:
    ::Il2CppList<::LKFPICOFNDF*>* BCEFDINCEMD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8B3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKINBPDEIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKINBPDEIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBKINBPDEIC) == 0x18, "KBKINBPDEIC size mismatch");
static_assert(offsetof(KBKINBPDEIC, BCEFDINCEMD) == 0x10, "KBKINBPDEIC.BCEFDINCEMD offset mismatch");
UNITYSDK_DIAG_POP
