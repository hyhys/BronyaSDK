#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMCEDELOJL_CTOR_OFFSET UNITYSDK_OFFSET(0x17401DA0)
#define GCMCEDELOJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17401DC0)
#define GCMCEDELOJL_NENFFHDGOLI_OFFSET UNITYSDK_OFFSET(0x17401E10)
#define GCMCEDELOJL_DHBIGLBAOLL_OFFSET UNITYSDK_OFFSET(0x17401E80)
#define GCMCEDELOJL_LECFPKJPCLP_OFFSET UNITYSDK_OFFSET(0x17401EF0)
#define GCMCEDELOJL_CJNMJGBBEBJ_OFFSET UNITYSDK_OFFSET(0x17401F40)
#define GCMCEDELOJL_KOPCKKNNJLF_OFFSET UNITYSDK_OFFSET(0x17402050)
#define GCMCEDELOJL_KHIMBJGONFJ_OFFSET UNITYSDK_OFFSET(0x17402100)
#define GCMCEDELOJL_FDNIBLLLABJ_OFFSET UNITYSDK_OFFSET(0x174021F0)
#define GCMCEDELOJL_PGPKCDBDFLA_OFFSET UNITYSDK_OFFSET(0x17402250)
#define GCMCEDELOJL_DPKEGFLCJJD_OFFSET UNITYSDK_OFFSET(0x17402340)
#define GCMCEDELOJL_PDFEJLKGFLN_OFFSET UNITYSDK_OFFSET(0x174023C0)
#define GCMCEDELOJL_GET_CONSUMABLEINFO_OFFSET UNITYSDK_OFFSET(0x17402420)

namespace offsets {
struct GCMCEDELOJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68280u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConsumableInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GJHCMKBNING = 0x18u;
    static constexpr ::std::size_t kField_NCHCLADAFBP = 0x20u;
    static constexpr ::std::size_t kField_EMLDHINHNHP = 0x28u;
    static constexpr ::std::size_t kField_CMNJDMKPPIA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17401DA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17401DC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NENFFHDGOLI = 0x17401E10u;
    static constexpr ::std::uintptr_t kRva_DHBIGLBAOLL = 0x17401E80u;
    static constexpr ::std::uintptr_t kRva_LECFPKJPCLP = 0x17401EF0u;
    static constexpr ::std::uintptr_t kRva_CJNMJGBBEBJ = 0x17401F40u;
    static constexpr ::std::uintptr_t kRva_KOPCKKNNJLF = 0x17402050u;
    static constexpr ::std::uintptr_t kRva_KHIMBJGONFJ = 0x17402100u;
    static constexpr ::std::uintptr_t kRva_FDNIBLLLABJ = 0x174021F0u;
    static constexpr ::std::uintptr_t kRva_PGPKCDBDFLA = 0x17402250u;
    static constexpr ::std::uintptr_t kRva_DPKEGFLCJJD = 0x17402340u;
    static constexpr ::std::uintptr_t kRva_PDFEJLKGFLN = 0x174023C0u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableInfo = 0x17402420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMCEDELOJL_TypeDefinitionIndex = 68280u;
#pragma pack(push, 1)
class GCMCEDELOJL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::GCMCEDELOJL__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass7_0 = ::GCMCEDELOJL__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass9_0 = ::GCMCEDELOJL__u_u_c_u_DisplayClass9_0;
    ::RPG::Client::GridFightConsumableInfo* m_ConsumableInfo_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightTeam* GJHCMKBNING; // 0x18
    ::RPG::Client::GridFightEquipInfo* NCHCLADAFBP; // 0x20
    ::Il2CppObject* EMLDHINHNHP; // 0x28
    ::RPG::Client::GridFightPlayer* CMNJDMKPPIA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTeam*, ::RPG::Client::GridFightPlayer*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightConsumableInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17401DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTeam* a1, ::RPG::Client::GridFightPlayer* a2, ::RPG::Client::GridFightEquipInfo* a3, ::RPG::Client::GridFightConsumableInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTeam*, ::RPG::Client::GridFightPlayer*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightConsumableInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17401DC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NENFFHDGOLI = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedEventHandler*, const ::MethodInfo*);
    struct Hook_NENFFHDGOLI { static constexpr ::std::uintptr_t rva = 0x17401E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NENFFHDGOLI"; using Fn = Fn_NENFFHDGOLI; };
    ::System::Void NENFFHDGOLI(::System::Collections::Specialized::NotifyCollectionChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_NENFFHDGOLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_NENFFHDGOLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHBIGLBAOLL = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedEventHandler*, const ::MethodInfo*);
    struct Hook_DHBIGLBAOLL { static constexpr ::std::uintptr_t rva = 0x17401E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBIGLBAOLL"; using Fn = Fn_DHBIGLBAOLL; };
    ::System::Void DHBIGLBAOLL(::System::Collections::Specialized::NotifyCollectionChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_DHBIGLBAOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_DHBIGLBAOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LECFPKJPCLP = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LECFPKJPCLP { static constexpr ::std::uintptr_t rva = 0x17401EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LECFPKJPCLP"; using Fn = Fn_LECFPKJPCLP; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* LECFPKJPCLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_LECFPKJPCLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_LECFPKJPCLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJNMJGBBEBJ = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CJNMJGBBEBJ { static constexpr ::std::uintptr_t rva = 0x17401F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJNMJGBBEBJ"; using Fn = Fn_CJNMJGBBEBJ; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* CJNMJGBBEBJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_CJNMJGBBEBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_CJNMJGBBEBJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOPCKKNNJLF = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KOPCKKNNJLF { static constexpr ::std::uintptr_t rva = 0x17402050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOPCKKNNJLF"; using Fn = Fn_KOPCKKNNJLF; };
    ::RPG::Client::GridFightRole* KOPCKKNNJLF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_KOPCKKNNJLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_KOPCKKNNJLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHIMBJGONFJ = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHIMBJGONFJ { static constexpr ::std::uintptr_t rva = 0x17402100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHIMBJGONFJ"; using Fn = Fn_KHIMBJGONFJ; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* KHIMBJGONFJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_KHIMBJGONFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_KHIMBJGONFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDNIBLLLABJ = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FDNIBLLLABJ { static constexpr ::std::uintptr_t rva = 0x174021F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNIBLLLABJ"; using Fn = Fn_FDNIBLLLABJ; };
    ::System::Int32 FDNIBLLLABJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_FDNIBLLLABJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_FDNIBLLLABJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGPKCDBDFLA = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGPKCDBDFLA { static constexpr ::std::uintptr_t rva = 0x17402250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGPKCDBDFLA"; using Fn = Fn_PGPKCDBDFLA; };
    ::System::Int32 PGPKCDBDFLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_PGPKCDBDFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_PGPKCDBDFLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPKEGFLCJJD = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DPKEGFLCJJD { static constexpr ::std::uintptr_t rva = 0x17402340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPKEGFLCJJD"; using Fn = Fn_DPKEGFLCJJD; };
    ::System::Boolean DPKEGFLCJJD(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_DPKEGFLCJJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_DPKEGFLCJJD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDFEJLKGFLN = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PDFEJLKGFLN { static constexpr ::std::uintptr_t rva = 0x174023C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFEJLKGFLN"; using Fn = Fn_PDFEJLKGFLN; };
    ::Il2CppList<::System::UInt32>* PDFEJLKGFLN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_PDFEJLKGFLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_PDFEJLKGFLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumableInfo = ::RPG::Client::GridFightConsumableInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableInfo { static constexpr ::std::uintptr_t rva = 0x17402420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableInfo"; using Fn = Fn_get_ConsumableInfo; };
    ::RPG::Client::GridFightConsumableInfo* get_ConsumableInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_GET_CONSUMABLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_GET_CONSUMABLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMCEDELOJL) == 0x38, "GCMCEDELOJL size mismatch");
static_assert(offsetof(GCMCEDELOJL, m_ConsumableInfo_k_u_BackingField) == 0x10, "GCMCEDELOJL.m_ConsumableInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(GCMCEDELOJL, GJHCMKBNING) == 0x18, "GCMCEDELOJL.GJHCMKBNING offset mismatch");
static_assert(offsetof(GCMCEDELOJL, NCHCLADAFBP) == 0x20, "GCMCEDELOJL.NCHCLADAFBP offset mismatch");
static_assert(offsetof(GCMCEDELOJL, EMLDHINHNHP) == 0x28, "GCMCEDELOJL.EMLDHINHNHP offset mismatch");
static_assert(offsetof(GCMCEDELOJL, CMNJDMKPPIA) == 0x30, "GCMCEDELOJL.CMNJDMKPPIA offset mismatch");
UNITYSDK_DIAG_POP
