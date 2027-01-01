#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionBarItemAction.h"

#define GAHPNAEGACM_CTOR_OFFSET UNITYSDK_OFFSET(0x1736F4F0)

namespace offsets {
struct GAHPNAEGACM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74393u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLFCABFPJHD = 0x10u;
    static constexpr ::std::size_t kField_JMJKEDNMDEI = 0x18u;
    static constexpr ::std::size_t kField_IDONJMPLIKG = 0x1Cu;
    static constexpr ::std::size_t kField_OKGAHAGDONO = 0x20u;
    static constexpr ::std::size_t kField_ENGGCENAFPM = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736F4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAHPNAEGACM_TypeDefinitionIndex = 74393u;
#pragma pack(push, 1)
class GAHPNAEGACM : public ::Il2CppObject {
public:
    ::GEDMHFPPBHN* NLFCABFPJHD; // 0x10
    ::System::Int32 JMJKEDNMDEI; // 0x18
    ::System::Int32 IDONJMPLIKG; // 0x1C
    ::System::Int32 OKGAHAGDONO; // 0x20
    ::RPG::Client::ActionBarItemAction ENGGCENAFPM; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActionBarItemAction, ::GEDMHFPPBHN*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActionBarItemAction a1, ::GEDMHFPPBHN* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAHPNAEGACM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActionBarItemAction, ::GEDMHFPPBHN*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAHPNAEGACM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAHPNAEGACM) == 0x28, "GAHPNAEGACM size mismatch");
static_assert(offsetof(GAHPNAEGACM, NLFCABFPJHD) == 0x10, "GAHPNAEGACM.NLFCABFPJHD offset mismatch");
static_assert(offsetof(GAHPNAEGACM, JMJKEDNMDEI) == 0x18, "GAHPNAEGACM.JMJKEDNMDEI offset mismatch");
static_assert(offsetof(GAHPNAEGACM, IDONJMPLIKG) == 0x1C, "GAHPNAEGACM.IDONJMPLIKG offset mismatch");
static_assert(offsetof(GAHPNAEGACM, OKGAHAGDONO) == 0x20, "GAHPNAEGACM.OKGAHAGDONO offset mismatch");
static_assert(offsetof(GAHPNAEGACM, ENGGCENAFPM) == 0x24, "GAHPNAEGACM.ENGGCENAFPM offset mismatch");
UNITYSDK_DIAG_POP
