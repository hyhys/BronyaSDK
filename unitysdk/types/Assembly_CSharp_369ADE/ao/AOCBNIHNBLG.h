#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mp/MPLFJICIMNH.h"

#define AOCBNIHNBLG_CTOR_OFFSET UNITYSDK_OFFSET(0x1738D980)

namespace offsets {
struct AOCBNIHNBLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61237u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738D980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOCBNIHNBLG_TypeDefinitionIndex = 61237u;
#pragma pack(push, 1)
class AOCBNIHNBLG : public ::MPLFJICIMNH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialWaitCustomString*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TutorialWaitCustomString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOCBNIHNBLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialWaitCustomString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOCBNIHNBLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOCBNIHNBLG) == 0x38, "AOCBNIHNBLG size mismatch");
UNITYSDK_DIAG_POP
