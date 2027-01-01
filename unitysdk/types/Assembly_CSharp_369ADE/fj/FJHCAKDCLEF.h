#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleItemProgressPrefabType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FJHCAKDCLEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1721C980)

namespace offsets {
struct FJHCAKDCLEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49477u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDMBKLOAKIG = 0x10u;
    static constexpr ::std::size_t kField_PJHMJKEIGOA = 0x18u;
    static constexpr ::std::size_t kField_NFCHLOMEGFA = 0x28u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x38u;
    static constexpr ::std::size_t kField_ICDJHJKFGKK = 0x3Cu;
    static constexpr ::std::size_t kField_OKPLNHKELKI = 0x40u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1721C980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJHCAKDCLEF_TypeDefinitionIndex = 49477u;
#pragma pack(push, 1)
class FJHCAKDCLEF : public ::Il2CppObject {
public:
    ::System::String* EDMBKLOAKIG; // 0x10
    ::RPG::Client::TextID PJHMJKEIGOA; // 0x18
    ::RPG::Client::TextID NFCHLOMEGFA; // 0x28
    ::System::Single FIJLEDEKBJP; // 0x38
    ::RPG::GameCore::BattleItemProgressPrefabType ICDJHJKFGKK; // 0x3C
    ::System::UInt32 OKPLNHKELKI; // 0x40
    ::System::Int32 HCDEOKNIGKG; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1721C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJHCAKDCLEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJHCAKDCLEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJHCAKDCLEF) == 0x48, "FJHCAKDCLEF size mismatch");
static_assert(offsetof(FJHCAKDCLEF, EDMBKLOAKIG) == 0x10, "FJHCAKDCLEF.EDMBKLOAKIG offset mismatch");
static_assert(offsetof(FJHCAKDCLEF, PJHMJKEIGOA) == 0x18, "FJHCAKDCLEF.PJHMJKEIGOA offset mismatch");
static_assert(offsetof(FJHCAKDCLEF, NFCHLOMEGFA) == 0x28, "FJHCAKDCLEF.NFCHLOMEGFA offset mismatch");
static_assert(offsetof(FJHCAKDCLEF, FIJLEDEKBJP) == 0x38, "FJHCAKDCLEF.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(FJHCAKDCLEF, ICDJHJKFGKK) == 0x3C, "FJHCAKDCLEF.ICDJHJKFGKK offset mismatch");
static_assert(offsetof(FJHCAKDCLEF, OKPLNHKELKI) == 0x40, "FJHCAKDCLEF.OKPLNHKELKI offset mismatch");
static_assert(offsetof(FJHCAKDCLEF, HCDEOKNIGKG) == 0x44, "FJHCAKDCLEF.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
