#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOLOCGDIAIO_CTOR_OFFSET UNITYSDK_OFFSET(0x173A9C10)
#define AOLOCGDIAIO_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0x173A8760)
#define AOLOCGDIAIO_EOCIPOCBKHA_OFFSET UNITYSDK_OFFSET(0x173A87F0)
#define AOLOCGDIAIO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173A8C80)
#define AOLOCGDIAIO_KBCNMDMPLKF_OFFSET UNITYSDK_OFFSET(0x173A8F90)
#define AOLOCGDIAIO_GHMAGGLIJKB_OFFSET UNITYSDK_OFFSET(0x173A90F0)
#define AOLOCGDIAIO_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x173A88D0)
#define AOLOCGDIAIO_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0x173A9150)
#define AOLOCGDIAIO_KMFJPDBLABA_OFFSET UNITYSDK_OFFSET(0x173A91D0)
#define AOLOCGDIAIO_AFPLLGLFBPJ_OFFSET UNITYSDK_OFFSET(0x173A9650)
#define AOLOCGDIAIO_BKKKEKPHFJA_OFFSET UNITYSDK_OFFSET(0x173A9910)
#define AOLOCGDIAIO_DMDHGKEFBCK_OFFSET UNITYSDK_OFFSET(0x173A99B0)
#define AOLOCGDIAIO_EIGFHEGGFHN_OFFSET UNITYSDK_OFFSET(0x173A9BC0)
#define AOLOCGDIAIO_DJMOOLAIGEO_OFFSET UNITYSDK_OFFSET(0x173A9BE0)
#define AOLOCGDIAIO_GDEPNHHLFDI_OFFSET UNITYSDK_OFFSET(0x173A9BF0)
#define AOLOCGDIAIO_AEAACHAGGCJ_OFFSET UNITYSDK_OFFSET(0x173A9C00)

namespace offsets {
struct AOLOCGDIAIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57953u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBCJLEJPGPC = 0x10u;
    static constexpr ::std::size_t kField_MDANAGOKBBI = 0x18u;
    static constexpr ::std::size_t kField_GDLNOPLNNJC = 0x20u;
    static constexpr ::std::size_t kField_EALOHJKCDGO = 0x28u;
    static constexpr ::std::size_t kField_HNLPJPJFNOL = 0x30u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x38u;
    static constexpr ::std::size_t kField_LIJNCANLLMC = 0x40u;
    static constexpr ::std::size_t kField_MLNKKEDOHMF = 0x48u;
    static constexpr ::std::size_t kField_PCOBIKOHGKB = 0x4Cu;
    static constexpr ::std::size_t kField_HAMLEPGAIFC = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173A9C10u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0x173A8760u;
    static constexpr ::std::uintptr_t kRva_EOCIPOCBKHA = 0x173A87F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x173A8C80u;
    static constexpr ::std::uintptr_t kRva_KBCNMDMPLKF = 0x173A8F90u;
    static constexpr ::std::uintptr_t kRva_GHMAGGLIJKB = 0x173A90F0u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0x173A88D0u;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0x173A9150u;
    static constexpr ::std::uintptr_t kRva_KMFJPDBLABA = 0x173A91D0u;
    static constexpr ::std::uintptr_t kRva_AFPLLGLFBPJ = 0x173A9650u;
    static constexpr ::std::uintptr_t kRva_BKKKEKPHFJA = 0x173A9910u;
    static constexpr ::std::uintptr_t kRva_DMDHGKEFBCK = 0x173A99B0u;
    static constexpr ::std::uintptr_t kRva_EIGFHEGGFHN = 0x173A9BC0u;
    static constexpr ::std::uintptr_t kRva_DJMOOLAIGEO = 0x173A9BE0u;
    static constexpr ::std::uintptr_t kRva_GDEPNHHLFDI = 0x173A9BF0u;
    static constexpr ::std::uintptr_t kRva_AEAACHAGGCJ = 0x173A9C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOLOCGDIAIO_TypeDefinitionIndex = 57953u;
#pragma pack(push, 1)
class AOLOCGDIAIO : public ::Il2CppObject {
public:
    using GPCKOHCEAEJ = ::AOLOCGDIAIO__GPCKOHCEAEJ;
    ::System::String* EBCJLEJPGPC; // 0x10
    ::RPG::GameCore::ElationSkillResBakeConfig* MDANAGOKBBI; // 0x18
    ::DOPPLDOEKFA* GDLNOPLNNJC; // 0x20
    ::Il2CppList<::AOLOCGDIAIO__GPCKOHCEAEJ>* EALOHJKCDGO; // 0x28
    ::RPG::GameCore::SingleElationSkillResBakeConfig* HNLPJPJFNOL; // 0x30
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x38
    ::System::String* LIJNCANLLMC; // 0x40
    ::System::Single MLNKKEDOHMF; // 0x48
    ::System::Single PCOBIKOHGKB; // 0x4C
    ::System::Single HAMLEPGAIFC; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173A9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAONPECOKLB = ::AOLOCGDIAIO* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0x173A8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    static ::AOLOCGDIAIO* IAONPECOKLB(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_IAONPECOKLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOLOCGDIAIO* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_IAONPECOKLB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EOCIPOCBKHA = ::AOLOCGDIAIO* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_EOCIPOCBKHA { static constexpr ::std::uintptr_t rva = 0x173A87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCIPOCBKHA"; using Fn = Fn_EOCIPOCBKHA; };
    static ::AOLOCGDIAIO* EOCIPOCBKHA(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_EOCIPOCBKHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOLOCGDIAIO* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_EOCIPOCBKHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::DOPPLDOEKFA*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x173A8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::DOPPLDOEKFA* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOPPLDOEKFA*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBCNMDMPLKF = ::System::Void (*)(void*, ::RPG::GameCore::SkillType, ::System::Single, const ::MethodInfo*);
    struct Hook_KBCNMDMPLKF { static constexpr ::std::uintptr_t rva = 0x173A8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCNMDMPLKF"; using Fn = Fn_KBCNMDMPLKF; };
    ::System::Void KBCNMDMPLKF(::RPG::GameCore::SkillType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_KBCNMDMPLKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_KBCNMDMPLKF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHMAGGLIJKB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GHMAGGLIJKB { static constexpr ::std::uintptr_t rva = 0x173A90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHMAGGLIJKB"; using Fn = Fn_GHMAGGLIJKB; };
    ::System::Boolean GHMAGGLIJKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_GHMAGGLIJKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_GHMAGGLIJKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Boolean (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0x173A88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::System::Boolean FHLALJENMHB(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_FHLALJENMHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_FHLALJENMHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPFKNECHPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0x173A9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::System::Void BJPFKNECHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_BJPFKNECHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_BJPFKNECHPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMFJPDBLABA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_KMFJPDBLABA { static constexpr ::std::uintptr_t rva = 0x173A91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMFJPDBLABA"; using Fn = Fn_KMFJPDBLABA; };
    ::System::Void KMFJPDBLABA(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_KMFJPDBLABA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_KMFJPDBLABA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFPLLGLFBPJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_AFPLLGLFBPJ { static constexpr ::std::uintptr_t rva = 0x173A9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPLLGLFBPJ"; using Fn = Fn_AFPLLGLFBPJ; };
    ::System::Void AFPLLGLFBPJ(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_AFPLLGLFBPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_AFPLLGLFBPJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKKKEKPHFJA = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_BKKKEKPHFJA { static constexpr ::std::uintptr_t rva = 0x173A9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKKEKPHFJA"; using Fn = Fn_BKKKEKPHFJA; };
    ::System::Boolean BKKKEKPHFJA(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_BKKKEKPHFJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_BKKKEKPHFJA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DMDHGKEFBCK = ::System::Void (*)(void*, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_DMDHGKEFBCK { static constexpr ::std::uintptr_t rva = 0x173A99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMDHGKEFBCK"; using Fn = Fn_DMDHGKEFBCK; };
    ::System::Void DMDHGKEFBCK(::System::String* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_DMDHGKEFBCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_DMDHGKEFBCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIGFHEGGFHN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EIGFHEGGFHN { static constexpr ::std::uintptr_t rva = 0x173A9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIGFHEGGFHN"; using Fn = Fn_EIGFHEGGFHN; };
    ::System::Boolean EIGFHEGGFHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_EIGFHEGGFHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_EIGFHEGGFHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJMOOLAIGEO = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_DJMOOLAIGEO { static constexpr ::std::uintptr_t rva = 0x173A9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMOOLAIGEO"; using Fn = Fn_DJMOOLAIGEO; };
    ::RPG::GameCore::GameEntity* DJMOOLAIGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_DJMOOLAIGEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_DJMOOLAIGEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDEPNHHLFDI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GDEPNHHLFDI { static constexpr ::std::uintptr_t rva = 0x173A9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDEPNHHLFDI"; using Fn = Fn_GDEPNHHLFDI; };
    ::System::String* GDEPNHHLFDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_GDEPNHHLFDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_GDEPNHHLFDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEAACHAGGCJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AEAACHAGGCJ { static constexpr ::std::uintptr_t rva = 0x173A9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEAACHAGGCJ"; using Fn = Fn_AEAACHAGGCJ; };
    ::System::Single AEAACHAGGCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLOCGDIAIO_AEAACHAGGCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLOCGDIAIO_AEAACHAGGCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOLOCGDIAIO) == 0x58, "AOLOCGDIAIO size mismatch");
static_assert(offsetof(AOLOCGDIAIO, EBCJLEJPGPC) == 0x10, "AOLOCGDIAIO.EBCJLEJPGPC offset mismatch");
static_assert(offsetof(AOLOCGDIAIO, MDANAGOKBBI) == 0x18, "AOLOCGDIAIO.MDANAGOKBBI offset mismatch");
static_assert(offsetof(AOLOCGDIAIO, GDLNOPLNNJC) == 0x20, "AOLOCGDIAIO.GDLNOPLNNJC offset mismatch");
static_assert(offsetof(AOLOCGDIAIO, EALOHJKCDGO) == 0x28, "AOLOCGDIAIO.EALOHJKCDGO offset mismatch");
static_assert(offsetof(AOLOCGDIAIO, HNLPJPJFNOL) == 0x30, "AOLOCGDIAIO.HNLPJPJFNOL offset mismatch");
static_assert(offsetof(AOLOCGDIAIO, OJAHLJGABMJ) == 0x38, "AOLOCGDIAIO.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(AOLOCGDIAIO, LIJNCANLLMC) == 0x40, "AOLOCGDIAIO.LIJNCANLLMC offset mismatch");
static_assert(offsetof(AOLOCGDIAIO, MLNKKEDOHMF) == 0x48, "AOLOCGDIAIO.MLNKKEDOHMF offset mismatch");
static_assert(offsetof(AOLOCGDIAIO, PCOBIKOHGKB) == 0x4C, "AOLOCGDIAIO.PCOBIKOHGKB offset mismatch");
static_assert(offsetof(AOLOCGDIAIO, HAMLEPGAIFC) == 0x50, "AOLOCGDIAIO.HAMLEPGAIFC offset mismatch");
UNITYSDK_DIAG_POP
