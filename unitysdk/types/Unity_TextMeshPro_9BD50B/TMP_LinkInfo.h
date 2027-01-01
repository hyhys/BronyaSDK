#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_LINKINFO_SETLINKID_OFFSET UNITYSDK_OFFSET(0x3F05C60)
#define TMPRO_TMP_LINKINFO_GETLINKTEXT_OFFSET UNITYSDK_OFFSET(0x3F05C70)
#define TMPRO_TMP_LINKINFO_GETLINKID_OFFSET UNITYSDK_OFFSET(0x3F05C80)

namespace TMPro {
namespace offsets {
struct TMP_LinkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46586u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textComponent = 0x0u;
    static constexpr ::std::size_t kField_hashCode = 0x8u;
    static constexpr ::std::size_t kField_linkIdFirstCharacterIndex = 0xCu;
    static constexpr ::std::size_t kField_linkIdLength = 0x10u;
    static constexpr ::std::size_t kField_linkTextfirstCharacterIndex = 0x14u;
    static constexpr ::std::size_t kField_linkTextLength = 0x18u;
    static constexpr ::std::size_t kField_linkID = 0x20u;
    static constexpr ::std::uintptr_t kRva_SetLinkID = 0x3F05C60u;
    static constexpr ::std::uintptr_t kRva_GetLinkText = 0x3F05C70u;
    static constexpr ::std::uintptr_t kRva_GetLinkID = 0x3F05C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_LinkInfo_TypeDefinitionIndex = 46586u;
#pragma pack(push, 1)
struct TMP_LinkInfo {
    ::TMPro::TMP_Text* textComponent; // 0x0
    ::System::Int32 hashCode; // 0x8
    ::System::Int32 linkIdFirstCharacterIndex; // 0xC
    ::System::Int32 linkIdLength; // 0x10
    ::System::Int32 linkTextfirstCharacterIndex; // 0x14
    ::System::Int32 linkTextLength; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::Char>* linkID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetLinkID = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLinkID { static constexpr ::std::uintptr_t rva = 0x3F05C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinkID"; using Fn = Fn_SetLinkID; };
    ::System::Void SetLinkID(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_LINKINFO_SETLINKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_LINKINFO_SETLINKID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLinkText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLinkText { static constexpr ::std::uintptr_t rva = 0x3F05C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinkText"; using Fn = Fn_GetLinkText; };
    ::System::String* GetLinkText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_LINKINFO_GETLINKTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_LINKINFO_GETLINKTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLinkID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLinkID { static constexpr ::std::uintptr_t rva = 0x3F05C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinkID"; using Fn = Fn_GetLinkID; };
    ::System::String* GetLinkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_LINKINFO_GETLINKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_LINKINFO_GETLINKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_LinkInfo) == 0x28, "TMP_LinkInfo size mismatch");
static_assert(offsetof(TMP_LinkInfo, textComponent) == 0x0, "TMP_LinkInfo.textComponent offset mismatch");
static_assert(offsetof(TMP_LinkInfo, hashCode) == 0x8, "TMP_LinkInfo.hashCode offset mismatch");
static_assert(offsetof(TMP_LinkInfo, linkIdFirstCharacterIndex) == 0xC, "TMP_LinkInfo.linkIdFirstCharacterIndex offset mismatch");
static_assert(offsetof(TMP_LinkInfo, linkIdLength) == 0x10, "TMP_LinkInfo.linkIdLength offset mismatch");
static_assert(offsetof(TMP_LinkInfo, linkTextfirstCharacterIndex) == 0x14, "TMP_LinkInfo.linkTextfirstCharacterIndex offset mismatch");
static_assert(offsetof(TMP_LinkInfo, linkTextLength) == 0x18, "TMP_LinkInfo.linkTextLength offset mismatch");
static_assert(offsetof(TMP_LinkInfo, linkID) == 0x20, "TMP_LinkInfo.linkID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
