#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define OAABGNOFOOC_CTOR_OFFSET UNITYSDK_OFFSET(0xCDD82C0)
#define OAABGNOFOOC_INIT_OFFSET UNITYSDK_OFFSET(0xCDD73E0)
#define OAABGNOFOOC_DGDGAPKGFBL_OFFSET UNITYSDK_OFFSET(0xCDD7680)
#define OAABGNOFOOC_ONPBLBMCIBN_OFFSET UNITYSDK_OFFSET(0xCDD7730)
#define OAABGNOFOOC_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xCDD78E0)
#define OAABGNOFOOC_HHIAJMNKPKL_OFFSET UNITYSDK_OFFSET(0xCDD7B10)
#define OAABGNOFOOC_LJOFDEEGADD_OFFSET UNITYSDK_OFFSET(0xCDD7C10)
#define OAABGNOFOOC_GHOJBCGPEOH_OFFSET UNITYSDK_OFFSET(0xCDD8120)
#define OAABGNOFOOC_HMEKHMKNDLB_OFFSET UNITYSDK_OFFSET(0xCDD8010)
#define OAABGNOFOOC_GCGDGBDOFMP_OFFSET UNITYSDK_OFFSET(0xCDD81A0)
#define OAABGNOFOOC_GET_ACTIVITYREBATEDATADICT_OFFSET UNITYSDK_OFFSET(0xCDD82A0)
#define OAABGNOFOOC_SET_ACTIVITYREBATEDATADICT_OFFSET UNITYSDK_OFFSET(0xCDD82B0)

namespace offsets {
struct OAABGNOFOOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64493u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityRebateDataDict_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDD82C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xCDD73E0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_DGDGAPKGFBL = 0xCDD7680u;
    static constexpr ::std::uintptr_t kRva_ONPBLBMCIBN = 0xCDD7730u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xCDD78E0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_HHIAJMNKPKL = 0xCDD7B10u;
    static constexpr ::std::uintptr_t kRva_LJOFDEEGADD = 0xCDD7C10u;
    static constexpr ::std::uintptr_t kRva_GHOJBCGPEOH = 0xCDD8120u;
    static constexpr ::std::uintptr_t kRva_HMEKHMKNDLB = 0xCDD8010u;
    static constexpr ::std::uintptr_t kRva_GCGDGBDOFMP = 0xCDD81A0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityRebateDataDict = 0xCDD82A0u;
    static constexpr ::std::uintptr_t kRva_set_ActivityRebateDataDict = 0xCDD82B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAABGNOFOOC_TypeDefinitionIndex = 64493u;
#pragma pack(push, 1)
class OAABGNOFOOC : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRebateData*>* m_ActivityRebateDataDict_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDD82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xCDD73E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DGDGAPKGFBL = ::RPG::Client::ActivityRebateData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DGDGAPKGFBL { static constexpr ::std::uintptr_t rva = 0xCDD7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDGAPKGFBL"; using Fn = Fn_DGDGAPKGFBL; };
    ::RPG::Client::ActivityRebateData* DGDGAPKGFBL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_DGDGAPKGFBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRebateData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_DGDGAPKGFBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONPBLBMCIBN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONPBLBMCIBN { static constexpr ::std::uintptr_t rva = 0xCDD7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPBLBMCIBN"; using Fn = Fn_ONPBLBMCIBN; };
    ::System::Void ONPBLBMCIBN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_ONPBLBMCIBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_ONPBLBMCIBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xCDD78E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HHIAJMNKPKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHIAJMNKPKL { static constexpr ::std::uintptr_t rva = 0xCDD7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHIAJMNKPKL"; using Fn = Fn_HHIAJMNKPKL; };
    ::System::Void HHIAJMNKPKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_HHIAJMNKPKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_HHIAJMNKPKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJOFDEEGADD = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJOFDEEGADD { static constexpr ::std::uintptr_t rva = 0xCDD7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJOFDEEGADD"; using Fn = Fn_LJOFDEEGADD; };
    ::System::Void LJOFDEEGADD(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_LJOFDEEGADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_LJOFDEEGADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHOJBCGPEOH = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GHOJBCGPEOH { static constexpr ::std::uintptr_t rva = 0xCDD8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHOJBCGPEOH"; using Fn = Fn_GHOJBCGPEOH; };
    ::System::Void GHOJBCGPEOH(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_GHOJBCGPEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_GHOJBCGPEOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMEKHMKNDLB = ::System::Void (*)(void*, ::FOEPMKFEJMK*, const ::MethodInfo*);
    struct Hook_HMEKHMKNDLB { static constexpr ::std::uintptr_t rva = 0xCDD8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMEKHMKNDLB"; using Fn = Fn_HMEKHMKNDLB; };
    ::System::Void HMEKHMKNDLB(::FOEPMKFEJMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_HMEKHMKNDLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOEPMKFEJMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_HMEKHMKNDLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCGDGBDOFMP = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GCGDGBDOFMP { static constexpr ::std::uintptr_t rva = 0xCDD81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCGDGBDOFMP"; using Fn = Fn_GCGDGBDOFMP; };
    ::System::Void GCGDGBDOFMP(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_GCGDGBDOFMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_GCGDGBDOFMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ActivityRebateDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRebateData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityRebateDataDict { static constexpr ::std::uintptr_t rva = 0xCDD82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityRebateDataDict"; using Fn = Fn_get_ActivityRebateDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRebateData*>* get_ActivityRebateDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_GET_ACTIVITYREBATEDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRebateData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_GET_ACTIVITYREBATEDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityRebateDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRebateData*>*, const ::MethodInfo*);
    struct Hook_set_ActivityRebateDataDict { static constexpr ::std::uintptr_t rva = 0xCDD82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityRebateDataDict"; using Fn = Fn_set_ActivityRebateDataDict; };
    ::System::Void set_ActivityRebateDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRebateData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAABGNOFOOC_SET_ACTIVITYREBATEDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRebateData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAABGNOFOOC_SET_ACTIVITYREBATEDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAABGNOFOOC) == 0x18, "OAABGNOFOOC size mismatch");
static_assert(offsetof(OAABGNOFOOC, m_ActivityRebateDataDict_k_u_BackingField) == 0x10, "OAABGNOFOOC.m_ActivityRebateDataDict_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
