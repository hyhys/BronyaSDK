#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HLOPOIKJHBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1784F170)
#define HLOPOIKJHBO_CLAFAKHIBPI_OFFSET UNITYSDK_OFFSET(0x1784EE60)
#define HLOPOIKJHBO_OOPFGPMAGLK_OFFSET UNITYSDK_OFFSET(0x1784F0D0)
#define HLOPOIKJHBO_MLCFAILEHMF_OFFSET UNITYSDK_OFFSET(0x1784F120)
#define HLOPOIKJHBO_NCKOFEKBHFE_OFFSET UNITYSDK_OFFSET(0x1784F040)

namespace offsets {
struct HLOPOIKJHBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56713u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJJLNIMFPBD = 0x10u;
    static constexpr ::std::size_t kField_NJCODFBDLDD = 0x18u;
    static constexpr ::std::size_t kField_HKOJCEMPDGE = 0x20u;
    static constexpr ::std::size_t kField_DPLMENILLLL = 0x28u;
    static constexpr ::std::size_t kField_AMEPBNONNCL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1784F170u;
    static constexpr ::std::uintptr_t kRva_CLAFAKHIBPI = 0x1784EE60u;
    static constexpr ::std::uintptr_t kRva_OOPFGPMAGLK = 0x1784F0D0u;
    static constexpr ::std::uintptr_t kRva_MLCFAILEHMF = 0x1784F120u;
    static constexpr ::std::uintptr_t kRva_NCKOFEKBHFE = 0x1784F040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLOPOIKJHBO_TypeDefinitionIndex = 56713u;
#pragma pack(push, 1)
class HLOPOIKJHBO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::RPG::GameCore::FixPoint>* NJJLNIMFPBD; // 0x10
    ::RPG::GameCore::FixPoint NJCODFBDLDD; // 0x18
    ::RPG::GameCore::FixPoint HKOJCEMPDGE; // 0x20
    ::System::Int32 DPLMENILLLL; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FixPoint AMEPBNONNCL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1784F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOPOIKJHBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOPOIKJHBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLAFAKHIBPI = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AttackDamageType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLAFAKHIBPI { static constexpr ::std::uintptr_t rva = 0x1784EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLAFAKHIBPI"; using Fn = Fn_CLAFAKHIBPI; };
    ::RPG::GameCore::FixPoint CLAFAKHIBPI(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::AttackDamageType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOPOIKJHBO_CLAFAKHIBPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AttackDamageType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOPOIKJHBO_CLAFAKHIBPI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OOPFGPMAGLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOPFGPMAGLK { static constexpr ::std::uintptr_t rva = 0x1784F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOPFGPMAGLK"; using Fn = Fn_OOPFGPMAGLK; };
    ::System::Void OOPFGPMAGLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOPOIKJHBO_OOPFGPMAGLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOPOIKJHBO_OOPFGPMAGLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLCFAILEHMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLCFAILEHMF { static constexpr ::std::uintptr_t rva = 0x1784F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLCFAILEHMF"; using Fn = Fn_MLCFAILEHMF; };
    ::System::Void MLCFAILEHMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOPOIKJHBO_MLCFAILEHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOPOIKJHBO_MLCFAILEHMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCKOFEKBHFE = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NCKOFEKBHFE { static constexpr ::std::uintptr_t rva = 0x1784F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCKOFEKBHFE"; using Fn = Fn_NCKOFEKBHFE; };
    ::RPG::GameCore::FixPoint NCKOFEKBHFE(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOPOIKJHBO_NCKOFEKBHFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOPOIKJHBO_NCKOFEKBHFE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLOPOIKJHBO) == 0x38, "HLOPOIKJHBO size mismatch");
static_assert(offsetof(HLOPOIKJHBO, NJJLNIMFPBD) == 0x10, "HLOPOIKJHBO.NJJLNIMFPBD offset mismatch");
static_assert(offsetof(HLOPOIKJHBO, NJCODFBDLDD) == 0x18, "HLOPOIKJHBO.NJCODFBDLDD offset mismatch");
static_assert(offsetof(HLOPOIKJHBO, HKOJCEMPDGE) == 0x20, "HLOPOIKJHBO.HKOJCEMPDGE offset mismatch");
static_assert(offsetof(HLOPOIKJHBO, DPLMENILLLL) == 0x28, "HLOPOIKJHBO.DPLMENILLLL offset mismatch");
static_assert(offsetof(HLOPOIKJHBO, AMEPBNONNCL) == 0x30, "HLOPOIKJHBO.AMEPBNONNCL offset mismatch");
UNITYSDK_DIAG_POP
