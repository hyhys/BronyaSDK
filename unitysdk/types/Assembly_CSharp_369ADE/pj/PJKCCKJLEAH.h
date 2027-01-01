#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJKCCKJLEAH_CTOR_OFFSET UNITYSDK_OFFSET(0xD3DD510)
#define PJKCCKJLEAH_MJFKHPEKPBP_OFFSET UNITYSDK_OFFSET(0xD3DD680)
#define PJKCCKJLEAH_OLIDEAPAJAC_OFFSET UNITYSDK_OFFSET(0xD3DE0D0)

namespace offsets {
struct PJKCCKJLEAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85935u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEJAJECCKJB = 0x10u;
    static constexpr ::std::size_t kField_KDFKDBMMOLG = 0x18u;
    static constexpr ::std::size_t kField_JGKFKCKJNOC = 0x20u;
    static constexpr ::std::size_t kField_MPPFAMFACCG = 0x28u;
    static constexpr ::std::size_t kField_DEEMJACOGII = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3DD510u;
    static constexpr ::std::uintptr_t kRva_MJFKHPEKPBP = 0xD3DD680u;
    static constexpr ::std::uintptr_t kRva_OLIDEAPAJAC = 0xD3DE0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJKCCKJLEAH_TypeDefinitionIndex = 85935u;
#pragma pack(push, 1)
class PJKCCKJLEAH : public ::Il2CppObject {
public:
    ::DJMJILPLPMM* LEJAJECCKJB; // 0x10
    ::DDCOAEICDMI* KDFKDBMMOLG; // 0x18
    ::MMDBHBECEMP* JGKFKCKJNOC; // 0x20
    ::PFLFOLKICOB* MPPFAMFACCG; // 0x28
    ::FEIPLKMMIOI* DEEMJACOGII; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DDCOAEICDMI*, ::PFLFOLKICOB*, ::MMDBHBECEMP*, ::DJMJILPLPMM*, ::FEIPLKMMIOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3DD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DDCOAEICDMI* a1, ::PFLFOLKICOB* a2, ::MMDBHBECEMP* a3, ::DJMJILPLPMM* a4, ::FEIPLKMMIOI* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKCCKJLEAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDCOAEICDMI*, ::PFLFOLKICOB*, ::MMDBHBECEMP*, ::DJMJILPLPMM*, ::FEIPLKMMIOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKCCKJLEAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MJFKHPEKPBP = ::System::Void (*)(void*, ::IEODIJJGAGM*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MJFKHPEKPBP { static constexpr ::std::uintptr_t rva = 0xD3DD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJFKHPEKPBP"; using Fn = Fn_MJFKHPEKPBP; };
    ::System::Void MJFKHPEKPBP(::IEODIJJGAGM* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKCCKJLEAH_MJFKHPEKPBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEODIJJGAGM*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKCCKJLEAH_MJFKHPEKPBP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OLIDEAPAJAC = ::System::Void (*)(void*, ::DHLGJCOBNKH*, ::RPG::GameCore::SkillData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OLIDEAPAJAC { static constexpr ::std::uintptr_t rva = 0xD3DE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLIDEAPAJAC"; using Fn = Fn_OLIDEAPAJAC; };
    ::System::Void OLIDEAPAJAC(::DHLGJCOBNKH* a1, ::RPG::GameCore::SkillData* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKCCKJLEAH_OLIDEAPAJAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHLGJCOBNKH*, ::RPG::GameCore::SkillData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKCCKJLEAH_OLIDEAPAJAC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJKCCKJLEAH) == 0x38, "PJKCCKJLEAH size mismatch");
static_assert(offsetof(PJKCCKJLEAH, LEJAJECCKJB) == 0x10, "PJKCCKJLEAH.LEJAJECCKJB offset mismatch");
static_assert(offsetof(PJKCCKJLEAH, KDFKDBMMOLG) == 0x18, "PJKCCKJLEAH.KDFKDBMMOLG offset mismatch");
static_assert(offsetof(PJKCCKJLEAH, JGKFKCKJNOC) == 0x20, "PJKCCKJLEAH.JGKFKCKJNOC offset mismatch");
static_assert(offsetof(PJKCCKJLEAH, MPPFAMFACCG) == 0x28, "PJKCCKJLEAH.MPPFAMFACCG offset mismatch");
static_assert(offsetof(PJKCCKJLEAH, DEEMJACOGII) == 0x30, "PJKCCKJLEAH.DEEMJACOGII offset mismatch");
UNITYSDK_DIAG_POP
