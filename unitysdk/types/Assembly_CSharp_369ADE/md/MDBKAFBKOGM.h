#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDBKAFBKOGM_CTOR_OFFSET UNITYSDK_OFFSET(0xC8CA890)
#define MDBKAFBKOGM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC8CA970)
#define MDBKAFBKOGM_HBFGFCNCEEA_OFFSET UNITYSDK_OFFSET(0xC8CAA70)
#define MDBKAFBKOGM_BEFAJLBDAOL_OFFSET UNITYSDK_OFFSET(0xC8CAB90)
#define MDBKAFBKOGM_KPILLFEDLAF_OFFSET UNITYSDK_OFFSET(0xC8CAC40)
#define MDBKAFBKOGM_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC8CAD80)
#define MDBKAFBKOGM_PLGBOGODHPF_OFFSET UNITYSDK_OFFSET(0xC8CAF30)
#define MDBKAFBKOGM_ADAOEGOPEPD_OFFSET UNITYSDK_OFFSET(0xC8CB040)
#define MDBKAFBKOGM_IBCIHIPCLOC_OFFSET UNITYSDK_OFFSET(0xC8CB090)
#define MDBKAFBKOGM_BJOAHIEMAHC_OFFSET UNITYSDK_OFFSET(0xC8CB100)
#define MDBKAFBKOGM_CKNHCDDGPDI_OFFSET UNITYSDK_OFFSET(0xC8CB1A0)
#define MDBKAFBKOGM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC8CB200)
#define MDBKAFBKOGM_GCEMNEOGMNN_OFFSET UNITYSDK_OFFSET(0xC8CBBE0)
#define MDBKAFBKOGM_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xC8CBAF0)
#define MDBKAFBKOGM_CGLLGEPKKJD_OFFSET UNITYSDK_OFFSET(0xC8CBB80)
#define MDBKAFBKOGM_BONNOINGKOO_OFFSET UNITYSDK_OFFSET(0xC8CBC30)
#define MDBKAFBKOGM_OBPDBPLDDHG_OFFSET UNITYSDK_OFFSET(0xC8CAB40)
#define MDBKAFBKOGM_LCKNMDEKIPA_OFFSET UNITYSDK_OFFSET(0xC8CAD30)

namespace offsets {
struct MDBKAFBKOGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60176u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIPEEJCLACO = 0x10u;
    static constexpr ::std::size_t kField_JBIPKAENAMO = 0x18u;
    static constexpr ::std::size_t kField_LMCCPIDGDBC = 0x20u;
    static constexpr ::std::size_t kField_GLFCGDLDLCO = 0x28u;
    static constexpr ::std::size_t kField_EKACELHACDK = 0x30u;
    static constexpr ::std::size_t kField_OLEIDKBKEOE = 0x34u;
    static constexpr ::std::size_t kField_JFECBEOOFCH = 0x38u;
    static constexpr ::std::size_t kField_BDKNDKADDOD = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8CA890u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC8CA970u;
    static constexpr ::std::uintptr_t kRva_HBFGFCNCEEA = 0xC8CAA70u;
    static constexpr ::std::uintptr_t kRva_BEFAJLBDAOL = 0xC8CAB90u;
    static constexpr ::std::uintptr_t kRva_KPILLFEDLAF = 0xC8CAC40u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC8CAD80u;
    static constexpr ::std::uintptr_t kRva_PLGBOGODHPF = 0xC8CAF30u;
    static constexpr ::std::uintptr_t kRva_ADAOEGOPEPD = 0xC8CB040u;
    static constexpr ::std::uintptr_t kRva_IBCIHIPCLOC = 0xC8CB090u;
    static constexpr ::std::uintptr_t kRva_BJOAHIEMAHC = 0xC8CB100u;
    static constexpr ::std::uintptr_t kRva_CKNHCDDGPDI = 0xC8CB1A0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC8CB200u;
    static constexpr ::std::uintptr_t kRva_GCEMNEOGMNN = 0xC8CBBE0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xC8CBAF0u;
    static constexpr ::std::uintptr_t kRva_CGLLGEPKKJD = 0xC8CBB80u;
    static constexpr ::std::uintptr_t kRva_BONNOINGKOO = 0xC8CBC30u;
    static constexpr ::std::uintptr_t kRva_OBPDBPLDDHG = 0xC8CAB40u;
    static constexpr ::std::uintptr_t kRva_LCKNMDEKIPA = 0xC8CAD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDBKAFBKOGM_TypeDefinitionIndex = 60176u;
#pragma pack(push, 1)
class MDBKAFBKOGM : public ::Il2CppObject {
public:
    ::Il2CppObject* GIPEEJCLACO; // 0x10
    ::Il2CppObject* JBIPKAENAMO; // 0x18
    ::Il2CppObject* LMCCPIDGDBC; // 0x20
    ::Il2CppObject* GLFCGDLDLCO; // 0x28
    ::System::UInt32 EKACELHACDK; // 0x30
    ::System::UInt32 OLEIDKBKEOE; // 0x34
    ::System::Boolean JFECBEOOFCH; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 BDKNDKADDOD; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8CA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC8CA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBFGFCNCEEA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBFGFCNCEEA { static constexpr ::std::uintptr_t rva = 0xC8CAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFGFCNCEEA"; using Fn = Fn_HBFGFCNCEEA; };
    ::System::Void HBFGFCNCEEA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_HBFGFCNCEEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_HBFGFCNCEEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEFAJLBDAOL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BEFAJLBDAOL { static constexpr ::std::uintptr_t rva = 0xC8CAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEFAJLBDAOL"; using Fn = Fn_BEFAJLBDAOL; };
    ::System::Void BEFAJLBDAOL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_BEFAJLBDAOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_BEFAJLBDAOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPILLFEDLAF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPILLFEDLAF { static constexpr ::std::uintptr_t rva = 0xC8CAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPILLFEDLAF"; using Fn = Fn_KPILLFEDLAF; };
    ::System::Void KPILLFEDLAF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_KPILLFEDLAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_KPILLFEDLAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC8CAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLGBOGODHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLGBOGODHPF { static constexpr ::std::uintptr_t rva = 0xC8CAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGBOGODHPF"; using Fn = Fn_PLGBOGODHPF; };
    ::System::Void PLGBOGODHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_PLGBOGODHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_PLGBOGODHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADAOEGOPEPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADAOEGOPEPD { static constexpr ::std::uintptr_t rva = 0xC8CB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADAOEGOPEPD"; using Fn = Fn_ADAOEGOPEPD; };
    ::System::Void ADAOEGOPEPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_ADAOEGOPEPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_ADAOEGOPEPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBCIHIPCLOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBCIHIPCLOC { static constexpr ::std::uintptr_t rva = 0xC8CB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCIHIPCLOC"; using Fn = Fn_IBCIHIPCLOC; };
    ::System::Void IBCIHIPCLOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_IBCIHIPCLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_IBCIHIPCLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJOAHIEMAHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJOAHIEMAHC { static constexpr ::std::uintptr_t rva = 0xC8CB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOAHIEMAHC"; using Fn = Fn_BJOAHIEMAHC; };
    ::System::Void BJOAHIEMAHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_BJOAHIEMAHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_BJOAHIEMAHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKNHCDDGPDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKNHCDDGPDI { static constexpr ::std::uintptr_t rva = 0xC8CB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKNHCDDGPDI"; using Fn = Fn_CKNHCDDGPDI; };
    ::System::Void CKNHCDDGPDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_CKNHCDDGPDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_CKNHCDDGPDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC8CB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::RPG::GameCore::GameWorld* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GCEMNEOGMNN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GCEMNEOGMNN { static constexpr ::std::uintptr_t rva = 0xC8CBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCEMNEOGMNN"; using Fn = Fn_GCEMNEOGMNN; };
    ::System::UInt32 GCEMNEOGMNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_GCEMNEOGMNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_GCEMNEOGMNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xC8CBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGLLGEPKKJD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CGLLGEPKKJD { static constexpr ::std::uintptr_t rva = 0xC8CBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGLLGEPKKJD"; using Fn = Fn_CGLLGEPKKJD; };
    ::Il2CppObject* CGLLGEPKKJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_CGLLGEPKKJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_CGLLGEPKKJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BONNOINGKOO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BONNOINGKOO { static constexpr ::std::uintptr_t rva = 0xC8CBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BONNOINGKOO"; using Fn = Fn_BONNOINGKOO; };
    ::Il2CppObject* BONNOINGKOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_BONNOINGKOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_BONNOINGKOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBPDBPLDDHG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OBPDBPLDDHG { static constexpr ::std::uintptr_t rva = 0xC8CAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBPDBPLDDHG"; using Fn = Fn_OBPDBPLDDHG; };
    ::Il2CppObject* OBPDBPLDDHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_OBPDBPLDDHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_OBPDBPLDDHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCKNMDEKIPA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LCKNMDEKIPA { static constexpr ::std::uintptr_t rva = 0xC8CAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKNMDEKIPA"; using Fn = Fn_LCKNMDEKIPA; };
    ::Il2CppObject* LCKNMDEKIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBKAFBKOGM_LCKNMDEKIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBKAFBKOGM_LCKNMDEKIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDBKAFBKOGM) == 0x40, "MDBKAFBKOGM size mismatch");
static_assert(offsetof(MDBKAFBKOGM, GIPEEJCLACO) == 0x10, "MDBKAFBKOGM.GIPEEJCLACO offset mismatch");
static_assert(offsetof(MDBKAFBKOGM, JBIPKAENAMO) == 0x18, "MDBKAFBKOGM.JBIPKAENAMO offset mismatch");
static_assert(offsetof(MDBKAFBKOGM, LMCCPIDGDBC) == 0x20, "MDBKAFBKOGM.LMCCPIDGDBC offset mismatch");
static_assert(offsetof(MDBKAFBKOGM, GLFCGDLDLCO) == 0x28, "MDBKAFBKOGM.GLFCGDLDLCO offset mismatch");
static_assert(offsetof(MDBKAFBKOGM, EKACELHACDK) == 0x30, "MDBKAFBKOGM.EKACELHACDK offset mismatch");
static_assert(offsetof(MDBKAFBKOGM, OLEIDKBKEOE) == 0x34, "MDBKAFBKOGM.OLEIDKBKEOE offset mismatch");
static_assert(offsetof(MDBKAFBKOGM, JFECBEOOFCH) == 0x38, "MDBKAFBKOGM.JFECBEOOFCH offset mismatch");
static_assert(offsetof(MDBKAFBKOGM, BDKNDKADDOD) == 0x3C, "MDBKAFBKOGM.BDKNDKADDOD offset mismatch");
UNITYSDK_DIAG_POP
