#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMKBAPPEAHP.h"

#define GKIINBFJBKC_CTOR_OFFSET UNITYSDK_OFFSET(0x175363B0)
#define GKIINBFJBKC_OMEBKJBKNNL_OFFSET UNITYSDK_OFFSET(0x17535C50)
#define GKIINBFJBKC_AOPNNEOIAOP_OFFSET UNITYSDK_OFFSET(0x17535CA0)
#define GKIINBFJBKC_CILBLFOLBGJ_OFFSET UNITYSDK_OFFSET(0x17535EA0)
#define GKIINBFJBKC_ECBADFCFKKE_OFFSET UNITYSDK_OFFSET(0x17536060)
#define GKIINBFJBKC_MBPIELDDAJM_OFFSET UNITYSDK_OFFSET(0x175360B0)
#define GKIINBFJBKC_BHKNBHNBMII_OFFSET UNITYSDK_OFFSET(0x17535E00)
#define GKIINBFJBKC_JEPOABKGFOL_OFFSET UNITYSDK_OFFSET(0x17536280)
#define GKIINBFJBKC_KIBPGBKHGCI_OFFSET UNITYSDK_OFFSET(0x17536150)
#define GKIINBFJBKC_KKBLMMFCEOA_OFFSET UNITYSDK_OFFSET(0x17536550)
#define GKIINBFJBKC_CCGMELPJCPO_OFFSET UNITYSDK_OFFSET(0x17536DD0)

namespace offsets {
struct GKIINBFJBKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82777u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIPEDCJJIMN = 0x10u;
    static constexpr ::std::size_t kField_HJHBFPDELNG = 0x18u;
    static constexpr ::std::size_t kField_BBKBODEJBGP = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x30u;
    static constexpr ::std::size_t kField_DIDLPDEFLEA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175363B0u;
    static constexpr ::std::uintptr_t kRva_OMEBKJBKNNL = 0x17535C50u;
    static constexpr ::std::uintptr_t kRva_AOPNNEOIAOP = 0x17535CA0u;
    static constexpr ::std::uintptr_t kRva_CILBLFOLBGJ = 0x17535EA0u;
    static constexpr ::std::uintptr_t kRva_ECBADFCFKKE = 0x17536060u;
    static constexpr ::std::uintptr_t kRva_MBPIELDDAJM = 0x175360B0u;
    static constexpr ::std::uintptr_t kRva_BHKNBHNBMII = 0x17535E00u;
    static constexpr ::std::uintptr_t kRva_JEPOABKGFOL = 0x17536280u;
    static constexpr ::std::uintptr_t kRva_KIBPGBKHGCI = 0x17536150u;
    static constexpr ::std::uintptr_t kRva_KKBLMMFCEOA = 0x17536550u;
    static constexpr ::std::uintptr_t kRva_CCGMELPJCPO = 0x17536DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKIINBFJBKC_TypeDefinitionIndex = 82777u;
#pragma pack(push, 1)
class GKIINBFJBKC : public ::Il2CppObject {
public:
    using FCKJDKCJJFB = ::GKIINBFJBKC__FCKJDKCJJFB;
    ::GKIINBFJBKC__FCKJDKCJJFB* IIPEDCJJIMN; // 0x10
    ::Il2CppObject* HJHBFPDELNG; // 0x18
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* BBKBODEJBGP; // 0x20
    ::CILLDIMPAIN* FKINCGODJEP; // 0x28
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x30
    ::System::Boolean DIDLPDEFLEA; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::KIOKAGKGBNA*, ::ENGCILFEIDN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175363B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::KIOKAGKGBNA* a2, ::ENGCILFEIDN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::KIOKAGKGBNA*, ::ENGCILFEIDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OMEBKJBKNNL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OMEBKJBKNNL { static constexpr ::std::uintptr_t rva = 0x17535C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMEBKJBKNNL"; using Fn = Fn_OMEBKJBKNNL; };
    ::System::Int32 OMEBKJBKNNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_OMEBKJBKNNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_OMEBKJBKNNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOPNNEOIAOP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AOPNNEOIAOP { static constexpr ::std::uintptr_t rva = 0x17535CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOPNNEOIAOP"; using Fn = Fn_AOPNNEOIAOP; };
    ::System::Int32 AOPNNEOIAOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_AOPNNEOIAOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_AOPNNEOIAOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CILBLFOLBGJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CILBLFOLBGJ { static constexpr ::std::uintptr_t rva = 0x17535EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CILBLFOLBGJ"; using Fn = Fn_CILBLFOLBGJ; };
    ::System::Single CILBLFOLBGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_CILBLFOLBGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_CILBLFOLBGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECBADFCFKKE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ECBADFCFKKE { static constexpr ::std::uintptr_t rva = 0x17536060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECBADFCFKKE"; using Fn = Fn_ECBADFCFKKE; };
    ::Il2CppObject* ECBADFCFKKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_ECBADFCFKKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_ECBADFCFKKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBPIELDDAJM = ::HMKBAPPEAHP (*)(void*, const ::MethodInfo*);
    struct Hook_MBPIELDDAJM { static constexpr ::std::uintptr_t rva = 0x175360B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBPIELDDAJM"; using Fn = Fn_MBPIELDDAJM; };
    ::HMKBAPPEAHP MBPIELDDAJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_MBPIELDDAJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HMKBAPPEAHP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_MBPIELDDAJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHKNBHNBMII = ::ABDBBKOLMJI* (*)(void*, const ::MethodInfo*);
    struct Hook_BHKNBHNBMII { static constexpr ::std::uintptr_t rva = 0x17535E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKNBHNBMII"; using Fn = Fn_BHKNBHNBMII; };
    ::ABDBBKOLMJI* BHKNBHNBMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_BHKNBHNBMII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABDBBKOLMJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_BHKNBHNBMII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEPOABKGFOL = ::System::Boolean (*)(void*, ::DAPPLLICPIN*, const ::MethodInfo*);
    struct Hook_JEPOABKGFOL { static constexpr ::std::uintptr_t rva = 0x17536280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEPOABKGFOL"; using Fn = Fn_JEPOABKGFOL; };
    ::System::Boolean JEPOABKGFOL(::DAPPLLICPIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_JEPOABKGFOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DAPPLLICPIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_JEPOABKGFOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIBPGBKHGCI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KIBPGBKHGCI { static constexpr ::std::uintptr_t rva = 0x17536150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIBPGBKHGCI"; using Fn = Fn_KIBPGBKHGCI; };
    ::System::UInt32 KIBPGBKHGCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_KIBPGBKHGCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_KIBPGBKHGCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKBLMMFCEOA = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KKBLMMFCEOA { static constexpr ::std::uintptr_t rva = 0x17536550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKBLMMFCEOA"; using Fn = Fn_KKBLMMFCEOA; };
    ::System::Void KKBLMMFCEOA(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_KKBLMMFCEOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_KKBLMMFCEOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CCGMELPJCPO = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>*, const ::MethodInfo*);
    struct Hook_CCGMELPJCPO { static constexpr ::std::uintptr_t rva = 0x17536DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCGMELPJCPO"; using Fn = Fn_CCGMELPJCPO; };
    static ::System::Boolean CCGMELPJCPO(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_CCGMELPJCPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_CCGMELPJCPO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKIINBFJBKC) == 0x40, "GKIINBFJBKC size mismatch");
static_assert(offsetof(GKIINBFJBKC, IIPEDCJJIMN) == 0x10, "GKIINBFJBKC.IIPEDCJJIMN offset mismatch");
static_assert(offsetof(GKIINBFJBKC, HJHBFPDELNG) == 0x18, "GKIINBFJBKC.HJHBFPDELNG offset mismatch");
static_assert(offsetof(GKIINBFJBKC, BBKBODEJBGP) == 0x20, "GKIINBFJBKC.BBKBODEJBGP offset mismatch");
static_assert(offsetof(GKIINBFJBKC, FKINCGODJEP) == 0x28, "GKIINBFJBKC.FKINCGODJEP offset mismatch");
static_assert(offsetof(GKIINBFJBKC, KDKAGOHPOOC) == 0x30, "GKIINBFJBKC.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(GKIINBFJBKC, DIDLPDEFLEA) == 0x38, "GKIINBFJBKC.DIDLPDEFLEA offset mismatch");
UNITYSDK_DIAG_POP
