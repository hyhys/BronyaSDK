#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBLLOCGMMPO_CTOR_OFFSET UNITYSDK_OFFSET(0x173CC5C0)

namespace offsets {
struct GBLLOCGMMPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57694u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPKMGIEAFCO = 0x10u;
    static constexpr ::std::size_t kField_MIPCILCJBMP = 0x18u;
    static constexpr ::std::size_t kField_NGBAPOEDIOJ = 0x20u;
    static constexpr ::std::size_t kField_JCCECKDNGKH = 0x28u;
    static constexpr ::std::size_t kField_BOGKOCFEIBL = 0x30u;
    static constexpr ::std::size_t kField_KLOCJMNLBOP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CC5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBLLOCGMMPO_TypeDefinitionIndex = 57694u;
#pragma pack(push, 1)
class GBLLOCGMMPO : public ::Il2CppObject {
public:
    ::System::String* MPKMGIEAFCO; // 0x10
    ::FFLCBCBGMLI* MIPCILCJBMP; // 0x18
    ::RPG::GameCore::TurnBasedModifierInstance* NGBAPOEDIOJ; // 0x20
    ::System::String* JCCECKDNGKH; // 0x28
    ::System::String* BOGKOCFEIBL; // 0x30
    ::System::Boolean KLOCJMNLBOP; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLLOCGMMPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLLOCGMMPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBLLOCGMMPO) == 0x40, "GBLLOCGMMPO size mismatch");
static_assert(offsetof(GBLLOCGMMPO, MPKMGIEAFCO) == 0x10, "GBLLOCGMMPO.MPKMGIEAFCO offset mismatch");
static_assert(offsetof(GBLLOCGMMPO, MIPCILCJBMP) == 0x18, "GBLLOCGMMPO.MIPCILCJBMP offset mismatch");
static_assert(offsetof(GBLLOCGMMPO, NGBAPOEDIOJ) == 0x20, "GBLLOCGMMPO.NGBAPOEDIOJ offset mismatch");
static_assert(offsetof(GBLLOCGMMPO, JCCECKDNGKH) == 0x28, "GBLLOCGMMPO.JCCECKDNGKH offset mismatch");
static_assert(offsetof(GBLLOCGMMPO, BOGKOCFEIBL) == 0x30, "GBLLOCGMMPO.BOGKOCFEIBL offset mismatch");
static_assert(offsetof(GBLLOCGMMPO, KLOCJMNLBOP) == 0x38, "GBLLOCGMMPO.KLOCJMNLBOP offset mismatch");
UNITYSDK_DIAG_POP
