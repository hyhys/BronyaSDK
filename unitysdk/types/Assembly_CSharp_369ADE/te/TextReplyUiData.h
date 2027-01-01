#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEXTREPLYUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6BF3F0)
#define RPG_CLIENT_TEXTREPLYUIDATA_GET_MAINTEXT_OFFSET UNITYSDK_OFFSET(0xF6BF3D0)
#define RPG_CLIENT_TEXTREPLYUIDATA_GET_NEXTCONTENTID_OFFSET UNITYSDK_OFFSET(0xF6BF3E0)

namespace RPG::Client {
namespace offsets {
struct TextReplyUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64125u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainText_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NextContentId_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6BF3F0u;
    static constexpr ::std::uintptr_t kRva_get_MainText = 0xF6BF3D0u;
    static constexpr ::std::uintptr_t kRva_get_NextContentId = 0xF6BF3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextReplyUiData_TypeDefinitionIndex = 64125u;
#pragma pack(push, 1)
class TextReplyUiData : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_MainText_k_u_BackingField; // 0x10
    ::System::UInt32 m_NextContentId_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6BF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTREPLYUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTREPLYUIDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MainText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainText { static constexpr ::std::uintptr_t rva = 0xF6BF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainText"; using Fn = Fn_get_MainText; };
    ::RPG::Client::TextID get_MainText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTREPLYUIDATA_GET_MAINTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTREPLYUIDATA_GET_MAINTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextContentId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextContentId { static constexpr ::std::uintptr_t rva = 0xF6BF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextContentId"; using Fn = Fn_get_NextContentId; };
    ::System::UInt32 get_NextContentId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTREPLYUIDATA_GET_NEXTCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTREPLYUIDATA_GET_NEXTCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextReplyUiData) == 0x28, "TextReplyUiData size mismatch");
static_assert(offsetof(TextReplyUiData, m_MainText_k_u_BackingField) == 0x10, "TextReplyUiData.m_MainText_k_u_BackingField offset mismatch");
static_assert(offsetof(TextReplyUiData, m_NextContentId_k_u_BackingField) == 0x20, "TextReplyUiData.m_NextContentId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
