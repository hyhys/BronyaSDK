#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/od/ODKMIIMEEPG.h"

#define DJGAFEKPLKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1101EF80)

namespace offsets {
struct DJGAFEKPLKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61287u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1101EF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJGAFEKPLKI_TypeDefinitionIndex = 61287u;
#pragma pack(push, 1)
class DJGAFEKPLKI : public ::ODKMIIMEEPG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitConditionString*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1101EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitConditionString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGAFEKPLKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitConditionString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGAFEKPLKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJGAFEKPLKI) == 0x38, "DJGAFEKPLKI size mismatch");
UNITYSDK_DIAG_POP
