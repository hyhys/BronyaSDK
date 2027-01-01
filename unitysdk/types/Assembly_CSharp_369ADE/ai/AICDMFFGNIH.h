#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerAidState.h"

#define AICDMFFGNIH_CTOR_OFFSET UNITYSDK_OFFSET(0x12A26C70)

namespace offsets {
struct AICDMFFGNIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58106u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBCHKLLMADD = 0x10u;
    static constexpr ::std::size_t kField_COCMPJEBMKP = 0x18u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x20u;
    static constexpr ::std::size_t kField_DOCIPOEABOM = 0x28u;
    static constexpr ::std::size_t kField_DLAKDMCEKNO = 0x30u;
    static constexpr ::std::size_t kField_NKKGKNFDPPH = 0x38u;
    static constexpr ::std::size_t kField_KBAPBCNJHDB = 0x40u;
    static constexpr ::std::size_t kField_BBCODJDANCH = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A26C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AICDMFFGNIH_TypeDefinitionIndex = 58106u;
#pragma pack(push, 1)
class AICDMFFGNIH : public ::Il2CppObject {
public:
    ::GELIALJDFBL* IBCHKLLMADD; // 0x10
    ::GELIALJDFBL* COCMPJEBMKP; // 0x18
    ::RPG::GameCore::GameEntity* GNOCBLOMLAC; // 0x20
    ::RPG::GameCore::GameEntity* DOCIPOEABOM; // 0x28
    ::GELIALJDFBL* DLAKDMCEKNO; // 0x30
    ::RPG::GameCore::GameEntity* NKKGKNFDPPH; // 0x38
    ::System::Int32 KBAPBCNJHDB; // 0x40
    ::RPG::GameCore::TriggerAidState BBCODJDANCH; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A26C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AICDMFFGNIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AICDMFFGNIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AICDMFFGNIH) == 0x48, "AICDMFFGNIH size mismatch");
static_assert(offsetof(AICDMFFGNIH, IBCHKLLMADD) == 0x10, "AICDMFFGNIH.IBCHKLLMADD offset mismatch");
static_assert(offsetof(AICDMFFGNIH, COCMPJEBMKP) == 0x18, "AICDMFFGNIH.COCMPJEBMKP offset mismatch");
static_assert(offsetof(AICDMFFGNIH, GNOCBLOMLAC) == 0x20, "AICDMFFGNIH.GNOCBLOMLAC offset mismatch");
static_assert(offsetof(AICDMFFGNIH, DOCIPOEABOM) == 0x28, "AICDMFFGNIH.DOCIPOEABOM offset mismatch");
static_assert(offsetof(AICDMFFGNIH, DLAKDMCEKNO) == 0x30, "AICDMFFGNIH.DLAKDMCEKNO offset mismatch");
static_assert(offsetof(AICDMFFGNIH, NKKGKNFDPPH) == 0x38, "AICDMFFGNIH.NKKGKNFDPPH offset mismatch");
static_assert(offsetof(AICDMFFGNIH, KBAPBCNJHDB) == 0x40, "AICDMFFGNIH.KBAPBCNJHDB offset mismatch");
static_assert(offsetof(AICDMFFGNIH, BBCODJDANCH) == 0x44, "AICDMFFGNIH.BBCODJDANCH offset mismatch");
UNITYSDK_DIAG_POP
