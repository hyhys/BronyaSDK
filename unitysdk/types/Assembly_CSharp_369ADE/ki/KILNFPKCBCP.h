#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KILNFPKCBCP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3C1B00)

namespace offsets {
struct KILNFPKCBCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64456u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InviteCode = 0x10u;
    static constexpr ::std::size_t kField_Bind = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3C1B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KILNFPKCBCP_TypeDefinitionIndex = 64456u;
#pragma pack(push, 1)
class KILNFPKCBCP : public ::Il2CppObject {
public:
    ::System::String* InviteCode; // 0x10
    ::System::Boolean Bind; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3C1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILNFPKCBCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILNFPKCBCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KILNFPKCBCP) == 0x20, "KILNFPKCBCP size mismatch");
static_assert(offsetof(KILNFPKCBCP, InviteCode) == 0x10, "KILNFPKCBCP.InviteCode offset mismatch");
static_assert(offsetof(KILNFPKCBCP, Bind) == 0x18, "KILNFPKCBCP.Bind offset mismatch");
UNITYSDK_DIAG_POP
