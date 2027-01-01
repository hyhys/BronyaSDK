#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTPREQUESTCREATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x21206A80)
#define SYSTEM_NET_HTTPREQUESTCREATOR_CREATE_OFFSET UNITYSDK_OFFSET(0x21206A90)

namespace System::Net {
namespace offsets {
struct HttpRequestCreator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2855u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21206A80u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21206A90u;
    static constexpr int kSlot_Create = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpRequestCreator_TypeDefinitionIndex = 2855u;
#pragma pack(push, 1)
class HttpRequestCreator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21206A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPREQUESTCREATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPREQUESTCREATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::Net::WebRequest* (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21206A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Net::WebRequest* Create(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPREQUESTCREATOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebRequest* (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPREQUESTCREATOR_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Net::WebRequest* CallVirtual_Create(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Net::WebRequest*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpRequestCreator) == 0x10, "HttpRequestCreator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
