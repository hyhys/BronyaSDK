#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGLLCPNEHDO_DJKGHPMCKCH_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)

namespace offsets {
struct PGLLCPNEHDO__DJKGHPMCKCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46030u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x0u;
    static constexpr ::std::size_t kField_COLOOENMGLH = 0x8u;
    static constexpr ::std::size_t kField_FCJCAIDAKOH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGLLCPNEHDO__DJKGHPMCKCH_TypeDefinitionIndex = 46030u;
#pragma pack(push, 1)
struct PGLLCPNEHDO__DJKGHPMCKCH {
    ::Il2CppObject* EOBLJJBOBIN; // 0x0
    ::KPCIBMMKBEG* COLOOENMGLH; // 0x8
    ::Il2CppObject* FCJCAIDAKOH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::KPCIBMMKBEG*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::KPCIBMMKBEG* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLCPNEHDO_DJKGHPMCKCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::KPCIBMMKBEG*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLCPNEHDO_DJKGHPMCKCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGLLCPNEHDO__DJKGHPMCKCH) == 0x18, "PGLLCPNEHDO__DJKGHPMCKCH size mismatch");
static_assert(offsetof(PGLLCPNEHDO__DJKGHPMCKCH, EOBLJJBOBIN) == 0x0, "PGLLCPNEHDO__DJKGHPMCKCH.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(PGLLCPNEHDO__DJKGHPMCKCH, COLOOENMGLH) == 0x8, "PGLLCPNEHDO__DJKGHPMCKCH.COLOOENMGLH offset mismatch");
static_assert(offsetof(PGLLCPNEHDO__DJKGHPMCKCH, FCJCAIDAKOH) == 0x10, "PGLLCPNEHDO__DJKGHPMCKCH.FCJCAIDAKOH offset mismatch");
UNITYSDK_DIAG_POP
