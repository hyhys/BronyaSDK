#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ur/Uri__Offset.h"

#define SYSTEM_URI_URIINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x21290B70)

namespace System {
namespace offsets {
struct Uri__UriInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2463u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoreInfo = 0x10u;
    static constexpr ::std::size_t kField_Host = 0x18u;
    static constexpr ::std::size_t kField_DnsSafeHost = 0x20u;
    static constexpr ::std::size_t kField_String = 0x28u;
    static constexpr ::std::size_t kField_ScopeId = 0x30u;
    static constexpr ::std::size_t kField_Offset = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21290B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Uri__UriInfo_TypeDefinitionIndex = 2463u;
#pragma pack(push, 1)
class Uri__UriInfo : public ::Il2CppObject {
public:
    ::System::Uri__MoreInfo* MoreInfo; // 0x10
    ::System::String* Host; // 0x18
    ::System::String* DnsSafeHost; // 0x20
    ::System::String* String; // 0x28
    ::System::String* ScopeId; // 0x30
    ::System::Uri__Offset Offset; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21290B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URI_URIINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URI_URIINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Uri__UriInfo) == 0x48, "Uri__UriInfo size mismatch");
static_assert(offsetof(Uri__UriInfo, MoreInfo) == 0x10, "Uri__UriInfo.MoreInfo offset mismatch");
static_assert(offsetof(Uri__UriInfo, Host) == 0x18, "Uri__UriInfo.Host offset mismatch");
static_assert(offsetof(Uri__UriInfo, DnsSafeHost) == 0x20, "Uri__UriInfo.DnsSafeHost offset mismatch");
static_assert(offsetof(Uri__UriInfo, String) == 0x28, "Uri__UriInfo.String offset mismatch");
static_assert(offsetof(Uri__UriInfo, ScopeId) == 0x30, "Uri__UriInfo.ScopeId offset mismatch");
static_assert(offsetof(Uri__UriInfo, Offset) == 0x38, "Uri__UriInfo.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
