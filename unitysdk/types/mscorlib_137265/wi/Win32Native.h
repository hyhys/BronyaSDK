#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MICROSOFT_WIN32_WIN32NATIVE_GETMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E01AF60)
#define MICROSOFT_WIN32_WIN32NATIVE_MAKEHRFROMERRORCODE_OFFSET UNITYSDK_OFFSET(0x1E01AFB0)
#define MICROSOFT_WIN32_WIN32NATIVE_GETCURRENTPROCESSID_OFFSET UNITYSDK_OFFSET(0x1E01AFC0)

namespace Microsoft::Win32 {
namespace offsets {
struct Win32Native_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMessage_ = 0x1E01AF60u;
    static constexpr ::std::uintptr_t kRva_MakeHRFromErrorCode = 0x1E01AFB0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentProcessId = 0x1E01AFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32Native_TypeDefinitionIndex = 112u;
#pragma pack(push, 1)
class Win32Native : public ::Il2CppObject {
public:
    using WIN32_FIND_DATA = ::Microsoft::Win32::Win32Native__WIN32_FIND_DATA;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMessage_ = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetMessage_ { static constexpr ::std::uintptr_t rva = 0x1E01AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessage"; using Fn = Fn_GetMessage_; };
    static ::System::String* GetMessage_(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32NATIVE_GETMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32NATIVE_GETMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeHRFromErrorCode = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MakeHRFromErrorCode { static constexpr ::std::uintptr_t rva = 0x1E01AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeHRFromErrorCode"; using Fn = Fn_MakeHRFromErrorCode; };
    static ::System::Int32 MakeHRFromErrorCode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32NATIVE_MAKEHRFROMERRORCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32NATIVE_MAKEHRFROMERRORCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentProcessId = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentProcessId { static constexpr ::std::uintptr_t rva = 0x1E01AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentProcessId"; using Fn = Fn_GetCurrentProcessId; };
    static ::System::UInt32 GetCurrentProcessId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_WIN32NATIVE_GETCURRENTPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_WIN32NATIVE_GETCURRENTPROCESSID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32Native) == 0x10, "Win32Native size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
