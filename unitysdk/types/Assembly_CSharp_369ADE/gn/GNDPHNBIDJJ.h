#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define GNDPHNBIDJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1759EF20)
#define GNDPHNBIDJJ_START_OFFSET UNITYSDK_OFFSET(0x1759EF70)
#define GNDPHNBIDJJ_STOP_OFFSET UNITYSDK_OFFSET(0x1759F120)
#define GNDPHNBIDJJ_NFPJBEIPCCA_OFFSET UNITYSDK_OFFSET(0x1759F160)
#define GNDPHNBIDJJ_JFKPGCOMCIH_OFFSET UNITYSDK_OFFSET(0x1759F1D0)
#define GNDPHNBIDJJ_PGMEMNLNAND_OFFSET UNITYSDK_OFFSET(0x1759F2C0)
#define GNDPHNBIDJJ_BACFIBGEPJG_OFFSET UNITYSDK_OFFSET(0x1759F360)
#define GNDPHNBIDJJ_HNHEPCIGGLA_OFFSET UNITYSDK_OFFSET(0x1759F410)
#define GNDPHNBIDJJ_NKIMDHNOEIA_OFFSET UNITYSDK_OFFSET(0x1759F4B0)
#define GNDPHNBIDJJ_EJNLHHJKGAC_OFFSET UNITYSDK_OFFSET(0x1759F5C0)
#define GNDPHNBIDJJ_IBDINCPLAKO_OFFSET UNITYSDK_OFFSET(0x1759F660)
#define GNDPHNBIDJJ_ENFJJGGMFFM_OFFSET UNITYSDK_OFFSET(0x1759F700)
#define GNDPHNBIDJJ_NLGNPCLDBNA_OFFSET UNITYSDK_OFFSET(0x1759F7A0)
#define GNDPHNBIDJJ_LEONBEGMMKG_OFFSET UNITYSDK_OFFSET(0x1759F840)

namespace offsets {
struct GNDPHNBIDJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85319u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1759EF20u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1759EF70u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1759F120u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_NFPJBEIPCCA = 0x1759F160u;
    static constexpr ::std::uintptr_t kRva_JFKPGCOMCIH = 0x1759F1D0u;
    static constexpr ::std::uintptr_t kRva_PGMEMNLNAND = 0x1759F2C0u;
    static constexpr ::std::uintptr_t kRva_BACFIBGEPJG = 0x1759F360u;
    static constexpr ::std::uintptr_t kRva_HNHEPCIGGLA = 0x1759F410u;
    static constexpr ::std::uintptr_t kRva_NKIMDHNOEIA = 0x1759F4B0u;
    static constexpr ::std::uintptr_t kRva_EJNLHHJKGAC = 0x1759F5C0u;
    static constexpr ::std::uintptr_t kRva_IBDINCPLAKO = 0x1759F660u;
    static constexpr ::std::uintptr_t kRva_ENFJJGGMFFM = 0x1759F700u;
    static constexpr ::std::uintptr_t kRva_NLGNPCLDBNA = 0x1759F7A0u;
    static constexpr ::std::uintptr_t kRva_LEONBEGMMKG = 0x1759F840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNDPHNBIDJJ_TypeDefinitionIndex = 85319u;
#pragma pack(push, 1)
class GNDPHNBIDJJ : public ::BHPMNMMGLHI {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1759EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1759EF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1759F120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NFPJBEIPCCA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NFPJBEIPCCA { static constexpr ::std::uintptr_t rva = 0x1759F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPJBEIPCCA"; using Fn = Fn_NFPJBEIPCCA; };
    ::Il2CppObject* NFPJBEIPCCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_NFPJBEIPCCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_NFPJBEIPCCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFKPGCOMCIH = ::Il2CppObject* (*)(void*, ::Il2CppList<::GCJCLFOLBPP*>*, const ::MethodInfo*);
    struct Hook_JFKPGCOMCIH { static constexpr ::std::uintptr_t rva = 0x1759F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFKPGCOMCIH"; using Fn = Fn_JFKPGCOMCIH; };
    ::Il2CppObject* JFKPGCOMCIH(::Il2CppList<::GCJCLFOLBPP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_JFKPGCOMCIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::GCJCLFOLBPP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_JFKPGCOMCIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGMEMNLNAND = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGMEMNLNAND { static constexpr ::std::uintptr_t rva = 0x1759F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGMEMNLNAND"; using Fn = Fn_PGMEMNLNAND; };
    ::Il2CppObject* PGMEMNLNAND(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_PGMEMNLNAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_PGMEMNLNAND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BACFIBGEPJG = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BACFIBGEPJG { static constexpr ::std::uintptr_t rva = 0x1759F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BACFIBGEPJG"; using Fn = Fn_BACFIBGEPJG; };
    ::Il2CppObject* BACFIBGEPJG(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_BACFIBGEPJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_BACFIBGEPJG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNHEPCIGGLA = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HNHEPCIGGLA { static constexpr ::std::uintptr_t rva = 0x1759F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHEPCIGGLA"; using Fn = Fn_HNHEPCIGGLA; };
    ::Il2CppObject* HNHEPCIGGLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_HNHEPCIGGLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_HNHEPCIGGLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKIMDHNOEIA = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKIMDHNOEIA { static constexpr ::std::uintptr_t rva = 0x1759F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKIMDHNOEIA"; using Fn = Fn_NKIMDHNOEIA; };
    ::Il2CppObject* NKIMDHNOEIA(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_NKIMDHNOEIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_NKIMDHNOEIA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJNLHHJKGAC = ::System::Void (*)(void*, ::System::UInt16, ::KNLJDBNOPKD*, const ::MethodInfo*);
    struct Hook_EJNLHHJKGAC { static constexpr ::std::uintptr_t rva = 0x1759F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJNLHHJKGAC"; using Fn = Fn_EJNLHHJKGAC; };
    ::System::Void EJNLHHJKGAC(::System::UInt16 a1, ::KNLJDBNOPKD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_EJNLHHJKGAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::KNLJDBNOPKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_EJNLHHJKGAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBDINCPLAKO = ::System::Void (*)(void*, ::System::UInt16, ::EILMEGELLLJ*, const ::MethodInfo*);
    struct Hook_IBDINCPLAKO { static constexpr ::std::uintptr_t rva = 0x1759F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBDINCPLAKO"; using Fn = Fn_IBDINCPLAKO; };
    ::System::Void IBDINCPLAKO(::System::UInt16 a1, ::EILMEGELLLJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_IBDINCPLAKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::EILMEGELLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_IBDINCPLAKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENFJJGGMFFM = ::System::Void (*)(void*, ::System::UInt16, ::DNNNCIPMPKH*, const ::MethodInfo*);
    struct Hook_ENFJJGGMFFM { static constexpr ::std::uintptr_t rva = 0x1759F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENFJJGGMFFM"; using Fn = Fn_ENFJJGGMFFM; };
    ::System::Void ENFJJGGMFFM(::System::UInt16 a1, ::DNNNCIPMPKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_ENFJJGGMFFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::DNNNCIPMPKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_ENFJJGGMFFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLGNPCLDBNA = ::System::Void (*)(void*, ::System::UInt16, ::PPGFKFIAAHL*, const ::MethodInfo*);
    struct Hook_NLGNPCLDBNA { static constexpr ::std::uintptr_t rva = 0x1759F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLGNPCLDBNA"; using Fn = Fn_NLGNPCLDBNA; };
    ::System::Void NLGNPCLDBNA(::System::UInt16 a1, ::PPGFKFIAAHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_NLGNPCLDBNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::PPGFKFIAAHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_NLGNPCLDBNA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEONBEGMMKG = ::System::Void (*)(void*, ::System::UInt16, ::AIKICHNEPKE*, const ::MethodInfo*);
    struct Hook_LEONBEGMMKG { static constexpr ::std::uintptr_t rva = 0x1759F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEONBEGMMKG"; using Fn = Fn_LEONBEGMMKG; };
    ::System::Void LEONBEGMMKG(::System::UInt16 a1, ::AIKICHNEPKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDPHNBIDJJ_LEONBEGMMKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::AIKICHNEPKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDPHNBIDJJ_LEONBEGMMKG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNDPHNBIDJJ) == 0x28, "GNDPHNBIDJJ size mismatch");
static_assert(offsetof(GNDPHNBIDJJ, GJALMBBNNOF) == 0x20, "GNDPHNBIDJJ.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
