#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGFMCMDIOLN_CTOR_OFFSET UNITYSDK_OFFSET(0xC6857C0)
#define LGFMCMDIOLN_GET_SELECTABLEAEONIDLIST_OFFSET UNITYSDK_OFFSET(0xC6852F0)
#define LGFMCMDIOLN_SET_SELECTABLEAEONIDLIST_OFFSET UNITYSDK_OFFSET(0xC685300)
#define LGFMCMDIOLN_GET_SELECTEDAEONID_OFFSET UNITYSDK_OFFSET(0xC685310)
#define LGFMCMDIOLN_SET_SELECTEDAEONID_OFFSET UNITYSDK_OFFSET(0xC685320)
#define LGFMCMDIOLN_GET_UNLOCKAEONENHANCENUM_OFFSET UNITYSDK_OFFSET(0xC685330)
#define LGFMCMDIOLN_SET_UNLOCKAEONENHANCENUM_OFFSET UNITYSDK_OFFSET(0xC685340)
#define LGFMCMDIOLN_HBDJMOCPNPF_OFFSET UNITYSDK_OFFSET(0xC685350)
#define LGFMCMDIOLN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC685430)
#define LGFMCMDIOLN_JDAGAGBMOLL_OFFSET UNITYSDK_OFFSET(0xC685500)
#define LGFMCMDIOLN_MGFOPCDKENG_OFFSET UNITYSDK_OFFSET(0xC685610)
#define LGFMCMDIOLN_IBBJJDDKKML_OFFSET UNITYSDK_OFFSET(0xC685710)
#define LGFMCMDIOLN_AGGLMDEGKBF_OFFSET UNITYSDK_OFFSET(0xC685770)

namespace offsets {
struct LGFMCMDIOLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70600u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CICOKEEDKBB = 0x10u;
    static constexpr ::std::size_t kField_m_SelectableAeonIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockAeonEnhanceNum_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SelectedAeonID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6857C0u;
    static constexpr ::std::uintptr_t kRva_get_SelectableAeonIDList = 0xC6852F0u;
    static constexpr ::std::uintptr_t kRva_set_SelectableAeonIDList = 0xC685300u;
    static constexpr ::std::uintptr_t kRva_get_SelectedAeonID = 0xC685310u;
    static constexpr ::std::uintptr_t kRva_set_SelectedAeonID = 0xC685320u;
    static constexpr ::std::uintptr_t kRva_get_UnlockAeonEnhanceNum = 0xC685330u;
    static constexpr ::std::uintptr_t kRva_set_UnlockAeonEnhanceNum = 0xC685340u;
    static constexpr ::std::uintptr_t kRva_HBDJMOCPNPF = 0xC685350u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC685430u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JDAGAGBMOLL = 0xC685500u;
    static constexpr ::std::uintptr_t kRva_MGFOPCDKENG = 0xC685610u;
    static constexpr ::std::uintptr_t kRva_IBBJJDDKKML = 0xC685710u;
    static constexpr ::std::uintptr_t kRva_AGGLMDEGKBF = 0xC685770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGFMCMDIOLN_TypeDefinitionIndex = 70600u;
#pragma pack(push, 1)
class LGFMCMDIOLN : public ::Il2CppObject {
public:
    ::RPG::Client::RogueAeonBuffInfo* CICOKEEDKBB; // 0x10
    ::Il2CppList<::System::UInt32>* m_SelectableAeonIDList_k_u_BackingField; // 0x18
    ::System::UInt32 m_UnlockAeonEnhanceNum_k_u_BackingField; // 0x20
    ::System::UInt32 m_SelectedAeonID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6857C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectableAeonIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectableAeonIDList { static constexpr ::std::uintptr_t rva = 0xC6852F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectableAeonIDList"; using Fn = Fn_get_SelectableAeonIDList; };
    ::Il2CppList<::System::UInt32>* get_SelectableAeonIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_GET_SELECTABLEAEONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_GET_SELECTABLEAEONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectableAeonIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SelectableAeonIDList { static constexpr ::std::uintptr_t rva = 0xC685300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectableAeonIDList"; using Fn = Fn_set_SelectableAeonIDList; };
    ::System::Void set_SelectableAeonIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_SET_SELECTABLEAEONIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_SET_SELECTABLEAEONIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedAeonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedAeonID { static constexpr ::std::uintptr_t rva = 0xC685310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedAeonID"; using Fn = Fn_get_SelectedAeonID; };
    ::System::UInt32 get_SelectedAeonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_GET_SELECTEDAEONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_GET_SELECTEDAEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedAeonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedAeonID { static constexpr ::std::uintptr_t rva = 0xC685320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedAeonID"; using Fn = Fn_set_SelectedAeonID; };
    ::System::Void set_SelectedAeonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_SET_SELECTEDAEONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_SET_SELECTEDAEONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockAeonEnhanceNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockAeonEnhanceNum { static constexpr ::std::uintptr_t rva = 0xC685330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockAeonEnhanceNum"; using Fn = Fn_get_UnlockAeonEnhanceNum; };
    ::System::UInt32 get_UnlockAeonEnhanceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_GET_UNLOCKAEONENHANCENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_GET_UNLOCKAEONENHANCENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockAeonEnhanceNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockAeonEnhanceNum { static constexpr ::std::uintptr_t rva = 0xC685340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockAeonEnhanceNum"; using Fn = Fn_set_UnlockAeonEnhanceNum; };
    ::System::Void set_UnlockAeonEnhanceNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_SET_UNLOCKAEONENHANCENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_SET_UNLOCKAEONENHANCENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBDJMOCPNPF = ::RPG::Client::RogueAeonBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_HBDJMOCPNPF { static constexpr ::std::uintptr_t rva = 0xC685350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBDJMOCPNPF"; using Fn = Fn_HBDJMOCPNPF; };
    ::RPG::Client::RogueAeonBuffInfo* HBDJMOCPNPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_HBDJMOCPNPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAeonBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_HBDJMOCPNPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC685430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JDAGAGBMOLL = ::System::Void (*)(void*, ::JIBBEEAIDIC*, const ::MethodInfo*);
    struct Hook_JDAGAGBMOLL { static constexpr ::std::uintptr_t rva = 0xC685500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGAGBMOLL"; using Fn = Fn_JDAGAGBMOLL; };
    ::System::Void JDAGAGBMOLL(::JIBBEEAIDIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_JDAGAGBMOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIBBEEAIDIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_JDAGAGBMOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFOPCDKENG = ::System::Void (*)(void*, ::GFGHGCIMKGA*, const ::MethodInfo*);
    struct Hook_MGFOPCDKENG { static constexpr ::std::uintptr_t rva = 0xC685610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGFOPCDKENG"; using Fn = Fn_MGFOPCDKENG; };
    ::System::Void MGFOPCDKENG(::GFGHGCIMKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_MGFOPCDKENG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFGHGCIMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_MGFOPCDKENG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBBJJDDKKML = ::System::Void (*)(void*, ::CIFCAIEDOLK*, const ::MethodInfo*);
    struct Hook_IBBJJDDKKML { static constexpr ::std::uintptr_t rva = 0xC685710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBJJDDKKML"; using Fn = Fn_IBBJJDDKKML; };
    ::System::Void IBBJJDDKKML(::CIFCAIEDOLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_IBBJJDDKKML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIFCAIEDOLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_IBBJJDDKKML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGGLMDEGKBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGGLMDEGKBF { static constexpr ::std::uintptr_t rva = 0xC685770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGGLMDEGKBF"; using Fn = Fn_AGGLMDEGKBF; };
    ::System::Void AGGLMDEGKBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMCMDIOLN_AGGLMDEGKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMCMDIOLN_AGGLMDEGKBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGFMCMDIOLN) == 0x28, "LGFMCMDIOLN size mismatch");
static_assert(offsetof(LGFMCMDIOLN, CICOKEEDKBB) == 0x10, "LGFMCMDIOLN.CICOKEEDKBB offset mismatch");
static_assert(offsetof(LGFMCMDIOLN, m_SelectableAeonIDList_k_u_BackingField) == 0x18, "LGFMCMDIOLN.m_SelectableAeonIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMCMDIOLN, m_UnlockAeonEnhanceNum_k_u_BackingField) == 0x20, "LGFMCMDIOLN.m_UnlockAeonEnhanceNum_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMCMDIOLN, m_SelectedAeonID_k_u_BackingField) == 0x24, "LGFMCMDIOLN.m_SelectedAeonID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
