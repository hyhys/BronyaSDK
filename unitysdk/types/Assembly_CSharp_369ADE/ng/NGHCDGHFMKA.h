#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NGHCDGHFMKA_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2A030)
#define NGHCDGHFMKA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC29F70)
#define NGHCDGHFMKA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCC2A040)
#define NGHCDGHFMKA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCC2A050)
#define NGHCDGHFMKA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xCC2A060)
#define NGHCDGHFMKA_SET_RARITY_OFFSET UNITYSDK_OFFSET(0xCC2A070)

namespace offsets {
struct NGHCDGHFMKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78651u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC2A030u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC29F70u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xCC2A040u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xCC2A050u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xCC2A060u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0xCC2A070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHCDGHFMKA_TypeDefinitionIndex = 78651u;
#pragma pack(push, 1)
class NGHCDGHFMKA : public ::Il2CppObject {
public:
    ::System::UInt32 m_Rarity_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHCDGHFMKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHCDGHFMKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NGHCDGHFMKA* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC29F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NGHCDGHFMKA* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHCDGHFMKA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGHCDGHFMKA* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHCDGHFMKA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xCC2A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHCDGHFMKA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHCDGHFMKA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xCC2A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHCDGHFMKA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHCDGHFMKA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xCC2A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHCDGHFMKA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHCDGHFMKA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0xCC2A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHCDGHFMKA_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHCDGHFMKA_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHCDGHFMKA) == 0x28, "NGHCDGHFMKA size mismatch");
static_assert(offsetof(NGHCDGHFMKA, m_Rarity_k_u_BackingField) == 0x10, "NGHCDGHFMKA.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(NGHCDGHFMKA, m_Name_k_u_BackingField) == 0x18, "NGHCDGHFMKA.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
