#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCPDHLJDDLH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C2400)

namespace offsets {
struct PCPDHLJDDLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45286u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HABJHGPFGEB = 0x10u;
    static constexpr ::std::size_t kField_NPHFIJAFHLB = 0x18u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C2400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCPDHLJDDLH_TypeDefinitionIndex = 45286u;
#pragma pack(push, 1)
class PCPDHLJDDLH : public ::Il2CppObject {
public:
    ::RPG::GameCore::ElfBuff* HABJHGPFGEB; // 0x10
    ::Il2CppArray<::System::Single>* NPHFIJAFHLB; // 0x18
    ::System::Single GAFENHHEBPG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ElfBuff*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ElfBuff* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCPDHLJDDLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ElfBuff*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCPDHLJDDLH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCPDHLJDDLH) == 0x28, "PCPDHLJDDLH size mismatch");
static_assert(offsetof(PCPDHLJDDLH, HABJHGPFGEB) == 0x10, "PCPDHLJDDLH.HABJHGPFGEB offset mismatch");
static_assert(offsetof(PCPDHLJDDLH, NPHFIJAFHLB) == 0x18, "PCPDHLJDDLH.NPHFIJAFHLB offset mismatch");
static_assert(offsetof(PCPDHLJDDLH, GAFENHHEBPG) == 0x20, "PCPDHLJDDLH.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
