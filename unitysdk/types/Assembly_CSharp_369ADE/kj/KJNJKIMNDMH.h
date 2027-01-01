#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBIMENNAEIE.h"

#define KJNJKIMNDMH_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F0590)

namespace offsets {
struct KJNJKIMNDMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70221u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCCPCCCFBHJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F0590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJNJKIMNDMH_TypeDefinitionIndex = 70221u;
#pragma pack(push, 1)
class KJNJKIMNDMH : public ::EBIMENNAEIE {
public:
    ::RPG::Client::RogueFormulaInfo* PCCPCCCFBHJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueFormulaInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueFormulaInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNJKIMNDMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueFormulaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNJKIMNDMH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJNJKIMNDMH) == 0x28, "KJNJKIMNDMH size mismatch");
static_assert(offsetof(KJNJKIMNDMH, PCCPCCCFBHJ) == 0x20, "KJNJKIMNDMH.PCCPCCCFBHJ offset mismatch");
UNITYSDK_DIAG_POP
