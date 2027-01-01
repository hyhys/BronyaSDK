#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMDKMIJLJFH.h"

#define AGIEMMCEGLI_CTOR_OFFSET UNITYSDK_OFFSET(0xF5688F0)

namespace offsets {
struct AGIEMMCEGLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81951u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5688F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGIEMMCEGLI_TypeDefinitionIndex = 81951u;
#pragma pack(push, 1)
class AGIEMMCEGLI : public ::HMDKMIJLJFH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FBMAGNGKMNI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5688F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FBMAGNGKMNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGIEMMCEGLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBMAGNGKMNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGIEMMCEGLI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGIEMMCEGLI) == 0x20, "AGIEMMCEGLI size mismatch");
UNITYSDK_DIAG_POP
