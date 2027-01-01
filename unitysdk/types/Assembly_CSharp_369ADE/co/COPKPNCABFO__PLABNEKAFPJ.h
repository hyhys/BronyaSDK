#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COPKPNCABFO_PLABNEKAFPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF2F96F0)

namespace offsets {
struct COPKPNCABFO__PLABNEKAFPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53934u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIOBDPDELGN = 0x10u;
    static constexpr ::std::size_t kField_AECEPCCNOHJ = 0x14u;
    static constexpr ::std::size_t kField_MIFNGIMKFDN = 0x18u;
    static constexpr ::std::size_t kField_OOHPHFGMOMD = 0x1Cu;
    static constexpr ::std::size_t kField_PKJNNCIFPFE = 0x20u;
    static constexpr ::std::size_t kField_BKKFOOOILFD = 0x24u;
    static constexpr ::std::size_t kField_IBFJDKFMHJG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2F96F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COPKPNCABFO__PLABNEKAFPJ_TypeDefinitionIndex = 53934u;
#pragma pack(push, 1)
class COPKPNCABFO__PLABNEKAFPJ : public ::Il2CppObject {
public:
    ::System::Int32 HIOBDPDELGN; // 0x10
    ::System::Single AECEPCCNOHJ; // 0x14
    ::System::Int32 MIFNGIMKFDN; // 0x18
    ::System::Int32 OOHPHFGMOMD; // 0x1C
    ::System::Single PKJNNCIFPFE; // 0x20
    ::System::Int32 BKKFOOOILFD; // 0x24
    ::System::Single IBFJDKFMHJG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2F96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_PLABNEKAFPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_PLABNEKAFPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COPKPNCABFO__PLABNEKAFPJ) == 0x30, "COPKPNCABFO__PLABNEKAFPJ size mismatch");
static_assert(offsetof(COPKPNCABFO__PLABNEKAFPJ, HIOBDPDELGN) == 0x10, "COPKPNCABFO__PLABNEKAFPJ.HIOBDPDELGN offset mismatch");
static_assert(offsetof(COPKPNCABFO__PLABNEKAFPJ, AECEPCCNOHJ) == 0x14, "COPKPNCABFO__PLABNEKAFPJ.AECEPCCNOHJ offset mismatch");
static_assert(offsetof(COPKPNCABFO__PLABNEKAFPJ, MIFNGIMKFDN) == 0x18, "COPKPNCABFO__PLABNEKAFPJ.MIFNGIMKFDN offset mismatch");
static_assert(offsetof(COPKPNCABFO__PLABNEKAFPJ, OOHPHFGMOMD) == 0x1C, "COPKPNCABFO__PLABNEKAFPJ.OOHPHFGMOMD offset mismatch");
static_assert(offsetof(COPKPNCABFO__PLABNEKAFPJ, PKJNNCIFPFE) == 0x20, "COPKPNCABFO__PLABNEKAFPJ.PKJNNCIFPFE offset mismatch");
static_assert(offsetof(COPKPNCABFO__PLABNEKAFPJ, BKKFOOOILFD) == 0x24, "COPKPNCABFO__PLABNEKAFPJ.BKKFOOOILFD offset mismatch");
static_assert(offsetof(COPKPNCABFO__PLABNEKAFPJ, IBFJDKFMHJG) == 0x28, "COPKPNCABFO__PLABNEKAFPJ.IBFJDKFMHJG offset mismatch");
UNITYSDK_DIAG_POP
