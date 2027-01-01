#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournPersonaStyleGiftRarityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JEBLBMDOOML_CTOR_OFFSET UNITYSDK_OFFSET(0x1F095C80)
#define JEBLBMDOOML_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F095830)

namespace offsets {
struct JEBLBMDOOML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15587u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIKKAPEIDJO = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x20u;
    static constexpr ::std::size_t kField_FMDMDDCBPAM = 0x28u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x2Cu;
    static constexpr ::std::size_t kField_KGOEAGHJFKD = 0x30u;
    static constexpr ::std::size_t kField_HILFNIOLPHN = 0x34u;
    static constexpr ::std::size_t kField_DEGHFCJNECP = 0x38u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x48u;
    static constexpr ::std::size_t kField_MJOOFPBABEA = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F095C80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F095830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEBLBMDOOML_TypeDefinitionIndex = 15587u;
#pragma pack(push, 1)
class JEBLBMDOOML : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NIKKAPEIDJO; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x20
    ::System::UInt32 FMDMDDCBPAM; // 0x28
    ::RPG::GameCore::RogueTournPersonaStyleGiftRarityType PMIEAEGJNMJ; // 0x2C
    ::System::UInt32 KGOEAGHJFKD; // 0x30
    ::System::Boolean HILFNIOLPHN; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::Client::TextID DEGHFCJNECP; // 0x38
    ::RPG::Client::TextID NMAHGFAPENI; // 0x48
    ::RPG::Client::TextID MJOOFPBABEA; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F095C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBLBMDOOML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBLBMDOOML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JEBLBMDOOML**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F095830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JEBLBMDOOML** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBLBMDOOML_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JEBLBMDOOML**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBLBMDOOML_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEBLBMDOOML) == 0x68, "JEBLBMDOOML size mismatch");
static_assert(offsetof(JEBLBMDOOML, NIKKAPEIDJO) == 0x10, "JEBLBMDOOML.NIKKAPEIDJO offset mismatch");
static_assert(offsetof(JEBLBMDOOML, OLOIFNNLKJP) == 0x18, "JEBLBMDOOML.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(JEBLBMDOOML, PBLPLDJKPEI) == 0x20, "JEBLBMDOOML.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(JEBLBMDOOML, FMDMDDCBPAM) == 0x28, "JEBLBMDOOML.FMDMDDCBPAM offset mismatch");
static_assert(offsetof(JEBLBMDOOML, PMIEAEGJNMJ) == 0x2C, "JEBLBMDOOML.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(JEBLBMDOOML, KGOEAGHJFKD) == 0x30, "JEBLBMDOOML.KGOEAGHJFKD offset mismatch");
static_assert(offsetof(JEBLBMDOOML, HILFNIOLPHN) == 0x34, "JEBLBMDOOML.HILFNIOLPHN offset mismatch");
static_assert(offsetof(JEBLBMDOOML, DEGHFCJNECP) == 0x38, "JEBLBMDOOML.DEGHFCJNECP offset mismatch");
static_assert(offsetof(JEBLBMDOOML, NMAHGFAPENI) == 0x48, "JEBLBMDOOML.NMAHGFAPENI offset mismatch");
static_assert(offsetof(JEBLBMDOOML, MJOOFPBABEA) == 0x58, "JEBLBMDOOML.MJOOFPBABEA offset mismatch");
UNITYSDK_DIAG_POP
