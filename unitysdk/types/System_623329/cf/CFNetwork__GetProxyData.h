#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_CFNETWORK_GETPROXYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21167540)
#define MONO_NET_CFNETWORK_GETPROXYDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21167580)

namespace Mono::Net {
namespace offsets {
struct CFNetwork__GetProxyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2418u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_evt = 0x10u;
    static constexpr ::std::size_t kField_script = 0x18u;
    static constexpr ::std::size_t kField_error = 0x20u;
    static constexpr ::std::size_t kField_result = 0x28u;
    static constexpr ::std::size_t kField_targetUri = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21167540u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21167580u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFNetwork__GetProxyData_TypeDefinitionIndex = 2418u;
#pragma pack(push, 1)
class CFNetwork__GetProxyData : public ::Il2CppObject {
public:
    ::System::Threading::ManualResetEvent* evt; // 0x10
    ::System::IntPtr script; // 0x18
    ::System::IntPtr error; // 0x20
    ::System::IntPtr result; // 0x28
    ::System::IntPtr targetUri; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21167540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_GETPROXYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_GETPROXYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21167580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_GETPROXYDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_GETPROXYDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFNetwork__GetProxyData) == 0x38, "CFNetwork__GetProxyData size mismatch");
static_assert(offsetof(CFNetwork__GetProxyData, evt) == 0x10, "CFNetwork__GetProxyData.evt offset mismatch");
static_assert(offsetof(CFNetwork__GetProxyData, script) == 0x18, "CFNetwork__GetProxyData.script offset mismatch");
static_assert(offsetof(CFNetwork__GetProxyData, error) == 0x20, "CFNetwork__GetProxyData.error offset mismatch");
static_assert(offsetof(CFNetwork__GetProxyData, result) == 0x28, "CFNetwork__GetProxyData.result offset mismatch");
static_assert(offsetof(CFNetwork__GetProxyData, targetUri) == 0x30, "CFNetwork__GetProxyData.targetUri offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
