#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KMEKEGHGMOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC495420)
#define KMEKEGHGMOE_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xC494FA0)
#define KMEKEGHGMOE_GET_ENTRY_OFFSET UNITYSDK_OFFSET(0xC494FB0)
#define KMEKEGHGMOE_SET_ENTRY_OFFSET UNITYSDK_OFFSET(0xC494FC0)
#define KMEKEGHGMOE_IAGAMIOCGDB_OFFSET UNITYSDK_OFFSET(0xC494FD0)
#define KMEKEGHGMOE_ENJBMALFJEH_OFFSET UNITYSDK_OFFSET(0xC495010)
#define KMEKEGHGMOE_DMDCGNNEMML_OFFSET UNITYSDK_OFFSET(0xC495050)
#define KMEKEGHGMOE_CLGJLBLKHNF_OFFSET UNITYSDK_OFFSET(0xC495090)
#define KMEKEGHGMOE_AFIHKDFGIHC_OFFSET UNITYSDK_OFFSET(0xC4950E0)
#define KMEKEGHGMOE_NJNGHBFJENE_OFFSET UNITYSDK_OFFSET(0xC495150)
#define KMEKEGHGMOE_BMLMFLPCNBN_OFFSET UNITYSDK_OFFSET(0xC4951C0)
#define KMEKEGHGMOE_GBNCPKONMDF_OFFSET UNITYSDK_OFFSET(0xC495210)
#define KMEKEGHGMOE_GET_TALKS_OFFSET UNITYSDK_OFFSET(0xC495260)
#define KMEKEGHGMOE_SET_TALKS_OFFSET UNITYSDK_OFFSET(0xC495270)
#define KMEKEGHGMOE_GET_STORYFINISHTALKS_OFFSET UNITYSDK_OFFSET(0xC495280)
#define KMEKEGHGMOE_SET_STORYFINISHTALKS_OFFSET UNITYSDK_OFFSET(0xC495290)
#define KMEKEGHGMOE_HOEFCBJIALG_OFFSET UNITYSDK_OFFSET(0xC4952A0)
#define KMEKEGHGMOE_MBEPMGHJDEC_OFFSET UNITYSDK_OFFSET(0xC4952E0)
#define KMEKEGHGMOE_NLONNOPLGLL_OFFSET UNITYSDK_OFFSET(0xC495320)
#define KMEKEGHGMOE_PONEMADJBDB_OFFSET UNITYSDK_OFFSET(0xC495360)
#define KMEKEGHGMOE_BDOCJHINLMK_OFFSET UNITYSDK_OFFSET(0xC4953A0)
#define KMEKEGHGMOE_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xC4953E0)

namespace offsets {
struct KMEKEGHGMOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87671u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryFinishTalks_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Talks_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Entry_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EntryID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC495420u;
    static constexpr ::std::uintptr_t kRva_get_EntryID = 0xC494FA0u;
    static constexpr int kSlot_get_EntryID = 4;
    static constexpr ::std::uintptr_t kRva_get_Entry = 0xC494FB0u;
    static constexpr int kSlot_get_Entry = 5;
    static constexpr ::std::uintptr_t kRva_set_Entry = 0xC494FC0u;
    static constexpr int kSlot_LICEAJDINOM = 6;
    static constexpr int kSlot_MLMGEFIOION = 7;
    static constexpr int kSlot_LNLMELEFIKE = 8;
    static constexpr ::std::uintptr_t kRva_IAGAMIOCGDB = 0xC494FD0u;
    static constexpr int kSlot_IAGAMIOCGDB = 28;
    static constexpr ::std::uintptr_t kRva_ENJBMALFJEH = 0xC495010u;
    static constexpr int kSlot_ENJBMALFJEH = 29;
    static constexpr ::std::uintptr_t kRva_DMDCGNNEMML = 0xC495050u;
    static constexpr int kSlot_DMDCGNNEMML = 30;
    static constexpr ::std::uintptr_t kRva_CLGJLBLKHNF = 0xC495090u;
    static constexpr int kSlot_CLGJLBLKHNF = 31;
    static constexpr ::std::uintptr_t kRva_AFIHKDFGIHC = 0xC4950E0u;
    static constexpr int kSlot_AFIHKDFGIHC = 32;
    static constexpr ::std::uintptr_t kRva_NJNGHBFJENE = 0xC495150u;
    static constexpr int kSlot_NJNGHBFJENE = 33;
    static constexpr ::std::uintptr_t kRva_BMLMFLPCNBN = 0xC4951C0u;
    static constexpr int kSlot_BMLMFLPCNBN = 34;
    static constexpr ::std::uintptr_t kRva_GBNCPKONMDF = 0xC495210u;
    static constexpr int kSlot_GBNCPKONMDF = 35;
    static constexpr ::std::uintptr_t kRva_get_Talks = 0xC495260u;
    static constexpr int kSlot_get_Talks = 36;
    static constexpr ::std::uintptr_t kRva_set_Talks = 0xC495270u;
    static constexpr int kSlot_set_Talks = 37;
    static constexpr ::std::uintptr_t kRva_get_StoryFinishTalks = 0xC495280u;
    static constexpr int kSlot_get_StoryFinishTalks = 38;
    static constexpr ::std::uintptr_t kRva_set_StoryFinishTalks = 0xC495290u;
    static constexpr int kSlot_set_StoryFinishTalks = 39;
    static constexpr ::std::uintptr_t kRva_HOEFCBJIALG = 0xC4952A0u;
    static constexpr int kSlot_HOEFCBJIALG = 40;
    static constexpr ::std::uintptr_t kRva_MBEPMGHJDEC = 0xC4952E0u;
    static constexpr int kSlot_MBEPMGHJDEC = 41;
    static constexpr ::std::uintptr_t kRva_NLONNOPLGLL = 0xC495320u;
    static constexpr int kSlot_NLONNOPLGLL = 42;
    static constexpr ::std::uintptr_t kRva_PONEMADJBDB = 0xC495360u;
    static constexpr int kSlot_PONEMADJBDB = 43;
    static constexpr ::std::uintptr_t kRva_BDOCJHINLMK = 0xC4953A0u;
    static constexpr int kSlot_BDOCJHINLMK = 44;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0xC4953E0u;
    static constexpr int kSlot_GNNPFBBMFLA = 45;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMEKEGHGMOE_TypeDefinitionIndex = 87671u;
#pragma pack(push, 1)
class KMEKEGHGMOE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_StoryFinishTalks_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Talks_k_u_BackingField; // 0x18
    ::EOILLAEEDLN* m_Entry_k_u_BackingField; // 0x20
    ::System::UInt32 m_EntryID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC495420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryID { static constexpr ::std::uintptr_t rva = 0xC494FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EntryID"; using Fn = Fn_get_EntryID; };
    ::System::UInt32 get_EntryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_GET_ENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_GET_ENTRYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntryID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Entry = ::EOILLAEEDLN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entry { static constexpr ::std::uintptr_t rva = 0xC494FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Entry"; using Fn = Fn_get_Entry; };
    ::EOILLAEEDLN* get_Entry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_GET_ENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOILLAEEDLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_GET_ENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EOILLAEEDLN* CallVirtual_get_Entry() {
        return ::unitysdk::invoke_virtual<::EOILLAEEDLN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Entry = ::System::Void (*)(void*, ::EOILLAEEDLN*, const ::MethodInfo*);
    struct Hook_set_Entry { static constexpr ::std::uintptr_t rva = 0xC494FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entry"; using Fn = Fn_set_Entry; };
    ::System::Void set_Entry(::EOILLAEEDLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_SET_ENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOILLAEEDLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_SET_ENTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind CallVirtual_LICEAJDINOM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityBangboo::BangbooCatalogContentKind>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    ::RPG::Client::TextID CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    ::System::String* CallVirtual_LNLMELEFIKE() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IAGAMIOCGDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IAGAMIOCGDB { static constexpr ::std::uintptr_t rva = 0xC494FD0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "IAGAMIOCGDB"; using Fn = Fn_IAGAMIOCGDB; };
    ::System::UInt32 IAGAMIOCGDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_IAGAMIOCGDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_IAGAMIOCGDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_IAGAMIOCGDB() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_ENJBMALFJEH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENJBMALFJEH { static constexpr ::std::uintptr_t rva = 0xC495010u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ENJBMALFJEH"; using Fn = Fn_ENJBMALFJEH; };
    ::System::UInt32 ENJBMALFJEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_ENJBMALFJEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_ENJBMALFJEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ENJBMALFJEH() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_DMDCGNNEMML = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DMDCGNNEMML { static constexpr ::std::uintptr_t rva = 0xC495050u; static constexpr int slot = 30; static constexpr ::std::string_view name = "DMDCGNNEMML"; using Fn = Fn_DMDCGNNEMML; };
    ::System::UInt32 DMDCGNNEMML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_DMDCGNNEMML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_DMDCGNNEMML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_DMDCGNNEMML() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_CLGJLBLKHNF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CLGJLBLKHNF { static constexpr ::std::uintptr_t rva = 0xC495090u; static constexpr int slot = 31; static constexpr ::std::string_view name = "CLGJLBLKHNF"; using Fn = Fn_CLGJLBLKHNF; };
    ::System::String* CLGJLBLKHNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_CLGJLBLKHNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_CLGJLBLKHNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_CLGJLBLKHNF() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_AFIHKDFGIHC = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_AFIHKDFGIHC { static constexpr ::std::uintptr_t rva = 0xC4950E0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "AFIHKDFGIHC"; using Fn = Fn_AFIHKDFGIHC; };
    ::RPG::Client::TextID AFIHKDFGIHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_AFIHKDFGIHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_AFIHKDFGIHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_AFIHKDFGIHC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_NJNGHBFJENE = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NJNGHBFJENE { static constexpr ::std::uintptr_t rva = 0xC495150u; static constexpr int slot = 33; static constexpr ::std::string_view name = "NJNGHBFJENE"; using Fn = Fn_NJNGHBFJENE; };
    ::RPG::Client::TextID NJNGHBFJENE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_NJNGHBFJENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_NJNGHBFJENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_NJNGHBFJENE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_BMLMFLPCNBN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BMLMFLPCNBN { static constexpr ::std::uintptr_t rva = 0xC4951C0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BMLMFLPCNBN"; using Fn = Fn_BMLMFLPCNBN; };
    ::Il2CppObject* BMLMFLPCNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_BMLMFLPCNBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_BMLMFLPCNBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BMLMFLPCNBN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_GBNCPKONMDF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GBNCPKONMDF { static constexpr ::std::uintptr_t rva = 0xC495210u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GBNCPKONMDF"; using Fn = Fn_GBNCPKONMDF; };
    ::Il2CppObject* GBNCPKONMDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_GBNCPKONMDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_GBNCPKONMDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GBNCPKONMDF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_Talks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Talks { static constexpr ::std::uintptr_t rva = 0xC495260u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_Talks"; using Fn = Fn_get_Talks; };
    ::Il2CppObject* get_Talks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_GET_TALKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_GET_TALKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Talks() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_set_Talks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Talks { static constexpr ::std::uintptr_t rva = 0xC495270u; static constexpr int slot = 37; static constexpr ::std::string_view name = "set_Talks"; using Fn = Fn_set_Talks; };
    ::System::Void set_Talks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_SET_TALKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_SET_TALKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Talks(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_get_StoryFinishTalks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryFinishTalks { static constexpr ::std::uintptr_t rva = 0xC495280u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_StoryFinishTalks"; using Fn = Fn_get_StoryFinishTalks; };
    ::Il2CppObject* get_StoryFinishTalks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_GET_STORYFINISHTALKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_GET_STORYFINISHTALKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_StoryFinishTalks() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_set_StoryFinishTalks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_StoryFinishTalks { static constexpr ::std::uintptr_t rva = 0xC495290u; static constexpr int slot = 39; static constexpr ::std::string_view name = "set_StoryFinishTalks"; using Fn = Fn_set_StoryFinishTalks; };
    ::System::Void set_StoryFinishTalks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_SET_STORYFINISHTALKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_SET_STORYFINISHTALKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_StoryFinishTalks(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_HOEFCBJIALG = ::LBMMLEBACJL* (*)(void*, const ::MethodInfo*);
    struct Hook_HOEFCBJIALG { static constexpr ::std::uintptr_t rva = 0xC4952A0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "HOEFCBJIALG"; using Fn = Fn_HOEFCBJIALG; };
    ::LBMMLEBACJL* HOEFCBJIALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_HOEFCBJIALG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBMMLEBACJL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_HOEFCBJIALG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LBMMLEBACJL* CallVirtual_HOEFCBJIALG() {
        return ::unitysdk::invoke_virtual<::LBMMLEBACJL*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_MBEPMGHJDEC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MBEPMGHJDEC { static constexpr ::std::uintptr_t rva = 0xC4952E0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "MBEPMGHJDEC"; using Fn = Fn_MBEPMGHJDEC; };
    ::System::Boolean MBEPMGHJDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_MBEPMGHJDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_MBEPMGHJDEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MBEPMGHJDEC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_NLONNOPLGLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLONNOPLGLL { static constexpr ::std::uintptr_t rva = 0xC495320u; static constexpr int slot = 42; static constexpr ::std::string_view name = "NLONNOPLGLL"; using Fn = Fn_NLONNOPLGLL; };
    ::System::Boolean NLONNOPLGLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_NLONNOPLGLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_NLONNOPLGLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NLONNOPLGLL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_PONEMADJBDB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PONEMADJBDB { static constexpr ::std::uintptr_t rva = 0xC495360u; static constexpr int slot = 43; static constexpr ::std::string_view name = "PONEMADJBDB"; using Fn = Fn_PONEMADJBDB; };
    ::System::Boolean PONEMADJBDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_PONEMADJBDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_PONEMADJBDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PONEMADJBDB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_BDOCJHINLMK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDOCJHINLMK { static constexpr ::std::uintptr_t rva = 0xC4953A0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "BDOCJHINLMK"; using Fn = Fn_BDOCJHINLMK; };
    ::System::Boolean BDOCJHINLMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_BDOCJHINLMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_BDOCJHINLMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BDOCJHINLMK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0xC4953E0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEKEGHGMOE_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEKEGHGMOE_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNNPFBBMFLA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMEKEGHGMOE) == 0x30, "KMEKEGHGMOE size mismatch");
static_assert(offsetof(KMEKEGHGMOE, m_StoryFinishTalks_k_u_BackingField) == 0x10, "KMEKEGHGMOE.m_StoryFinishTalks_k_u_BackingField offset mismatch");
static_assert(offsetof(KMEKEGHGMOE, m_Talks_k_u_BackingField) == 0x18, "KMEKEGHGMOE.m_Talks_k_u_BackingField offset mismatch");
static_assert(offsetof(KMEKEGHGMOE, m_Entry_k_u_BackingField) == 0x20, "KMEKEGHGMOE.m_Entry_k_u_BackingField offset mismatch");
static_assert(offsetof(KMEKEGHGMOE, m_EntryID_k_u_BackingField) == 0x28, "KMEKEGHGMOE.m_EntryID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
