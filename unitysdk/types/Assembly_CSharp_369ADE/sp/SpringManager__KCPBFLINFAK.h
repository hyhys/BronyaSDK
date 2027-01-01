#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYCHAN_SPRINGMANAGER_KCPBFLINFAK_CTOR_OFFSET UNITYSDK_OFFSET(0xFED8ED0)

namespace UnityChan {
namespace offsets {
struct SpringManager__KCPBFLINFAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49575u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBIKHFEBIHF = 0x10u;
    static constexpr ::std::size_t kField_BOMJHPCBOOB = 0x14u;
    static constexpr ::std::size_t kField_NBEDLBGCFPO = 0x18u;
    static constexpr ::std::size_t kField_MHMMMJBDHGN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED8ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpringManager__KCPBFLINFAK_TypeDefinitionIndex = 49575u;
#pragma pack(push, 1)
class SpringManager__KCPBFLINFAK : public ::Il2CppObject {
public:
    ::System::Boolean PBIKHFEBIHF; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single BOMJHPCBOOB; // 0x14
    ::System::Single NBEDLBGCFPO; // 0x18
    ::System::Single MHMMMJBDHGN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGMANAGER_KCPBFLINFAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGMANAGER_KCPBFLINFAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpringManager__KCPBFLINFAK) == 0x20, "SpringManager__KCPBFLINFAK size mismatch");
static_assert(offsetof(SpringManager__KCPBFLINFAK, PBIKHFEBIHF) == 0x10, "SpringManager__KCPBFLINFAK.PBIKHFEBIHF offset mismatch");
static_assert(offsetof(SpringManager__KCPBFLINFAK, BOMJHPCBOOB) == 0x14, "SpringManager__KCPBFLINFAK.BOMJHPCBOOB offset mismatch");
static_assert(offsetof(SpringManager__KCPBFLINFAK, NBEDLBGCFPO) == 0x18, "SpringManager__KCPBFLINFAK.NBEDLBGCFPO offset mismatch");
static_assert(offsetof(SpringManager__KCPBFLINFAK, MHMMMJBDHGN) == 0x1C, "SpringManager__KCPBFLINFAK.MHMMMJBDHGN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityChan
