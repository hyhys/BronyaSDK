#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinExtraSource.h"

#define DIAHGNIILIK_CTOR_OFFSET UNITYSDK_OFFSET(0x109D6450)
#define DIAHGNIILIK_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x109D6460)
#define DIAHGNIILIK_DEBKLDOJEFE_OFFSET UNITYSDK_OFFSET(0x109D64B0)

namespace offsets {
struct DIAHGNIILIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58303u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAHPOBBGKMO = 0x10u;
    static constexpr ::std::size_t kField_OFMAGBDMKGI = 0x18u;
    static constexpr ::std::size_t kField_JMHAHDHJNCC = 0x20u;
    static constexpr ::std::size_t kField_OMBELOGGHCA = 0x28u;
    static constexpr ::std::size_t kField_COEPLOMIKJG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D6450u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0x109D6460u;
    static constexpr ::std::uintptr_t kRva_DEBKLDOJEFE = 0x109D64B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIAHGNIILIK_TypeDefinitionIndex = 58303u;
#pragma pack(push, 1)
class DIAHGNIILIK : public ::Il2CppObject {
public:
    ::MKKGJDHBOMH* GAHPOBBGKMO; // 0x10
    ::OKLEONFEGAC* OFMAGBDMKGI; // 0x18
    ::MBBEBLGELAP* JMHAHDHJNCC; // 0x20
    ::BJHMBGLPOLB* OMBELOGGHCA; // 0x28
    ::RPG::GameCore::FateRinExtraSource COEPLOMIKJG; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OKLEONFEGAC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OKLEONFEGAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAHGNIILIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKLEONFEGAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAHGNIILIK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0x109D6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAHGNIILIK_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAHGNIILIK_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEBKLDOJEFE = ::MKKGJDHBOMH* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DEBKLDOJEFE { static constexpr ::std::uintptr_t rva = 0x109D64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEBKLDOJEFE"; using Fn = Fn_DEBKLDOJEFE; };
    ::MKKGJDHBOMH* DEBKLDOJEFE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAHGNIILIK_DEBKLDOJEFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKKGJDHBOMH* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAHGNIILIK_DEBKLDOJEFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIAHGNIILIK) == 0x38, "DIAHGNIILIK size mismatch");
static_assert(offsetof(DIAHGNIILIK, GAHPOBBGKMO) == 0x10, "DIAHGNIILIK.GAHPOBBGKMO offset mismatch");
static_assert(offsetof(DIAHGNIILIK, OFMAGBDMKGI) == 0x18, "DIAHGNIILIK.OFMAGBDMKGI offset mismatch");
static_assert(offsetof(DIAHGNIILIK, JMHAHDHJNCC) == 0x20, "DIAHGNIILIK.JMHAHDHJNCC offset mismatch");
static_assert(offsetof(DIAHGNIILIK, OMBELOGGHCA) == 0x28, "DIAHGNIILIK.OMBELOGGHCA offset mismatch");
static_assert(offsetof(DIAHGNIILIK, COEPLOMIKJG) == 0x30, "DIAHGNIILIK.COEPLOMIKJG offset mismatch");
UNITYSDK_DIAG_POP
