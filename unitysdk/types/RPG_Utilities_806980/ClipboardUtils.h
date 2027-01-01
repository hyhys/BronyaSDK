#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLIPBOARDUTILS_COPYTOCLIPBOARD_OFFSET UNITYSDK_OFFSET(0x20DC0350)
#define RPG_CLIENT_CLIPBOARDUTILS_GETTEXTFROMCLIPBOARD_OFFSET UNITYSDK_OFFSET(0x20DC03A0)
#define RPG_CLIENT_CLIPBOARDUTILS_CHECKCLIPBOARDISALLNUMBER_OFFSET UNITYSDK_OFFSET(0x20DC03E0)

namespace RPG::Client {
namespace offsets {
struct ClipboardUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36887u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CopyToClipboard = 0x20DC0350u;
    static constexpr ::std::uintptr_t kRva_GetTextFromClipboard = 0x20DC03A0u;
    static constexpr ::std::uintptr_t kRva_CheckClipboardIsAllNumber = 0x20DC03E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClipboardUtils_TypeDefinitionIndex = 36887u;
#pragma pack(push, 1)
class ClipboardUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CopyToClipboard = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CopyToClipboard { static constexpr ::std::uintptr_t rva = 0x20DC0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyToClipboard"; using Fn = Fn_CopyToClipboard; };
    static ::System::Void CopyToClipboard(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIPBOARDUTILS_COPYTOCLIPBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIPBOARDUTILS_COPYTOCLIPBOARD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTextFromClipboard = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetTextFromClipboard { static constexpr ::std::uintptr_t rva = 0x20DC03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextFromClipboard"; using Fn = Fn_GetTextFromClipboard; };
    static ::System::String* GetTextFromClipboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIPBOARDUTILS_GETTEXTFROMCLIPBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIPBOARDUTILS_GETTEXTFROMCLIPBOARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckClipboardIsAllNumber = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckClipboardIsAllNumber { static constexpr ::std::uintptr_t rva = 0x20DC03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckClipboardIsAllNumber"; using Fn = Fn_CheckClipboardIsAllNumber; };
    static ::System::Boolean CheckClipboardIsAllNumber(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIPBOARDUTILS_CHECKCLIPBOARDISALLNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIPBOARDUTILS_CHECKCLIPBOARDISALLNUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClipboardUtils) == 0x10, "ClipboardUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
