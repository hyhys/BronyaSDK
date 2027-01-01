#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACNNMGIJMFK_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD8C90)
#define ACNNMGIJMFK_FOPAFGLEJED_OFFSET UNITYSDK_OFFSET(0xBAD8CA0)
#define ACNNMGIJMFK_FOPAFGLEJED_OFFSET_2 UNITYSDK_OFFSET(0xBAD9180)
#define ACNNMGIJMFK_JCACLIGOMCF_OFFSET UNITYSDK_OFFSET(0xBAD9CF0)
#define ACNNMGIJMFK_DACKKBHBLNA_OFFSET UNITYSDK_OFFSET(0xBAD9F90)
#define ACNNMGIJMFK_KDLCAAFJMKH_OFFSET UNITYSDK_OFFSET(0xBAD9090)
#define ACNNMGIJMFK_GCGOJAHONLI_OFFSET UNITYSDK_OFFSET(0xBAD9DE0)
#define ACNNMGIJMFK_CJGPHLAMEOD_OFFSET UNITYSDK_OFFSET(0xBADA310)
#define ACNNMGIJMFK_NMCALNCLILN_OFFSET UNITYSDK_OFFSET(0xBADA200)
#define ACNNMGIJMFK_NMCALNCLILN_OFFSET_2 UNITYSDK_OFFSET(0xBAD9610)
#define ACNNMGIJMFK_IFILJLIOAEN_OFFSET UNITYSDK_OFFSET(0xBAD8F90)
#define ACNNMGIJMFK_FGFCJFGLPOG_OFFSET UNITYSDK_OFFSET(0xBADA8F0)
#define ACNNMGIJMFK_OAKKCNFGIPO_OFFSET UNITYSDK_OFFSET(0xBADB240)
#define ACNNMGIJMFK_KBGFEJMCBKP_OFFSET UNITYSDK_OFFSET(0xBADB430)
#define ACNNMGIJMFK_FILLCONFLICTSTAGEINDICESTO_B_12_1_OFFSET UNITYSDK_OFFSET(0xBADBBA0)

namespace offsets {
struct ACNNMGIJMFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86962u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKHDGEHELHN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD8C90u;
    static constexpr ::std::uintptr_t kRva_FOPAFGLEJED = 0xBAD8CA0u;
    static constexpr ::std::uintptr_t kRva_FOPAFGLEJED_2 = 0xBAD9180u;
    static constexpr ::std::uintptr_t kRva_JCACLIGOMCF = 0xBAD9CF0u;
    static constexpr ::std::uintptr_t kRva_DACKKBHBLNA = 0xBAD9F90u;
    static constexpr ::std::uintptr_t kRva_KDLCAAFJMKH = 0xBAD9090u;
    static constexpr ::std::uintptr_t kRva_GCGOJAHONLI = 0xBAD9DE0u;
    static constexpr ::std::uintptr_t kRva_CJGPHLAMEOD = 0xBADA310u;
    static constexpr ::std::uintptr_t kRva_NMCALNCLILN = 0xBADA200u;
    static constexpr ::std::uintptr_t kRva_NMCALNCLILN_2 = 0xBAD9610u;
    static constexpr ::std::uintptr_t kRva_IFILJLIOAEN = 0xBAD8F90u;
    static constexpr ::std::uintptr_t kRva_FGFCJFGLPOG = 0xBADA8F0u;
    static constexpr ::std::uintptr_t kRva_OAKKCNFGIPO = 0xBADB240u;
    static constexpr ::std::uintptr_t kRva_KBGFEJMCBKP = 0xBADB430u;
    static constexpr ::std::uintptr_t kRva_u_u_FillConflictStageIndicesTo_b_u_12_1 = 0xBADBBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACNNMGIJMFK_TypeDefinitionIndex = 86962u;
#pragma pack(push, 1)
class ACNNMGIJMFK : public ::Il2CppObject {
public:
    using u_u_c = ::ACNNMGIJMFK__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::ACNNMGIJMFK__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass7_0 = ::ACNNMGIJMFK__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::ACNNMGIJMFK__u_u_c_u_DisplayClass8_0;
    ::KNOOGHJPPBL* CKHDGEHELHN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNOOGHJPPBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNOOGHJPPBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNOOGHJPPBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOPAFGLEJED = ::Il2CppObject* (*)(void*, ::AODLAALCCNF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FOPAFGLEJED { static constexpr ::std::uintptr_t rva = 0xBAD8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPAFGLEJED"; using Fn = Fn_FOPAFGLEJED; };
    ::Il2CppObject* FOPAFGLEJED(::AODLAALCCNF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_FOPAFGLEJED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AODLAALCCNF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_FOPAFGLEJED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FOPAFGLEJED_2 = ::Il2CppObject* (*)(void*, ::AODLAALCCNF*, ::FOMDMAGLLNI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FOPAFGLEJED_2 { static constexpr ::std::uintptr_t rva = 0xBAD9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPAFGLEJED"; using Fn = Fn_FOPAFGLEJED_2; };
    ::Il2CppObject* FOPAFGLEJED_2(::AODLAALCCNF* a1, ::FOMDMAGLLNI* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_FOPAFGLEJED_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AODLAALCCNF*, ::FOMDMAGLLNI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_FOPAFGLEJED_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JCACLIGOMCF = ::Il2CppObject* (*)(void*, ::AODLAALCCNF*, ::FOMDMAGLLNI*, const ::MethodInfo*);
    struct Hook_JCACLIGOMCF { static constexpr ::std::uintptr_t rva = 0xBAD9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCACLIGOMCF"; using Fn = Fn_JCACLIGOMCF; };
    ::Il2CppObject* JCACLIGOMCF(::AODLAALCCNF* a1, ::FOMDMAGLLNI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_JCACLIGOMCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AODLAALCCNF*, ::FOMDMAGLLNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_JCACLIGOMCF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DACKKBHBLNA = ::System::Boolean (*)(void*, ::KHPENGJFKBB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DACKKBHBLNA { static constexpr ::std::uintptr_t rva = 0xBAD9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DACKKBHBLNA"; using Fn = Fn_DACKKBHBLNA; };
    ::System::Boolean DACKKBHBLNA(::KHPENGJFKBB* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_DACKKBHBLNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHPENGJFKBB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_DACKKBHBLNA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDLCAAFJMKH = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KDLCAAFJMKH { static constexpr ::std::uintptr_t rva = 0xBAD9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDLCAAFJMKH"; using Fn = Fn_KDLCAAFJMKH; };
    ::Il2CppObject* KDLCAAFJMKH(::Il2CppObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_KDLCAAFJMKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_KDLCAAFJMKH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GCGOJAHONLI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GCGOJAHONLI { static constexpr ::std::uintptr_t rva = 0xBAD9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCGOJAHONLI"; using Fn = Fn_GCGOJAHONLI; };
    ::Il2CppObject* GCGOJAHONLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_GCGOJAHONLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_GCGOJAHONLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJGPHLAMEOD = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CJGPHLAMEOD { static constexpr ::std::uintptr_t rva = 0xBADA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJGPHLAMEOD"; using Fn = Fn_CJGPHLAMEOD; };
    ::Il2CppObject* CJGPHLAMEOD(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_CJGPHLAMEOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_CJGPHLAMEOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMCALNCLILN = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NMCALNCLILN { static constexpr ::std::uintptr_t rva = 0xBADA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCALNCLILN"; using Fn = Fn_NMCALNCLILN; };
    ::System::Boolean NMCALNCLILN(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_NMCALNCLILN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_NMCALNCLILN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMCALNCLILN_2 = ::System::Boolean (*)(void*, ::AODLAALCCNF*, ::FOMDMAGLLNI*, ::Il2CppList<::System::Int32>**, const ::MethodInfo*);
    struct Hook_NMCALNCLILN_2 { static constexpr ::std::uintptr_t rva = 0xBAD9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCALNCLILN"; using Fn = Fn_NMCALNCLILN_2; };
    ::System::Boolean NMCALNCLILN_2(::AODLAALCCNF* a1, ::FOMDMAGLLNI* a2, ::Il2CppList<::System::Int32>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_NMCALNCLILN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AODLAALCCNF*, ::FOMDMAGLLNI*, ::Il2CppList<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_NMCALNCLILN_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IFILJLIOAEN = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppObject*, ::MDLGCDHGLDA*, ::Il2CppList<::System::Int32>**, const ::MethodInfo*);
    struct Hook_IFILJLIOAEN { static constexpr ::std::uintptr_t rva = 0xBAD8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFILJLIOAEN"; using Fn = Fn_IFILJLIOAEN; };
    ::System::Boolean IFILJLIOAEN(::System::Int32 a1, ::Il2CppObject* a2, ::MDLGCDHGLDA* a3, ::Il2CppList<::System::Int32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_IFILJLIOAEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppObject*, ::MDLGCDHGLDA*, ::Il2CppList<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_IFILJLIOAEN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FGFCJFGLPOG = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::MDLGCDHGLDA*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FGFCJFGLPOG { static constexpr ::std::uintptr_t rva = 0xBADA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFCJFGLPOG"; using Fn = Fn_FGFCJFGLPOG; };
    ::System::Void FGFCJFGLPOG(::System::Int32 a1, ::Il2CppObject* a2, ::MDLGCDHGLDA* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_FGFCJFGLPOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::MDLGCDHGLDA*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_FGFCJFGLPOG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OAKKCNFGIPO = ::System::Boolean (*)(void*, ::Il2CppObject*, ::GLLFJFJBIBC*, const ::MethodInfo*);
    struct Hook_OAKKCNFGIPO { static constexpr ::std::uintptr_t rva = 0xBADB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAKKCNFGIPO"; using Fn = Fn_OAKKCNFGIPO; };
    ::System::Boolean OAKKCNFGIPO(::Il2CppObject* a1, ::GLLFJFJBIBC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_OAKKCNFGIPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::GLLFJFJBIBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_OAKKCNFGIPO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBGFEJMCBKP = ::System::Boolean (*)(void*, ::CLDOIEGCNLD*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KBGFEJMCBKP { static constexpr ::std::uintptr_t rva = 0xBADB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGFEJMCBKP"; using Fn = Fn_KBGFEJMCBKP; };
    ::System::Boolean KBGFEJMCBKP(::CLDOIEGCNLD* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_KBGFEJMCBKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CLDOIEGCNLD*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_KBGFEJMCBKP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_FillConflictStageIndicesTo_b_u_12_1 = ::System::UInt32 (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*);
    struct Hook_u_u_FillConflictStageIndicesTo_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xBADBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillConflictStageIndicesTo>b__12_1"; using Fn = Fn_u_u_FillConflictStageIndicesTo_b_u_12_1; };
    ::System::UInt32 u_u_FillConflictStageIndicesTo_b_u_12_1(::JLCJBFLKOJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_FILLCONFLICTSTAGEINDICESTO_B_12_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_FILLCONFLICTSTAGEINDICESTO_B_12_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACNNMGIJMFK) == 0x18, "ACNNMGIJMFK size mismatch");
static_assert(offsetof(ACNNMGIJMFK, CKHDGEHELHN) == 0x10, "ACNNMGIJMFK.CKHDGEHELHN offset mismatch");
UNITYSDK_DIAG_POP
