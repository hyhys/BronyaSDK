#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLHAOFCKDOF_CTOR_OFFSET UNITYSDK_OFFSET(0xD45AC50)
#define PLHAOFCKDOF_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD45B030)
#define PLHAOFCKDOF_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xD45B100)
#define PLHAOFCKDOF_ODFDCFMCCEI_OFFSET UNITYSDK_OFFSET(0xD45B370)
#define PLHAOFCKDOF_IBCLPDJEBKD_OFFSET UNITYSDK_OFFSET(0xD45B7B0)
#define PLHAOFCKDOF_MLJKHBOLIAP_OFFSET UNITYSDK_OFFSET(0xD45B700)
#define PLHAOFCKDOF_ILNIFMEOKLP_OFFSET UNITYSDK_OFFSET(0xD45B9C0)
#define PLHAOFCKDOF_CLIMNHMPEPC_OFFSET UNITYSDK_OFFSET(0xD45BD90)
#define PLHAOFCKDOF_JMCBGCEDECN_OFFSET UNITYSDK_OFFSET(0xD45BED0)
#define PLHAOFCKDOF_AAAFGHFONEB_OFFSET UNITYSDK_OFFSET(0xD45C000)
#define PLHAOFCKDOF_CAKONIACEDH_OFFSET UNITYSDK_OFFSET(0xD45BBB0)
#define PLHAOFCKDOF_GIBKCGAJGNB_OFFSET UNITYSDK_OFFSET(0xD45C3C0)
#define PLHAOFCKDOF_NBPPHMJKLNO_OFFSET UNITYSDK_OFFSET(0xD45B880)
#define PLHAOFCKDOF_JKIHJDIBKOO_OFFSET UNITYSDK_OFFSET(0xD45C610)
#define PLHAOFCKDOF_FPLAMAGENIE_OFFSET UNITYSDK_OFFSET(0xD45CA70)
#define PLHAOFCKDOF_DFKDHBAPHPB_OFFSET UNITYSDK_OFFSET(0xD45C260)
#define PLHAOFCKDOF_BEJMAGFCEDE_OFFSET UNITYSDK_OFFSET(0xD45BCE0)

namespace offsets {
struct PLHAOFCKDOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82794u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMGLFBDFMCP = 0x10u;
    static constexpr ::std::size_t kField_GKHFNHJGNEL = 0x18u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x20u;
    static constexpr ::std::size_t kField_AKLFEIKKNGD = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x38u;
    static constexpr ::std::size_t kField_KOIKHPOJMGA = 0x40u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD45AC50u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD45B030u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xD45B100u;
    static constexpr ::std::uintptr_t kRva_ODFDCFMCCEI = 0xD45B370u;
    static constexpr ::std::uintptr_t kRva_IBCLPDJEBKD = 0xD45B7B0u;
    static constexpr ::std::uintptr_t kRva_MLJKHBOLIAP = 0xD45B700u;
    static constexpr ::std::uintptr_t kRva_ILNIFMEOKLP = 0xD45B9C0u;
    static constexpr ::std::uintptr_t kRva_CLIMNHMPEPC = 0xD45BD90u;
    static constexpr ::std::uintptr_t kRva_JMCBGCEDECN = 0xD45BED0u;
    static constexpr ::std::uintptr_t kRva_AAAFGHFONEB = 0xD45C000u;
    static constexpr ::std::uintptr_t kRva_CAKONIACEDH = 0xD45BBB0u;
    static constexpr ::std::uintptr_t kRva_GIBKCGAJGNB = 0xD45C3C0u;
    static constexpr ::std::uintptr_t kRva_NBPPHMJKLNO = 0xD45B880u;
    static constexpr ::std::uintptr_t kRva_JKIHJDIBKOO = 0xD45C610u;
    static constexpr ::std::uintptr_t kRva_FPLAMAGENIE = 0xD45CA70u;
    static constexpr ::std::uintptr_t kRva_DFKDHBAPHPB = 0xD45C260u;
    static constexpr ::std::uintptr_t kRva_BEJMAGFCEDE = 0xD45BCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLHAOFCKDOF_TypeDefinitionIndex = 82794u;
#pragma pack(push, 1)
class PLHAOFCKDOF : public ::Il2CppObject {
public:
    using u_u_c = ::PLHAOFCKDOF__u_u_c;
    ::Il2CppObject* HMGLFBDFMCP; // 0x10
    ::Il2CppObject* GKHFNHJGNEL; // 0x18
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x20
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::AOPFJGOELGI*>*>* AKLFEIKKNGD; // 0x28
    ::BCEJIEJPDFN* EEFMDEHLLFI; // 0x30
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x38
    ::BPLOHGHJBDF* KOIKHPOJMGA; // 0x40
    ::CAIHLOPFFLD* LHKJODAIEAJ; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::LLAJMFHDHNK*, ::BPLOHGHJBDF*, ::CAIHLOPFFLD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD45AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::ENGCILFEIDN* a2, ::LLAJMFHDHNK* a3, ::BPLOHGHJBDF* a4, ::CAIHLOPFFLD* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::LLAJMFHDHNK*, ::BPLOHGHJBDF*, ::CAIHLOPFFLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD45B030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xD45B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODFDCFMCCEI = ::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*);
    struct Hook_ODFDCFMCCEI { static constexpr ::std::uintptr_t rva = 0xD45B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFDCFMCCEI"; using Fn = Fn_ODFDCFMCCEI; };
    ::System::Void ODFDCFMCCEI(::IAEILMGIALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_ODFDCFMCCEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_ODFDCFMCCEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBCLPDJEBKD = ::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*);
    struct Hook_IBCLPDJEBKD { static constexpr ::std::uintptr_t rva = 0xD45B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCLPDJEBKD"; using Fn = Fn_IBCLPDJEBKD; };
    ::System::Void IBCLPDJEBKD(::IAEILMGIALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_IBCLPDJEBKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_IBCLPDJEBKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLJKHBOLIAP = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::IAEILMGIALK*, ::System::Single, const ::MethodInfo*);
    struct Hook_MLJKHBOLIAP { static constexpr ::std::uintptr_t rva = 0xD45B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJKHBOLIAP"; using Fn = Fn_MLJKHBOLIAP; };
    ::System::Void MLJKHBOLIAP(::AOPFJGOELGI* a1, ::IAEILMGIALK* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_MLJKHBOLIAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::IAEILMGIALK*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_MLJKHBOLIAP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ILNIFMEOKLP = ::AOPFJGOELGI* (*)(void*, ::AOPFJGOELGI*, ::MBHDGBDIMME*, ::IAEILMGIALK*, ::System::Single, const ::MethodInfo*);
    struct Hook_ILNIFMEOKLP { static constexpr ::std::uintptr_t rva = 0xD45B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILNIFMEOKLP"; using Fn = Fn_ILNIFMEOKLP; };
    ::AOPFJGOELGI* ILNIFMEOKLP(::AOPFJGOELGI* a1, ::MBHDGBDIMME* a2, ::IAEILMGIALK* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_ILNIFMEOKLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, ::AOPFJGOELGI*, ::MBHDGBDIMME*, ::IAEILMGIALK*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_ILNIFMEOKLP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CLIMNHMPEPC = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_CLIMNHMPEPC { static constexpr ::std::uintptr_t rva = 0xD45BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLIMNHMPEPC"; using Fn = Fn_CLIMNHMPEPC; };
    static ::System::Boolean CLIMNHMPEPC(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_CLIMNHMPEPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_CLIMNHMPEPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JMCBGCEDECN = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_JMCBGCEDECN { static constexpr ::std::uintptr_t rva = 0xD45BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMCBGCEDECN"; using Fn = Fn_JMCBGCEDECN; };
    static ::System::Boolean JMCBGCEDECN(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_JMCBGCEDECN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_JMCBGCEDECN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AAAFGHFONEB = ::AOPFJGOELGI* (*)(void*, ::AOPFJGOELGI*, ::MBHDGBDIMME*, ::IAEILMGIALK*, ::System::Single, const ::MethodInfo*);
    struct Hook_AAAFGHFONEB { static constexpr ::std::uintptr_t rva = 0xD45C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAAFGHFONEB"; using Fn = Fn_AAAFGHFONEB; };
    ::AOPFJGOELGI* AAAFGHFONEB(::AOPFJGOELGI* a1, ::MBHDGBDIMME* a2, ::IAEILMGIALK* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_AAAFGHFONEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, ::AOPFJGOELGI*, ::MBHDGBDIMME*, ::IAEILMGIALK*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_AAAFGHFONEB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CAKONIACEDH = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::MBHDGBDIMME*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_CAKONIACEDH { static constexpr ::std::uintptr_t rva = 0xD45BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAKONIACEDH"; using Fn = Fn_CAKONIACEDH; };
    ::System::Void CAKONIACEDH(::AOPFJGOELGI* a1, ::MBHDGBDIMME* a2, ::AOPFJGOELGI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_CAKONIACEDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::MBHDGBDIMME*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_CAKONIACEDH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GIBKCGAJGNB = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_GIBKCGAJGNB { static constexpr ::std::uintptr_t rva = 0xD45C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIBKCGAJGNB"; using Fn = Fn_GIBKCGAJGNB; };
    ::System::Void GIBKCGAJGNB(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_GIBKCGAJGNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_GIBKCGAJGNB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBPPHMJKLNO = ::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*);
    struct Hook_NBPPHMJKLNO { static constexpr ::std::uintptr_t rva = 0xD45B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBPPHMJKLNO"; using Fn = Fn_NBPPHMJKLNO; };
    ::System::Void NBPPHMJKLNO(::IAEILMGIALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_NBPPHMJKLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_NBPPHMJKLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKIHJDIBKOO = ::System::Void (*)(void*, ::Il2CppList<::AOPFJGOELGI*>*, ::IAEILMGIALK*, const ::MethodInfo*);
    struct Hook_JKIHJDIBKOO { static constexpr ::std::uintptr_t rva = 0xD45C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIHJDIBKOO"; using Fn = Fn_JKIHJDIBKOO; };
    ::System::Void JKIHJDIBKOO(::Il2CppList<::AOPFJGOELGI*>* a1, ::IAEILMGIALK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_JKIHJDIBKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AOPFJGOELGI*>*, ::IAEILMGIALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_JKIHJDIBKOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPLAMAGENIE = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FPLAMAGENIE { static constexpr ::std::uintptr_t rva = 0xD45CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPLAMAGENIE"; using Fn = Fn_FPLAMAGENIE; };
    static ::System::Single FPLAMAGENIE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_FPLAMAGENIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_FPLAMAGENIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DFKDHBAPHPB = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::IAEILMGIALK*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFKDHBAPHPB { static constexpr ::std::uintptr_t rva = 0xD45C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKDHBAPHPB"; using Fn = Fn_DFKDHBAPHPB; };
    ::System::Boolean DFKDHBAPHPB(::AOPFJGOELGI* a1, ::IAEILMGIALK* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_DFKDHBAPHPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::IAEILMGIALK*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_DFKDHBAPHPB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BEJMAGFCEDE = ::System::Void (*)(::AOPFJGOELGI*, ::IAEILMGIALK*, const ::MethodInfo*);
    struct Hook_BEJMAGFCEDE { static constexpr ::std::uintptr_t rva = 0xD45BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJMAGFCEDE"; using Fn = Fn_BEJMAGFCEDE; };
    static ::System::Void BEJMAGFCEDE(::AOPFJGOELGI* a1, ::IAEILMGIALK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHAOFCKDOF_BEJMAGFCEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AOPFJGOELGI*, ::IAEILMGIALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHAOFCKDOF_BEJMAGFCEDE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLHAOFCKDOF) == 0x50, "PLHAOFCKDOF size mismatch");
static_assert(offsetof(PLHAOFCKDOF, HMGLFBDFMCP) == 0x10, "PLHAOFCKDOF.HMGLFBDFMCP offset mismatch");
static_assert(offsetof(PLHAOFCKDOF, GKHFNHJGNEL) == 0x18, "PLHAOFCKDOF.GKHFNHJGNEL offset mismatch");
static_assert(offsetof(PLHAOFCKDOF, KDKAGOHPOOC) == 0x20, "PLHAOFCKDOF.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(PLHAOFCKDOF, AKLFEIKKNGD) == 0x28, "PLHAOFCKDOF.AKLFEIKKNGD offset mismatch");
static_assert(offsetof(PLHAOFCKDOF, EEFMDEHLLFI) == 0x30, "PLHAOFCKDOF.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(PLHAOFCKDOF, ALMIHDCMPHG) == 0x38, "PLHAOFCKDOF.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(PLHAOFCKDOF, KOIKHPOJMGA) == 0x40, "PLHAOFCKDOF.KOIKHPOJMGA offset mismatch");
static_assert(offsetof(PLHAOFCKDOF, LHKJODAIEAJ) == 0x48, "PLHAOFCKDOF.LHKJODAIEAJ offset mismatch");
UNITYSDK_DIAG_POP
