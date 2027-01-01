#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ENPEFNKMGJA_CTOR_OFFSET UNITYSDK_OFFSET(0x16F90BD0)
#define ENPEFNKMGJA_GET_PARTNERACTORICON_OFFSET UNITYSDK_OFFSET(0x16F90B70)
#define ENPEFNKMGJA_SET_PARTNERACTORICON_OFFSET UNITYSDK_OFFSET(0x16F90B80)
#define ENPEFNKMGJA_GET_PARTNERACTORNAME_OFFSET UNITYSDK_OFFSET(0x16F90B90)
#define ENPEFNKMGJA_SET_PARTNERACTORNAME_OFFSET UNITYSDK_OFFSET(0x16F90BA0)
#define ENPEFNKMGJA_GET_INCOMEINCREASEPERCENT_OFFSET UNITYSDK_OFFSET(0x16F90BB0)
#define ENPEFNKMGJA_SET_INCOMEINCREASEPERCENT_OFFSET UNITYSDK_OFFSET(0x16F90BC0)

namespace offsets {
struct ENPEFNKMGJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84438u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PartnerActorIcon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PartnerActorName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IncomeIncreasePercent_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F90BD0u;
    static constexpr ::std::uintptr_t kRva_get_PartnerActorIcon = 0x16F90B70u;
    static constexpr int kSlot_get_PartnerActorIcon = 4;
    static constexpr ::std::uintptr_t kRva_set_PartnerActorIcon = 0x16F90B80u;
    static constexpr ::std::uintptr_t kRva_get_PartnerActorName = 0x16F90B90u;
    static constexpr int kSlot_get_PartnerActorName = 5;
    static constexpr ::std::uintptr_t kRva_set_PartnerActorName = 0x16F90BA0u;
    static constexpr ::std::uintptr_t kRva_get_IncomeIncreasePercent = 0x16F90BB0u;
    static constexpr int kSlot_get_IncomeIncreasePercent = 6;
    static constexpr ::std::uintptr_t kRva_set_IncomeIncreasePercent = 0x16F90BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENPEFNKMGJA_TypeDefinitionIndex = 84438u;
#pragma pack(push, 1)
class ENPEFNKMGJA : public ::Il2CppObject {
public:
    using DEFOKEBKHMI = ::ENPEFNKMGJA__DEFOKEBKHMI;
    ::System::String* m_PartnerActorIcon_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_PartnerActorName_k_u_BackingField; // 0x18
    ::System::Int32 m_IncomeIncreasePercent_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F90BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEFNKMGJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEFNKMGJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PartnerActorIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnerActorIcon { static constexpr ::std::uintptr_t rva = 0x16F90B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PartnerActorIcon"; using Fn = Fn_get_PartnerActorIcon; };
    ::System::String* get_PartnerActorIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEFNKMGJA_GET_PARTNERACTORICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEFNKMGJA_GET_PARTNERACTORICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PartnerActorIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_PartnerActorIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PartnerActorIcon { static constexpr ::std::uintptr_t rva = 0x16F90B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartnerActorIcon"; using Fn = Fn_set_PartnerActorIcon; };
    ::System::Void set_PartnerActorIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEFNKMGJA_SET_PARTNERACTORICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEFNKMGJA_SET_PARTNERACTORICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PartnerActorName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnerActorName { static constexpr ::std::uintptr_t rva = 0x16F90B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PartnerActorName"; using Fn = Fn_get_PartnerActorName; };
    ::RPG::Client::TextID get_PartnerActorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEFNKMGJA_GET_PARTNERACTORNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEFNKMGJA_GET_PARTNERACTORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_PartnerActorName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_PartnerActorName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PartnerActorName { static constexpr ::std::uintptr_t rva = 0x16F90BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartnerActorName"; using Fn = Fn_set_PartnerActorName; };
    ::System::Void set_PartnerActorName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEFNKMGJA_SET_PARTNERACTORNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEFNKMGJA_SET_PARTNERACTORNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncomeIncreasePercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomeIncreasePercent { static constexpr ::std::uintptr_t rva = 0x16F90BB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IncomeIncreasePercent"; using Fn = Fn_get_IncomeIncreasePercent; };
    ::System::Int32 get_IncomeIncreasePercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEFNKMGJA_GET_INCOMEINCREASEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEFNKMGJA_GET_INCOMEINCREASEPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_IncomeIncreasePercent() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IncomeIncreasePercent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IncomeIncreasePercent { static constexpr ::std::uintptr_t rva = 0x16F90BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncomeIncreasePercent"; using Fn = Fn_set_IncomeIncreasePercent; };
    ::System::Void set_IncomeIncreasePercent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEFNKMGJA_SET_INCOMEINCREASEPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEFNKMGJA_SET_INCOMEINCREASEPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENPEFNKMGJA) == 0x30, "ENPEFNKMGJA size mismatch");
static_assert(offsetof(ENPEFNKMGJA, m_PartnerActorIcon_k_u_BackingField) == 0x10, "ENPEFNKMGJA.m_PartnerActorIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(ENPEFNKMGJA, m_PartnerActorName_k_u_BackingField) == 0x18, "ENPEFNKMGJA.m_PartnerActorName_k_u_BackingField offset mismatch");
static_assert(offsetof(ENPEFNKMGJA, m_IncomeIncreasePercent_k_u_BackingField) == 0x28, "ENPEFNKMGJA.m_IncomeIncreasePercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
