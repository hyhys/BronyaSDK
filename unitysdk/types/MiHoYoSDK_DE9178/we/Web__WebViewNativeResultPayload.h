#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WEB_WEBVIEWNATIVERESULTPAYLOAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC84D90)

namespace MiHoYo::SDK {
namespace offsets {
struct Web__WebViewNativeResultPayload_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8280u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_url = 0x10u;
    static constexpr ::std::size_t kField_code = 0x18u;
    static constexpr ::std::size_t kField_message = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC84D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Web__WebViewNativeResultPayload_TypeDefinitionIndex = 8280u;
#pragma pack(push, 1)
class Web__WebViewNativeResultPayload : public ::Il2CppObject {
public:
    ::System::String* url; // 0x10
    ::System::Int32 code; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* message; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC84D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_WEBVIEWNATIVERESULTPAYLOAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_WEBVIEWNATIVERESULTPAYLOAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Web__WebViewNativeResultPayload) == 0x28, "Web__WebViewNativeResultPayload size mismatch");
static_assert(offsetof(Web__WebViewNativeResultPayload, url) == 0x10, "Web__WebViewNativeResultPayload.url offset mismatch");
static_assert(offsetof(Web__WebViewNativeResultPayload, code) == 0x18, "Web__WebViewNativeResultPayload.code offset mismatch");
static_assert(offsetof(Web__WebViewNativeResultPayload, message) == 0x20, "Web__WebViewNativeResultPayload.message offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
