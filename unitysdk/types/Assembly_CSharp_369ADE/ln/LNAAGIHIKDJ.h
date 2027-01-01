#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFLJIEBFMOF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LNAAGIHIKDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC79E370)
#define LNAAGIHIKDJ_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xC79E330)
#define LNAAGIHIKDJ_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xC79E340)
#define LNAAGIHIKDJ_GET_SENDERNAME_OFFSET UNITYSDK_OFFSET(0xC79E350)
#define LNAAGIHIKDJ_GET_SENDERICON_OFFSET UNITYSDK_OFFSET(0xC79E360)

namespace offsets {
struct LNAAGIHIKDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72084u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SenderIcon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SenderName_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC79E370u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xC79E330u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xC79E340u;
    static constexpr ::std::uintptr_t kRva_get_SenderName = 0xC79E350u;
    static constexpr ::std::uintptr_t kRva_get_SenderIcon = 0xC79E360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNAAGIHIKDJ_TypeDefinitionIndex = 72084u;
#pragma pack(push, 1)
class LNAAGIHIKDJ : public ::MFLJIEBFMOF {
public:
    ::System::String* m_SenderIcon_k_u_BackingField; // 0x18
    ::System::UInt32 m_Rarity_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_Content_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_SenderName_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC79E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAAGIHIKDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAAGIHIKDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xC79E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAAGIHIKDJ_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAAGIHIKDJ_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xC79E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAAGIHIKDJ_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAAGIHIKDJ_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SenderName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SenderName { static constexpr ::std::uintptr_t rva = 0xC79E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SenderName"; using Fn = Fn_get_SenderName; };
    ::RPG::Client::TextID get_SenderName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAAGIHIKDJ_GET_SENDERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAAGIHIKDJ_GET_SENDERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SenderIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SenderIcon { static constexpr ::std::uintptr_t rva = 0xC79E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SenderIcon"; using Fn = Fn_get_SenderIcon; };
    ::System::String* get_SenderIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAAGIHIKDJ_GET_SENDERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAAGIHIKDJ_GET_SENDERICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNAAGIHIKDJ) == 0x48, "LNAAGIHIKDJ size mismatch");
static_assert(offsetof(LNAAGIHIKDJ, m_SenderIcon_k_u_BackingField) == 0x18, "LNAAGIHIKDJ.m_SenderIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(LNAAGIHIKDJ, m_Rarity_k_u_BackingField) == 0x20, "LNAAGIHIKDJ.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(LNAAGIHIKDJ, m_Content_k_u_BackingField) == 0x28, "LNAAGIHIKDJ.m_Content_k_u_BackingField offset mismatch");
static_assert(offsetof(LNAAGIHIKDJ, m_SenderName_k_u_BackingField) == 0x38, "LNAAGIHIKDJ.m_SenderName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
