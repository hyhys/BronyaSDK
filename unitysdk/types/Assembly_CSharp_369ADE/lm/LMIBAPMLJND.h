#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMIBAPMLJND__RunOutStage.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LMIBAPMLJND_CTOR_OFFSET UNITYSDK_OFFSET(0xC790320)
#define LMIBAPMLJND_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC790550)
#define LMIBAPMLJND_KLJGMNELENC_OFFSET UNITYSDK_OFFSET(0xC7905F0)
#define LMIBAPMLJND_LOCLIGNNNKO_OFFSET UNITYSDK_OFFSET(0xC790BC0)
#define LMIBAPMLJND_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xC790F40)
#define LMIBAPMLJND_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC791400)
#define LMIBAPMLJND_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC791410)
#define LMIBAPMLJND_FCOJOHCNHMP_OFFSET UNITYSDK_OFFSET(0xC7913B0)

namespace offsets {
struct LMIBAPMLJND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83081u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x10u;
    static constexpr ::std::size_t kField_MECKBKLEHAN = 0x18u;
    static constexpr ::std::size_t kField_MOEGDGLAJOC = 0x20u;
    static constexpr ::std::size_t kField_PMCOAFPCDFM = 0x24u;
    static constexpr ::std::size_t kField_CGKGMIEKCFK = 0x28u;
    static constexpr ::std::size_t kField_BNKPEFBBIDI = 0x2Cu;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x30u;
    static constexpr ::std::size_t kField_HDKHGKNBPBN = 0x34u;
    static constexpr ::std::size_t kField_ANIPBKCEANB = 0x38u;
    static constexpr ::std::size_t kField_AHDEBHBGBCM = 0x3Cu;
    static constexpr ::std::size_t kField_NJFKHPIHDEF = 0x48u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC790320u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC790550u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_KLJGMNELENC = 0xC7905F0u;
    static constexpr ::std::uintptr_t kRva_LOCLIGNNNKO = 0xC790BC0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xC790F40u;
    static constexpr int kSlot_DFFCHNLKELO = 5;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xC791400u;
    static constexpr int kSlot_get_IsFinished = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xC791410u;
    static constexpr int kSlot_set_IsFinished = 7;
    static constexpr ::std::uintptr_t kRva_FCOJOHCNHMP = 0xC7913B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMIBAPMLJND_TypeDefinitionIndex = 83081u;
#pragma pack(push, 1)
class LMIBAPMLJND : public ::Il2CppObject {
public:
    using RunOutStage = ::LMIBAPMLJND__RunOutStage;
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* NHNHKBJJKPP; // 0x10
    ::System::Action* MECKBKLEHAN; // 0x18
    ::System::Single MOEGDGLAJOC; // 0x20
    ::LMIBAPMLJND__RunOutStage PMCOAFPCDFM; // 0x24
    ::System::Single CGKGMIEKCFK; // 0x28
    ::System::Single BNKPEFBBIDI; // 0x2C
    ::System::Single DKOFFPPGEFI; // 0x30
    ::System::Single HDKHGKNBPBN; // 0x34
    ::System::Single ANIPBKCEANB; // 0x38
    ::UnityEngine::Vector3 AHDEBHBGBCM; // 0x3C
    ::System::UInt32 NJFKHPIHDEF; // 0x48
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single FOMCKBAHCFM; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleRunOut*, ::System::UInt32, ::System::Int32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC790320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraBattleRunOut* a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIBAPMLJND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleRunOut*, ::System::UInt32, ::System::Int32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIBAPMLJND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC790550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIBAPMLJND_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIBAPMLJND_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KLJGMNELENC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLJGMNELENC { static constexpr ::std::uintptr_t rva = 0xC7905F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLJGMNELENC"; using Fn = Fn_KLJGMNELENC; };
    ::System::Void KLJGMNELENC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIBAPMLJND_KLJGMNELENC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIBAPMLJND_KLJGMNELENC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOCLIGNNNKO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LOCLIGNNNKO { static constexpr ::std::uintptr_t rva = 0xC790BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOCLIGNNNKO"; using Fn = Fn_LOCLIGNNNKO; };
    ::System::Void LOCLIGNNNKO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIBAPMLJND_LOCLIGNNNKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIBAPMLJND_LOCLIGNNNKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xC790F40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIBAPMLJND_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIBAPMLJND_DFFCHNLKELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xC791400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIBAPMLJND_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIBAPMLJND_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xC791410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIBAPMLJND_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIBAPMLJND_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsFinished(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_FCOJOHCNHMP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FCOJOHCNHMP { static constexpr ::std::uintptr_t rva = 0xC7913B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCOJOHCNHMP"; using Fn = Fn_FCOJOHCNHMP; };
    ::System::Single FCOJOHCNHMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIBAPMLJND_FCOJOHCNHMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIBAPMLJND_FCOJOHCNHMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMIBAPMLJND) == 0x58, "LMIBAPMLJND size mismatch");
static_assert(offsetof(LMIBAPMLJND, NHNHKBJJKPP) == 0x10, "LMIBAPMLJND.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(LMIBAPMLJND, MECKBKLEHAN) == 0x18, "LMIBAPMLJND.MECKBKLEHAN offset mismatch");
static_assert(offsetof(LMIBAPMLJND, MOEGDGLAJOC) == 0x20, "LMIBAPMLJND.MOEGDGLAJOC offset mismatch");
static_assert(offsetof(LMIBAPMLJND, PMCOAFPCDFM) == 0x24, "LMIBAPMLJND.PMCOAFPCDFM offset mismatch");
static_assert(offsetof(LMIBAPMLJND, CGKGMIEKCFK) == 0x28, "LMIBAPMLJND.CGKGMIEKCFK offset mismatch");
static_assert(offsetof(LMIBAPMLJND, BNKPEFBBIDI) == 0x2C, "LMIBAPMLJND.BNKPEFBBIDI offset mismatch");
static_assert(offsetof(LMIBAPMLJND, DKOFFPPGEFI) == 0x30, "LMIBAPMLJND.DKOFFPPGEFI offset mismatch");
static_assert(offsetof(LMIBAPMLJND, HDKHGKNBPBN) == 0x34, "LMIBAPMLJND.HDKHGKNBPBN offset mismatch");
static_assert(offsetof(LMIBAPMLJND, ANIPBKCEANB) == 0x38, "LMIBAPMLJND.ANIPBKCEANB offset mismatch");
static_assert(offsetof(LMIBAPMLJND, AHDEBHBGBCM) == 0x3C, "LMIBAPMLJND.AHDEBHBGBCM offset mismatch");
static_assert(offsetof(LMIBAPMLJND, NJFKHPIHDEF) == 0x48, "LMIBAPMLJND.NJFKHPIHDEF offset mismatch");
static_assert(offsetof(LMIBAPMLJND, m_IsFinished_k_u_BackingField) == 0x4C, "LMIBAPMLJND.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(LMIBAPMLJND, FOMCKBAHCFM) == 0x50, "LMIBAPMLJND.FOMCKBAHCFM offset mismatch");
UNITYSDK_DIAG_POP
