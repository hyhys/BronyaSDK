#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_URI_MOREINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x2128A3A0)

namespace System {
namespace offsets {
struct Uri__MoreInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2465u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Fragment = 0x10u;
    static constexpr ::std::size_t kField_RemoteUrl = 0x18u;
    static constexpr ::std::size_t kField_Path = 0x20u;
    static constexpr ::std::size_t kField_AbsoluteUri = 0x28u;
    static constexpr ::std::size_t kField_Query = 0x30u;
    static constexpr ::std::size_t kField_Hash = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2128A3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Uri__MoreInfo_TypeDefinitionIndex = 2465u;
#pragma pack(push, 1)
class Uri__MoreInfo : public ::Il2CppObject {
public:
    ::System::String* Fragment; // 0x10
    ::System::String* RemoteUrl; // 0x18
    ::System::String* Path; // 0x20
    ::System::String* AbsoluteUri; // 0x28
    ::System::String* Query; // 0x30
    ::System::Int32 Hash; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2128A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URI_MOREINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URI_MOREINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Uri__MoreInfo) == 0x40, "Uri__MoreInfo size mismatch");
static_assert(offsetof(Uri__MoreInfo, Fragment) == 0x10, "Uri__MoreInfo.Fragment offset mismatch");
static_assert(offsetof(Uri__MoreInfo, RemoteUrl) == 0x18, "Uri__MoreInfo.RemoteUrl offset mismatch");
static_assert(offsetof(Uri__MoreInfo, Path) == 0x20, "Uri__MoreInfo.Path offset mismatch");
static_assert(offsetof(Uri__MoreInfo, AbsoluteUri) == 0x28, "Uri__MoreInfo.AbsoluteUri offset mismatch");
static_assert(offsetof(Uri__MoreInfo, Query) == 0x30, "Uri__MoreInfo.Query offset mismatch");
static_assert(offsetof(Uri__MoreInfo, Hash) == 0x38, "Uri__MoreInfo.Hash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
