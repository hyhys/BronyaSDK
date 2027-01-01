#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/di/DiceCombatGameState.h"

#define NIMCJKKDGNG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7395F0)
#define NIMCJKKDGNG_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x1E75F7E0)

namespace offsets {
struct NIMCJKKDGNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37790u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APBHONCMALK = 0x10u;
    static constexpr ::std::size_t kField_FHEJCAGLJFA = 0x18u;
    static constexpr ::std::size_t kField_KODBOKOLJKF = 0x20u;
    static constexpr ::std::size_t kField_JLMDIBNPACM = 0x28u;
    static constexpr ::std::size_t kField_PLKGEFBEEME = 0x30u;
    static constexpr ::std::size_t kField_ADCPPJNMGJP = 0x34u;
    static constexpr ::std::size_t kField_MLOEMJENKNI = 0x38u;
    static constexpr ::std::size_t kField_PEDAHPCCBIN = 0x3Cu;
    static constexpr ::std::size_t kField_ONPPBOKMMKL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7395F0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x1E75F7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIMCJKKDGNG_TypeDefinitionIndex = 37790u;
#pragma pack(push, 1)
class NIMCJKKDGNG : public ::Il2CppObject {
public:
    ::IGCHGCICEBA* APBHONCMALK; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* FHEJCAGLJFA; // 0x18
    ::GGGIAPOEPLP* KODBOKOLJKF; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* JLMDIBNPACM; // 0x28
    ::System::UInt32 PLKGEFBEEME; // 0x30
    ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState ADCPPJNMGJP; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single MLOEMJENKNI; // 0x38
    ::System::Single PEDAHPCCBIN; // 0x3C
    ::System::UInt32 ONPPBOKMMKL; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7395F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMCJKKDGNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMCJKKDGNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::NIMCJKKDGNG*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x1E75F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::NIMCJKKDGNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMCJKKDGNG_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIMCJKKDGNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMCJKKDGNG_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIMCJKKDGNG) == 0x48, "NIMCJKKDGNG size mismatch");
static_assert(offsetof(NIMCJKKDGNG, APBHONCMALK) == 0x10, "NIMCJKKDGNG.APBHONCMALK offset mismatch");
static_assert(offsetof(NIMCJKKDGNG, FHEJCAGLJFA) == 0x18, "NIMCJKKDGNG.FHEJCAGLJFA offset mismatch");
static_assert(offsetof(NIMCJKKDGNG, KODBOKOLJKF) == 0x20, "NIMCJKKDGNG.KODBOKOLJKF offset mismatch");
static_assert(offsetof(NIMCJKKDGNG, JLMDIBNPACM) == 0x28, "NIMCJKKDGNG.JLMDIBNPACM offset mismatch");
static_assert(offsetof(NIMCJKKDGNG, PLKGEFBEEME) == 0x30, "NIMCJKKDGNG.PLKGEFBEEME offset mismatch");
static_assert(offsetof(NIMCJKKDGNG, ADCPPJNMGJP) == 0x34, "NIMCJKKDGNG.ADCPPJNMGJP offset mismatch");
static_assert(offsetof(NIMCJKKDGNG, MLOEMJENKNI) == 0x38, "NIMCJKKDGNG.MLOEMJENKNI offset mismatch");
static_assert(offsetof(NIMCJKKDGNG, PEDAHPCCBIN) == 0x3C, "NIMCJKKDGNG.PEDAHPCCBIN offset mismatch");
static_assert(offsetof(NIMCJKKDGNG, ONPPBOKMMKL) == 0x40, "NIMCJKKDGNG.ONPPBOKMMKL offset mismatch");
UNITYSDK_DIAG_POP
