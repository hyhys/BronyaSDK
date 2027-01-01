#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAGALLERYGROUPEDTALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE99B0)
#define RPG_CLIENT_CHIMERAGALLERYGROUPEDTALKDATA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDDE9990)
#define RPG_CLIENT_CHIMERAGALLERYGROUPEDTALKDATA_GET_TALKTEXTS_OFFSET UNITYSDK_OFFSET(0xDDE99A0)

namespace RPG::Client {
namespace offsets {
struct ChimeraGalleryGroupedTalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66046u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalkTexts_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE99B0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xDDE9990u;
    static constexpr ::std::uintptr_t kRva_get_TalkTexts = 0xDDE99A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGalleryGroupedTalkData_TypeDefinitionIndex = 66046u;
#pragma pack(push, 1)
class ChimeraGalleryGroupedTalkData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraGalleryTalkGroupEntry* m_Config_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::TextID>* m_TalkTexts_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraGalleryTalkGroupEntry*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraGalleryTalkGroupEntry* a1, ::Il2CppList<::RPG::Client::TextID>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYGROUPEDTALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraGalleryTalkGroupEntry*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYGROUPEDTALKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::ChimeraGalleryTalkGroupEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xDDE9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::ChimeraGalleryTalkGroupEntry* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYGROUPEDTALKDATA_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraGalleryTalkGroupEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYGROUPEDTALKDATA_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkTexts = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkTexts { static constexpr ::std::uintptr_t rva = 0xDDE99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkTexts"; using Fn = Fn_get_TalkTexts; };
    ::Il2CppList<::RPG::Client::TextID>* get_TalkTexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYGROUPEDTALKDATA_GET_TALKTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYGROUPEDTALKDATA_GET_TALKTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGalleryGroupedTalkData) == 0x20, "ChimeraGalleryGroupedTalkData size mismatch");
static_assert(offsetof(ChimeraGalleryGroupedTalkData, m_Config_k_u_BackingField) == 0x10, "ChimeraGalleryGroupedTalkData.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraGalleryGroupedTalkData, m_TalkTexts_k_u_BackingField) == 0x18, "ChimeraGalleryGroupedTalkData.m_TalkTexts_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
