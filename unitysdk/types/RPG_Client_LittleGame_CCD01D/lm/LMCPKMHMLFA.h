#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMCPKMHMLFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90D070)

namespace offsets {
struct LMCPKMHMLFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43784u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABJOBBCPKLD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90D070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMCPKMHMLFA_TypeDefinitionIndex = 43784u;
#pragma pack(push, 1)
class LMCPKMHMLFA : public ::Il2CppObject {
public:
    ::System::UInt16 ABJOBBCPKLD; // 0x10
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMCPKMHMLFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMCPKMHMLFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMCPKMHMLFA) == 0x18, "LMCPKMHMLFA size mismatch");
static_assert(offsetof(LMCPKMHMLFA, ABJOBBCPKLD) == 0x10, "LMCPKMHMLFA.ABJOBBCPKLD offset mismatch");
UNITYSDK_DIAG_POP
