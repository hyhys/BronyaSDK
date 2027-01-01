#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEHMLFENEGF_CTOR_OFFSET UNITYSDK_OFFSET(0xBEF9B10)
#define BEHMLFENEGF_MLJMJNEHDAA_OFFSET UNITYSDK_OFFSET(0xBEF9140)
#define BEHMLFENEGF_CADCJOJKABL_OFFSET UNITYSDK_OFFSET(0xBEF95C0)
#define BEHMLFENEGF_HLKLBKNLFFO_OFFSET UNITYSDK_OFFSET(0xBEF94C0)
#define BEHMLFENEGF_EOKBJHDAOAO_OFFSET UNITYSDK_OFFSET(0xBEF9830)

namespace offsets {
struct BEHMLFENEGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57161u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_GEKIGCNCNBH = 0x20u;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEF9B10u;
    static constexpr ::std::uintptr_t kRva_MLJMJNEHDAA = 0xBEF9140u;
    static constexpr ::std::uintptr_t kRva_CADCJOJKABL = 0xBEF95C0u;
    static constexpr ::std::uintptr_t kRva_HLKLBKNLFFO = 0xBEF94C0u;
    static constexpr ::std::uintptr_t kRva_EOKBJHDAOAO = 0xBEF9830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEHMLFENEGF_TypeDefinitionIndex = 57161u;
#pragma pack(push, 1)
class BEHMLFENEGF : public ::Il2CppObject {
public:
    ::GELIALJDFBL* EKIJFPIPCKF; // 0x10
    ::GOCLJECCFAK* EABKOHGCHFP; // 0x18
    ::KFELGAIGHAP* GEKIGCNCNBH; // 0x20
    ::RPG::GameCore::TurnBasedModifierInstance* EAEJGPLLGMI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEF9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHMLFENEGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHMLFENEGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLJMJNEHDAA = ::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_MLJMJNEHDAA { static constexpr ::std::uintptr_t rva = 0xBEF9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJMJNEHDAA"; using Fn = Fn_MLJMJNEHDAA; };
    ::System::Boolean MLJMJNEHDAA(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHMLFENEGF_MLJMJNEHDAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHMLFENEGF_MLJMJNEHDAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CADCJOJKABL = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_CADCJOJKABL { static constexpr ::std::uintptr_t rva = 0xBEF95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CADCJOJKABL"; using Fn = Fn_CADCJOJKABL; };
    ::System::Void CADCJOJKABL(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHMLFENEGF_CADCJOJKABL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHMLFENEGF_CADCJOJKABL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLKLBKNLFFO = ::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_HLKLBKNLFFO { static constexpr ::std::uintptr_t rva = 0xBEF94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKLBKNLFFO"; using Fn = Fn_HLKLBKNLFFO; };
    ::System::Boolean HLKLBKNLFFO(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHMLFENEGF_HLKLBKNLFFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHMLFENEGF_HLKLBKNLFFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOKBJHDAOAO = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_EOKBJHDAOAO { static constexpr ::std::uintptr_t rva = 0xBEF9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOKBJHDAOAO"; using Fn = Fn_EOKBJHDAOAO; };
    ::System::Void EOKBJHDAOAO(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHMLFENEGF_EOKBJHDAOAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHMLFENEGF_EOKBJHDAOAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEHMLFENEGF) == 0x30, "BEHMLFENEGF size mismatch");
static_assert(offsetof(BEHMLFENEGF, EKIJFPIPCKF) == 0x10, "BEHMLFENEGF.EKIJFPIPCKF offset mismatch");
static_assert(offsetof(BEHMLFENEGF, EABKOHGCHFP) == 0x18, "BEHMLFENEGF.EABKOHGCHFP offset mismatch");
static_assert(offsetof(BEHMLFENEGF, GEKIGCNCNBH) == 0x20, "BEHMLFENEGF.GEKIGCNCNBH offset mismatch");
static_assert(offsetof(BEHMLFENEGF, EAEJGPLLGMI) == 0x28, "BEHMLFENEGF.EAEJGPLLGMI offset mismatch");
UNITYSDK_DIAG_POP
