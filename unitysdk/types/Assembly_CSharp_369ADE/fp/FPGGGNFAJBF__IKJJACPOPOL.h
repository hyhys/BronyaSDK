#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fp/FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN.h"

#define FPGGGNFAJBF_IKJJACPOPOL_CTOR_OFFSET UNITYSDK_OFFSET(0x173477D0)
#define FPGGGNFAJBF_IKJJACPOPOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x173477F0)
#define FPGGGNFAJBF_IKJJACPOPOL_BGKMAGHGLBH_OFFSET UNITYSDK_OFFSET(0x17347E70)
#define FPGGGNFAJBF_IKJJACPOPOL_CIABKDJICFD_OFFSET UNITYSDK_OFFSET(0x17347FE0)
#define FPGGGNFAJBF_IKJJACPOPOL_CFOJAHDINIP_OFFSET UNITYSDK_OFFSET(0x173481D0)
#define FPGGGNFAJBF_IKJJACPOPOL_NLANNFCOMEM_OFFSET UNITYSDK_OFFSET(0x17348390)

namespace offsets {
struct FPGGGNFAJBF__IKJJACPOPOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86637u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPAEBLKDDHI = 0x10u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x18u;
    static constexpr ::std::size_t kField_FCMAEHONEIM = 0x20u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x28u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173477D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x173477F0u;
    static constexpr ::std::uintptr_t kRva_BGKMAGHGLBH = 0x17347E70u;
    static constexpr ::std::uintptr_t kRva_CIABKDJICFD = 0x17347FE0u;
    static constexpr ::std::uintptr_t kRva_CFOJAHDINIP = 0x173481D0u;
    static constexpr ::std::uintptr_t kRva_NLANNFCOMEM = 0x17348390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPGGGNFAJBF__IKJJACPOPOL_TypeDefinitionIndex = 86637u;
#pragma pack(push, 1)
class FPGGGNFAJBF__IKJJACPOPOL : public ::Il2CppObject {
public:
    using CAGHDFCGOPN = ::FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN;
    using u_u_c_u_DisplayClass2_0 = ::FPGGGNFAJBF__IKJJACPOPOL__u_u_c_u_DisplayClass2_0;
    ::IENOIGHMEKO__EFGCGMOCNPA* FPAEBLKDDHI; // 0x10
    ::JBGDHKMFBLI* LHKJODAIEAJ; // 0x18
    ::AMHDFEBCLJK__JKFDLNOKDBA* FCMAEHONEIM; // 0x20
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x28
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::IENOIGHMEKO__EFGCGMOCNPA*, ::AMHDFEBCLJK__JKFDLNOKDBA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173477D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, ::ABOFEACHGAL* a2, ::JBGDHKMFBLI* a3, ::IENOIGHMEKO__EFGCGMOCNPA* a4, ::AMHDFEBCLJK__JKFDLNOKDBA* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::IENOIGHMEKO__EFGCGMOCNPA*, ::AMHDFEBCLJK__JKFDLNOKDBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OLJOACODPFO* (*)(void*, ::JDNPGMPPNLM*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x173477F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::OLJOACODPFO* BPLPBPMEODA(::JDNPGMPPNLM* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLJOACODPFO* (*)(void*, ::JDNPGMPPNLM*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BGKMAGHGLBH = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType, const ::MethodInfo*);
    struct Hook_BGKMAGHGLBH { static constexpr ::std::uintptr_t rva = 0x17347E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGKMAGHGLBH"; using Fn = Fn_BGKMAGHGLBH; };
    ::Il2CppObject* BGKMAGHGLBH(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_BGKMAGHGLBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_BGKMAGHGLBH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CIABKDJICFD = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CIABKDJICFD { static constexpr ::std::uintptr_t rva = 0x17347FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIABKDJICFD"; using Fn = Fn_CIABKDJICFD; };
    ::System::Void CIABKDJICFD(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_CIABKDJICFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_CIABKDJICFD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CFOJAHDINIP = ::FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN (*)(::OKLPCAANEEC*, const ::MethodInfo*);
    struct Hook_CFOJAHDINIP { static constexpr ::std::uintptr_t rva = 0x173481D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOJAHDINIP"; using Fn = Fn_CFOJAHDINIP; };
    static ::FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN CFOJAHDINIP(::OKLPCAANEEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_CFOJAHDINIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN (*)(::OKLPCAANEEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_CFOJAHDINIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NLANNFCOMEM = ::System::String* (*)(void*, ::JDNPGMPPNLM*, ::JDJIDCGFMNA*, const ::MethodInfo*);
    struct Hook_NLANNFCOMEM { static constexpr ::std::uintptr_t rva = 0x17348390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLANNFCOMEM"; using Fn = Fn_NLANNFCOMEM; };
    ::System::String* NLANNFCOMEM(::JDNPGMPPNLM* a1, ::JDJIDCGFMNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_NLANNFCOMEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::JDNPGMPPNLM*, ::JDJIDCGFMNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_NLANNFCOMEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPGGGNFAJBF__IKJJACPOPOL) == 0x38, "FPGGGNFAJBF__IKJJACPOPOL size mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL, FPAEBLKDDHI) == 0x10, "FPGGGNFAJBF__IKJJACPOPOL.FPAEBLKDDHI offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL, LHKJODAIEAJ) == 0x18, "FPGGGNFAJBF__IKJJACPOPOL.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL, FCMAEHONEIM) == 0x20, "FPGGGNFAJBF__IKJJACPOPOL.FCMAEHONEIM offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL, MPFFGNPIDOA) == 0x28, "FPGGGNFAJBF__IKJJACPOPOL.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL, FPNMIGDJBIE) == 0x30, "FPGGGNFAJBF__IKJJACPOPOL.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
