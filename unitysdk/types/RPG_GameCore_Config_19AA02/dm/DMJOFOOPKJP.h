#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournPersonaRoomBgColorType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournRoomType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DMJOFOOPKJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED8EC70)
#define DMJOFOOPKJP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED8E7D0)

namespace offsets {
struct DMJOFOOPKJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15577u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENFPMJCLEON = 0x10u;
    static constexpr ::std::size_t kField_CILPGJAFCOK = 0x18u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x20u;
    static constexpr ::std::size_t kField_LHLKJIDFLIN = 0x28u;
    static constexpr ::std::size_t kField_JPLIONFJGCL = 0x2Cu;
    static constexpr ::std::size_t kField_HCBADDHNIDG = 0x30u;
    static constexpr ::std::size_t kField_BAAOGIMCALN = 0x38u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x48u;
    static constexpr ::std::size_t kField_LLICIMBCNPF = 0x58u;
    static constexpr ::std::size_t kField_LOBGFEKCOHM = 0x5Cu;
    static constexpr ::std::size_t kField_LJPBJNANBLB = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED8EC70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED8E7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJOFOOPKJP_TypeDefinitionIndex = 15577u;
#pragma pack(push, 1)
class DMJOFOOPKJP : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::RogueCompositionTypeDisableOperation>* ENFPMJCLEON; // 0x10
    ::System::String* CILPGJAFCOK; // 0x18
    ::System::String* OLOIFNNLKJP; // 0x20
    ::RPG::GameCore::RogueTournRoomType LHLKJIDFLIN; // 0x28
    ::RPG::GameCore::RogueTournPersonaRoomBgColorType JPLIONFJGCL; // 0x2C
    ::System::UInt32 HCBADDHNIDG; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID BAAOGIMCALN; // 0x38
    ::RPG::Client::TextID NMAHGFAPENI; // 0x48
    ::System::UInt32 LLICIMBCNPF; // 0x58
    ::System::Boolean LOBGFEKCOHM; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::RPG::Client::TextID LJPBJNANBLB; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED8EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOFOOPKJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOFOOPKJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DMJOFOOPKJP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED8E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DMJOFOOPKJP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOFOOPKJP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DMJOFOOPKJP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOFOOPKJP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMJOFOOPKJP) == 0x70, "DMJOFOOPKJP size mismatch");
static_assert(offsetof(DMJOFOOPKJP, ENFPMJCLEON) == 0x10, "DMJOFOOPKJP.ENFPMJCLEON offset mismatch");
static_assert(offsetof(DMJOFOOPKJP, CILPGJAFCOK) == 0x18, "DMJOFOOPKJP.CILPGJAFCOK offset mismatch");
static_assert(offsetof(DMJOFOOPKJP, OLOIFNNLKJP) == 0x20, "DMJOFOOPKJP.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(DMJOFOOPKJP, LHLKJIDFLIN) == 0x28, "DMJOFOOPKJP.LHLKJIDFLIN offset mismatch");
static_assert(offsetof(DMJOFOOPKJP, JPLIONFJGCL) == 0x2C, "DMJOFOOPKJP.JPLIONFJGCL offset mismatch");
static_assert(offsetof(DMJOFOOPKJP, HCBADDHNIDG) == 0x30, "DMJOFOOPKJP.HCBADDHNIDG offset mismatch");
static_assert(offsetof(DMJOFOOPKJP, BAAOGIMCALN) == 0x38, "DMJOFOOPKJP.BAAOGIMCALN offset mismatch");
static_assert(offsetof(DMJOFOOPKJP, NMAHGFAPENI) == 0x48, "DMJOFOOPKJP.NMAHGFAPENI offset mismatch");
static_assert(offsetof(DMJOFOOPKJP, LLICIMBCNPF) == 0x58, "DMJOFOOPKJP.LLICIMBCNPF offset mismatch");
static_assert(offsetof(DMJOFOOPKJP, LOBGFEKCOHM) == 0x5C, "DMJOFOOPKJP.LOBGFEKCOHM offset mismatch");
static_assert(offsetof(DMJOFOOPKJP, LJPBJNANBLB) == 0x60, "DMJOFOOPKJP.LJPBJNANBLB offset mismatch");
UNITYSDK_DIAG_POP
