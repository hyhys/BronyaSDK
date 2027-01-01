#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_WEBCONNECTION_ABORTHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x21238D50)
#define SYSTEM_NET_WEBCONNECTION_ABORTHELPER_ABORT_OFFSET UNITYSDK_OFFSET(0x21241B70)

namespace System::Net {
namespace offsets {
struct WebConnection__AbortHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2884u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Connection = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21238D50u;
    static constexpr ::std::uintptr_t kRva_Abort = 0x21241B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebConnection__AbortHelper_TypeDefinitionIndex = 2884u;
#pragma pack(push, 1)
class WebConnection__AbortHelper : public ::Il2CppObject {
public:
    ::System::Net::WebConnection* Connection; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21238D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_ABORTHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_ABORTHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Abort = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_Abort { static constexpr ::std::uintptr_t rva = 0x21241B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abort"; using Fn = Fn_Abort; };
    ::System::Void Abort(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_ABORTHELPER_ABORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_ABORTHELPER_ABORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebConnection__AbortHelper) == 0x18, "WebConnection__AbortHelper size mismatch");
static_assert(offsetof(WebConnection__AbortHelper, Connection) == 0x10, "WebConnection__AbortHelper.Connection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
