#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FJOHALKABDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1723CB10)
#define FJOHALKABDJ_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1723CA30)
#define FJOHALKABDJ_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x1723CA40)
#define FJOHALKABDJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1723CA50)
#define FJOHALKABDJ_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1723CA60)
#define FJOHALKABDJ_GET_DECKSIZELIMIT_OFFSET UNITYSDK_OFFSET(0x1723CA70)
#define FJOHALKABDJ_SET_DECKSIZELIMIT_OFFSET UNITYSDK_OFFSET(0x1723CA80)
#define FJOHALKABDJ_PLOLOEBPKKN_OFFSET UNITYSDK_OFFSET(0x1723CA90)

namespace offsets {
struct FJOHALKABDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85790u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeckSizeLimit_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1723CB10u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1723CA30u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x1723CA40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1723CA50u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1723CA60u;
    static constexpr ::std::uintptr_t kRva_get_DeckSizeLimit = 0x1723CA70u;
    static constexpr ::std::uintptr_t kRva_set_DeckSizeLimit = 0x1723CA80u;
    static constexpr ::std::uintptr_t kRva_PLOLOEBPKKN = 0x1723CA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJOHALKABDJ_TypeDefinitionIndex = 85790u;
#pragma pack(push, 1)
class FJOHALKABDJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateRinHouguOwnerType m_Type_k_u_BackingField; // 0x10
    ::System::UInt32 m_DeckSizeLimit_k_u_BackingField; // 0x14
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1723CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOHALKABDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOHALKABDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1723CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::FateRinHouguOwnerType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOHALKABDJ_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOHALKABDJ_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x1723CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOHALKABDJ_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOHALKABDJ_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1723CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOHALKABDJ_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOHALKABDJ_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1723CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOHALKABDJ_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOHALKABDJ_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeckSizeLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeckSizeLimit { static constexpr ::std::uintptr_t rva = 0x1723CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeckSizeLimit"; using Fn = Fn_get_DeckSizeLimit; };
    ::System::UInt32 get_DeckSizeLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOHALKABDJ_GET_DECKSIZELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOHALKABDJ_GET_DECKSIZELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeckSizeLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DeckSizeLimit { static constexpr ::std::uintptr_t rva = 0x1723CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeckSizeLimit"; using Fn = Fn_set_DeckSizeLimit; };
    ::System::Void set_DeckSizeLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOHALKABDJ_SET_DECKSIZELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOHALKABDJ_SET_DECKSIZELIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLOLOEBPKKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PLOLOEBPKKN { static constexpr ::std::uintptr_t rva = 0x1723CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOLOEBPKKN"; using Fn = Fn_PLOLOEBPKKN; };
    ::System::Boolean PLOLOEBPKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOHALKABDJ_PLOLOEBPKKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOHALKABDJ_PLOLOEBPKKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJOHALKABDJ) == 0x28, "FJOHALKABDJ size mismatch");
static_assert(offsetof(FJOHALKABDJ, m_Type_k_u_BackingField) == 0x10, "FJOHALKABDJ.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(FJOHALKABDJ, m_DeckSizeLimit_k_u_BackingField) == 0x14, "FJOHALKABDJ.m_DeckSizeLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(FJOHALKABDJ, m_Name_k_u_BackingField) == 0x18, "FJOHALKABDJ.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
