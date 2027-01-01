#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIMGBHJFAFK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHKGGCKICFI.h"

#define HFPMDLIPONF_CTOR_OFFSET UNITYSDK_OFFSET(0x1774A070)
#define HFPMDLIPONF_JMAEMEFEPHB_OFFSET UNITYSDK_OFFSET(0x1774A0E0)
#define HFPMDLIPONF_NEKOBCDBGAK_OFFSET UNITYSDK_OFFSET(0x1774A340)
#define HFPMDLIPONF_GBKIDCAIFAC_OFFSET UNITYSDK_OFFSET(0x1774AE60)
#define HFPMDLIPONF_HHDNIMDIHPF_OFFSET UNITYSDK_OFFSET(0x1774AD60)
#define HFPMDLIPONF_BDBDANINKHO_OFFSET UNITYSDK_OFFSET(0x1774B040)
#define HFPMDLIPONF_OMDEPEAIPJI_OFFSET UNITYSDK_OFFSET(0x1774ABB0)
#define HFPMDLIPONF_INPHLFDKKDB_OFFSET UNITYSDK_OFFSET(0x1774B8F0)
#define HFPMDLIPONF_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0x1774A2C0)

namespace offsets {
struct HFPMDLIPONF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78347u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDHPPDHKJEM = 0x10u;
    static constexpr ::std::size_t kField_ELMGBOCDNGC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1774A070u;
    static constexpr ::std::uintptr_t kRva_JMAEMEFEPHB = 0x1774A0E0u;
    static constexpr ::std::uintptr_t kRva_NEKOBCDBGAK = 0x1774A340u;
    static constexpr ::std::uintptr_t kRva_GBKIDCAIFAC = 0x1774AE60u;
    static constexpr ::std::uintptr_t kRva_HHDNIMDIHPF = 0x1774AD60u;
    static constexpr ::std::uintptr_t kRva_BDBDANINKHO = 0x1774B040u;
    static constexpr ::std::uintptr_t kRva_OMDEPEAIPJI = 0x1774ABB0u;
    static constexpr ::std::uintptr_t kRva_INPHLFDKKDB = 0x1774B8F0u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0x1774A2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFPMDLIPONF_TypeDefinitionIndex = 78347u;
#pragma pack(push, 1)
class HFPMDLIPONF : public ::Il2CppObject {
public:
    ::OPACKEGJFJM* IDHPPDHKJEM; // 0x10
    ::DDDPJIOBLBL* ELMGBOCDNGC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1774A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFPMDLIPONF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFPMDLIPONF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMAEMEFEPHB = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertForumDialogViewModel*, ::AIMGBHJFAFK, const ::MethodInfo*);
    struct Hook_JMAEMEFEPHB { static constexpr ::std::uintptr_t rva = 0x1774A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAEMEFEPHB"; using Fn = Fn_JMAEMEFEPHB; };
    ::System::Void JMAEMEFEPHB(::RPG::Client::ComicDessert::ComicDessertForumDialogViewModel* a1, ::AIMGBHJFAFK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFPMDLIPONF_JMAEMEFEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertForumDialogViewModel*, ::AIMGBHJFAFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFPMDLIPONF_JMAEMEFEPHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NEKOBCDBGAK = ::Il2CppObject* (*)(void*, ::BCIFBNNDPFE*, const ::MethodInfo*);
    struct Hook_NEKOBCDBGAK { static constexpr ::std::uintptr_t rva = 0x1774A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKOBCDBGAK"; using Fn = Fn_NEKOBCDBGAK; };
    ::Il2CppObject* NEKOBCDBGAK(::BCIFBNNDPFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFPMDLIPONF_NEKOBCDBGAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::BCIFBNNDPFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFPMDLIPONF_NEKOBCDBGAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBKIDCAIFAC = ::System::Void (*)(void*, ::EHKGGCKICFI, ::Il2CppList<::RPG::Client::ComicDessert::ComicDessertForumCommentViewModel*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GBKIDCAIFAC { static constexpr ::std::uintptr_t rva = 0x1774AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBKIDCAIFAC"; using Fn = Fn_GBKIDCAIFAC; };
    ::System::Void GBKIDCAIFAC(::EHKGGCKICFI a1, ::Il2CppList<::RPG::Client::ComicDessert::ComicDessertForumCommentViewModel*>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFPMDLIPONF_GBKIDCAIFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHKGGCKICFI, ::Il2CppList<::RPG::Client::ComicDessert::ComicDessertForumCommentViewModel*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFPMDLIPONF_GBKIDCAIFAC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HHDNIMDIHPF = ::RPG::Client::ComicDessert::ComicDessertForumCommentViewModel* (*)(void*, ::NOICEJKDOLF*, const ::MethodInfo*);
    struct Hook_HHDNIMDIHPF { static constexpr ::std::uintptr_t rva = 0x1774AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHDNIMDIHPF"; using Fn = Fn_HHDNIMDIHPF; };
    ::RPG::Client::ComicDessert::ComicDessertForumCommentViewModel* HHDNIMDIHPF(::NOICEJKDOLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFPMDLIPONF_HHDNIMDIHPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertForumCommentViewModel* (*)(void*, ::NOICEJKDOLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFPMDLIPONF_HHDNIMDIHPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDBDANINKHO = ::Il2CppObject* (*)(void*, ::NOICEJKDOLF*, const ::MethodInfo*);
    struct Hook_BDBDANINKHO { static constexpr ::std::uintptr_t rva = 0x1774B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBDANINKHO"; using Fn = Fn_BDBDANINKHO; };
    ::Il2CppObject* BDBDANINKHO(::NOICEJKDOLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFPMDLIPONF_BDBDANINKHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NOICEJKDOLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFPMDLIPONF_BDBDANINKHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMDEPEAIPJI = ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*);
    struct Hook_OMDEPEAIPJI { static constexpr ::std::uintptr_t rva = 0x1774ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMDEPEAIPJI"; using Fn = Fn_OMDEPEAIPJI; };
    ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* OMDEPEAIPJI(::EHKGGCKICFI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFPMDLIPONF_OMDEPEAIPJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFPMDLIPONF_OMDEPEAIPJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INPHLFDKKDB = ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* (*)(::NOICEJKDOLF*, const ::MethodInfo*);
    struct Hook_INPHLFDKKDB { static constexpr ::std::uintptr_t rva = 0x1774B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPHLFDKKDB"; using Fn = Fn_INPHLFDKKDB; };
    static ::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* INPHLFDKKDB(::NOICEJKDOLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFPMDLIPONF_INPHLFDKKDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertForumReplyViewModel* (*)(::NOICEJKDOLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFPMDLIPONF_INPHLFDKKDB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0x1774A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFPMDLIPONF_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFPMDLIPONF_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFPMDLIPONF) == 0x20, "HFPMDLIPONF size mismatch");
static_assert(offsetof(HFPMDLIPONF, IDHPPDHKJEM) == 0x10, "HFPMDLIPONF.IDHPPDHKJEM offset mismatch");
static_assert(offsetof(HFPMDLIPONF, ELMGBOCDNGC) == 0x18, "HFPMDLIPONF.ELMGBOCDNGC offset mismatch");
UNITYSDK_DIAG_POP
