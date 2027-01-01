#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEDCLDPMDAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8EFA90)
#define MEDCLDPMDAA_GET_TABS_OFFSET UNITYSDK_OFFSET(0xC8EFCC0)
#define MEDCLDPMDAA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC8EFCD0)
#define MEDCLDPMDAA_GET_ARCHIVETIMETEXT_OFFSET UNITYSDK_OFFSET(0xC8EFCE0)
#define MEDCLDPMDAA_GET_VERSIONTEXT_OFFSET UNITYSDK_OFFSET(0xC8EFCF0)
#define MEDCLDPMDAA_GET_SELECTEDTABINDEX_OFFSET UNITYSDK_OFFSET(0xC8EFD00)
#define MEDCLDPMDAA_GET_ISFAVOUR_OFFSET UNITYSDK_OFFSET(0xC8EFD10)
#define MEDCLDPMDAA_GET_FAVOURTEXT_OFFSET UNITYSDK_OFFSET(0xC8EFD20)
#define MEDCLDPMDAA_MAFKACBNNIJ_OFFSET UNITYSDK_OFFSET(0xC8EFD30)
#define MEDCLDPMDAA_NJHJMCAOCBC_OFFSET UNITYSDK_OFFSET(0xC8EFDF0)
#define MEDCLDPMDAA_ADD_EXITREQUESTED_OFFSET UNITYSDK_OFFSET(0xC8EFEB0)
#define MEDCLDPMDAA_REMOVE_EXITREQUESTED_OFFSET UNITYSDK_OFFSET(0xC8EFF10)
#define MEDCLDPMDAA_GET_ONFAVOURCOMMAND_B_24_0_OFFSET UNITYSDK_OFFSET(0xC8EFF70)
#define MEDCLDPMDAA_GET_ONEXITCOMMAND_B_27_0_OFFSET UNITYSDK_OFFSET(0xC8F0090)

namespace offsets {
struct MEDCLDPMDAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76816u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFavour_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ExitRequested = 0x18u;
    static constexpr ::std::size_t kField_m_FavourText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFFLPAOPOHA = 0x28u;
    static constexpr ::std::size_t kField_FKPDLPNELCO = 0x30u;
    static constexpr ::std::size_t kField_m_VersionText_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Tabs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SelectedTabIndex_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ArchiveTimeText_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8EFA90u;
    static constexpr ::std::uintptr_t kRva_get_Tabs = 0xC8EFCC0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xC8EFCD0u;
    static constexpr ::std::uintptr_t kRva_get_ArchiveTimeText = 0xC8EFCE0u;
    static constexpr ::std::uintptr_t kRva_get_VersionText = 0xC8EFCF0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedTabIndex = 0xC8EFD00u;
    static constexpr ::std::uintptr_t kRva_get_IsFavour = 0xC8EFD10u;
    static constexpr ::std::uintptr_t kRva_get_FavourText = 0xC8EFD20u;
    static constexpr ::std::uintptr_t kRva_MAFKACBNNIJ = 0xC8EFD30u;
    static constexpr ::std::uintptr_t kRva_NJHJMCAOCBC = 0xC8EFDF0u;
    static constexpr ::std::uintptr_t kRva_add_ExitRequested = 0xC8EFEB0u;
    static constexpr ::std::uintptr_t kRva_remove_ExitRequested = 0xC8EFF10u;
    static constexpr ::std::uintptr_t kRva__get_OnFavourCommand_b_u_24_0 = 0xC8EFF70u;
    static constexpr ::std::uintptr_t kRva__get_OnExitCommand_b_u_27_0 = 0xC8F0090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEDCLDPMDAA_TypeDefinitionIndex = 76816u;
#pragma pack(push, 1)
class MEDCLDPMDAA : public ::Il2CppObject {
public:
    using u_u_c = ::MEDCLDPMDAA__u_u_c;
    ::Il2CppObject* m_IsFavour_k_u_BackingField; // 0x10
    ::System::Action* ExitRequested; // 0x18
    ::Il2CppObject* m_FavourText_k_u_BackingField; // 0x20
    ::Sofa::Core::SimpleCommand* GFFLPAOPOHA; // 0x28
    ::Sofa::Core::SimpleCommand* FKPDLPNELCO; // 0x30
    ::System::String* m_VersionText_k_u_BackingField; // 0x38
    ::Il2CppObject* m_Tabs_k_u_BackingField; // 0x40
    ::Il2CppObject* m_SelectedTabIndex_k_u_BackingField; // 0x48
    ::System::String* m_ArchiveTimeText_k_u_BackingField; // 0x50
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8EFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Tabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tabs { static constexpr ::std::uintptr_t rva = 0xC8EFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tabs"; using Fn = Fn_get_Tabs; };
    ::Il2CppObject* get_Tabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_GET_TABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_GET_TABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xC8EFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArchiveTimeText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArchiveTimeText { static constexpr ::std::uintptr_t rva = 0xC8EFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArchiveTimeText"; using Fn = Fn_get_ArchiveTimeText; };
    ::System::String* get_ArchiveTimeText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_GET_ARCHIVETIMETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_GET_ARCHIVETIMETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VersionText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersionText { static constexpr ::std::uintptr_t rva = 0xC8EFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersionText"; using Fn = Fn_get_VersionText; };
    ::System::String* get_VersionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_GET_VERSIONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_GET_VERSIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedTabIndex = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTabIndex { static constexpr ::std::uintptr_t rva = 0xC8EFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedTabIndex"; using Fn = Fn_get_SelectedTabIndex; };
    ::Il2CppObject* get_SelectedTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_GET_SELECTEDTABINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_GET_SELECTEDTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFavour = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFavour { static constexpr ::std::uintptr_t rva = 0xC8EFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFavour"; using Fn = Fn_get_IsFavour; };
    ::Il2CppObject* get_IsFavour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_GET_ISFAVOUR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_GET_ISFAVOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FavourText = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FavourText { static constexpr ::std::uintptr_t rva = 0xC8EFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FavourText"; using Fn = Fn_get_FavourText; };
    ::Il2CppObject* get_FavourText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_GET_FAVOURTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_GET_FAVOURTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAFKACBNNIJ = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_MAFKACBNNIJ { static constexpr ::std::uintptr_t rva = 0xC8EFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFKACBNNIJ"; using Fn = Fn_MAFKACBNNIJ; };
    ::CEEGMMCFCBG* MAFKACBNNIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_MAFKACBNNIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_MAFKACBNNIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJHJMCAOCBC = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_NJHJMCAOCBC { static constexpr ::std::uintptr_t rva = 0xC8EFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHJMCAOCBC"; using Fn = Fn_NJHJMCAOCBC; };
    ::CEEGMMCFCBG* NJHJMCAOCBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_NJHJMCAOCBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_NJHJMCAOCBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ExitRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_ExitRequested { static constexpr ::std::uintptr_t rva = 0xC8EFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ExitRequested"; using Fn = Fn_add_ExitRequested; };
    ::System::Void add_ExitRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_ADD_EXITREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_ADD_EXITREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ExitRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_ExitRequested { static constexpr ::std::uintptr_t rva = 0xC8EFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ExitRequested"; using Fn = Fn_remove_ExitRequested; };
    ::System::Void remove_ExitRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_REMOVE_EXITREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_REMOVE_EXITREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_OnFavourCommand_b_u_24_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_OnFavourCommand_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xC8EFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_OnFavourCommand>b__24_0"; using Fn = Fn__get_OnFavourCommand_b_u_24_0; };
    ::System::Void _get_OnFavourCommand_b_u_24_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_GET_ONFAVOURCOMMAND_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_GET_ONFAVOURCOMMAND_B_24_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_OnExitCommand_b_u_27_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_OnExitCommand_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xC8F0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_OnExitCommand>b__27_0"; using Fn = Fn__get_OnExitCommand_b_u_27_0; };
    ::System::Void _get_OnExitCommand_b_u_27_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCLDPMDAA_GET_ONEXITCOMMAND_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCLDPMDAA_GET_ONEXITCOMMAND_B_27_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEDCLDPMDAA) == 0x60, "MEDCLDPMDAA size mismatch");
static_assert(offsetof(MEDCLDPMDAA, m_IsFavour_k_u_BackingField) == 0x10, "MEDCLDPMDAA.m_IsFavour_k_u_BackingField offset mismatch");
static_assert(offsetof(MEDCLDPMDAA, ExitRequested) == 0x18, "MEDCLDPMDAA.ExitRequested offset mismatch");
static_assert(offsetof(MEDCLDPMDAA, m_FavourText_k_u_BackingField) == 0x20, "MEDCLDPMDAA.m_FavourText_k_u_BackingField offset mismatch");
static_assert(offsetof(MEDCLDPMDAA, GFFLPAOPOHA) == 0x28, "MEDCLDPMDAA.GFFLPAOPOHA offset mismatch");
static_assert(offsetof(MEDCLDPMDAA, FKPDLPNELCO) == 0x30, "MEDCLDPMDAA.FKPDLPNELCO offset mismatch");
static_assert(offsetof(MEDCLDPMDAA, m_VersionText_k_u_BackingField) == 0x38, "MEDCLDPMDAA.m_VersionText_k_u_BackingField offset mismatch");
static_assert(offsetof(MEDCLDPMDAA, m_Tabs_k_u_BackingField) == 0x40, "MEDCLDPMDAA.m_Tabs_k_u_BackingField offset mismatch");
static_assert(offsetof(MEDCLDPMDAA, m_SelectedTabIndex_k_u_BackingField) == 0x48, "MEDCLDPMDAA.m_SelectedTabIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(MEDCLDPMDAA, m_ArchiveTimeText_k_u_BackingField) == 0x50, "MEDCLDPMDAA.m_ArchiveTimeText_k_u_BackingField offset mismatch");
static_assert(offsetof(MEDCLDPMDAA, m_IsFinished_k_u_BackingField) == 0x58, "MEDCLDPMDAA.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
