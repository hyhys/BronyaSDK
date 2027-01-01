#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEABFKCFPNC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fc/FCKHMPJOLFA.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamLocationType.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nl/NLNEBDEEONP.h"

#define HLHIKGINAHB_CTOR_OFFSET UNITYSDK_OFFSET(0x17836920)

namespace offsets {
struct HLHIKGINAHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59282u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDCOLLAEGJH = 0x10u;
    static constexpr ::std::size_t kField_JFEANHJCLAA = 0x18u;
    static constexpr ::std::size_t kField_COKHBDEGLIA = 0x20u;
    static constexpr ::std::size_t kField_FNDHDEOILCK = 0x28u;
    static constexpr ::std::size_t kField_GINFOPOAKHK = 0x30u;
    static constexpr ::std::size_t kField_GLJMFKDDPLP = 0x50u;
    static constexpr ::std::size_t kField_IBJBPOLBLNO = 0x58u;
    static constexpr ::std::size_t kField_EGMAKEFKKPO = 0x60u;
    static constexpr ::std::size_t kField_HMNPPCEBMIG = 0x64u;
    static constexpr ::std::size_t kField_AHKJLOJDNIC = 0x68u;
    static constexpr ::std::size_t kField_NMDMOALJBLO = 0x6Cu;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17836920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLHIKGINAHB_TypeDefinitionIndex = 59282u;
#pragma pack(push, 1)
class HLHIKGINAHB : public ::Il2CppObject {
public:
    ::System::String* JDCOLLAEGJH; // 0x10
    ::RPG::GameCore::GameEntity* JFEANHJCLAA; // 0x18
    ::RPG::GameCore::CharacterConfig* COKHBDEGLIA; // 0x20
    ::RPG::GameCore::GameEntity* FNDHDEOILCK; // 0x28
    ::FCKHMPJOLFA GINFOPOAKHK; // 0x30
    ::Il2CppObject* GLJMFKDDPLP; // 0x50
    ::Il2CppObject* IBJBPOLBLNO; // 0x58
    ::System::Boolean EGMAKEFKKPO; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::RPG::GameCore::TeamLocationType HMNPPCEBMIG; // 0x64
    ::NLNEBDEEONP AHKJLOJDNIC; // 0x68
    ::BEABFKCFPNC NMDMOALJBLO; // 0x6C
    ::System::UInt32 JIDLKIHJLFL; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17836920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLHIKGINAHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLHIKGINAHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLHIKGINAHB) == 0x78, "HLHIKGINAHB size mismatch");
static_assert(offsetof(HLHIKGINAHB, JDCOLLAEGJH) == 0x10, "HLHIKGINAHB.JDCOLLAEGJH offset mismatch");
static_assert(offsetof(HLHIKGINAHB, JFEANHJCLAA) == 0x18, "HLHIKGINAHB.JFEANHJCLAA offset mismatch");
static_assert(offsetof(HLHIKGINAHB, COKHBDEGLIA) == 0x20, "HLHIKGINAHB.COKHBDEGLIA offset mismatch");
static_assert(offsetof(HLHIKGINAHB, FNDHDEOILCK) == 0x28, "HLHIKGINAHB.FNDHDEOILCK offset mismatch");
static_assert(offsetof(HLHIKGINAHB, GINFOPOAKHK) == 0x30, "HLHIKGINAHB.GINFOPOAKHK offset mismatch");
static_assert(offsetof(HLHIKGINAHB, GLJMFKDDPLP) == 0x50, "HLHIKGINAHB.GLJMFKDDPLP offset mismatch");
static_assert(offsetof(HLHIKGINAHB, IBJBPOLBLNO) == 0x58, "HLHIKGINAHB.IBJBPOLBLNO offset mismatch");
static_assert(offsetof(HLHIKGINAHB, EGMAKEFKKPO) == 0x60, "HLHIKGINAHB.EGMAKEFKKPO offset mismatch");
static_assert(offsetof(HLHIKGINAHB, HMNPPCEBMIG) == 0x64, "HLHIKGINAHB.HMNPPCEBMIG offset mismatch");
static_assert(offsetof(HLHIKGINAHB, AHKJLOJDNIC) == 0x68, "HLHIKGINAHB.AHKJLOJDNIC offset mismatch");
static_assert(offsetof(HLHIKGINAHB, NMDMOALJBLO) == 0x6C, "HLHIKGINAHB.NMDMOALJBLO offset mismatch");
static_assert(offsetof(HLHIKGINAHB, JIDLKIHJLFL) == 0x74, "HLHIKGINAHB.JIDLKIHJLFL offset mismatch");
UNITYSDK_DIAG_POP
