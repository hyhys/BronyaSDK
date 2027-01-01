#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGPBLIJNGNC.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NEJPJAPAHMF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE65B0)

namespace offsets {
struct NEJPJAPAHMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85201u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBE65B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJPJAPAHMF_TypeDefinitionIndex = 85201u;
#pragma pack(push, 1)
class NEJPJAPAHMF : public ::Il2CppObject {
public:
    using NotifySubscription_1 = ::NEJPJAPAHMF__NotifySubscription_1;
    using m_SendPacketAsync_d_u_0_1 = ::NEJPJAPAHMF__m_SendPacketAsync_d_u_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBE65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPJAPAHMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPJAPAHMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJPJAPAHMF) == 0x10, "NEJPJAPAHMF size mismatch");
UNITYSDK_DIAG_POP
