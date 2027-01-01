#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerExitReason.h"

#define DJMHCEKLKEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1102E1A0)

namespace offsets {
struct DJMHCEKLKEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59871u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJAHMMJGFEB = 0x10u;
    static constexpr ::std::size_t kField_ONGEKMBGEED = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1102E1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJMHCEKLKEO_TypeDefinitionIndex = 59871u;
#pragma pack(push, 1)
class DJMHCEKLKEO : public ::Il2CppObject {
public:
    ::RPG::GameCore::TriggerExitReason JJAHMMJGFEB; // 0x10
    ::System::Boolean ONGEKMBGEED; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1102E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMHCEKLKEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMHCEKLKEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJMHCEKLKEO) == 0x18, "DJMHCEKLKEO size mismatch");
static_assert(offsetof(DJMHCEKLKEO, JJAHMMJGFEB) == 0x10, "DJMHCEKLKEO.JJAHMMJGFEB offset mismatch");
static_assert(offsetof(DJMHCEKLKEO, ONGEKMBGEED) == 0x14, "DJMHCEKLKEO.ONGEKMBGEED offset mismatch");
UNITYSDK_DIAG_POP
