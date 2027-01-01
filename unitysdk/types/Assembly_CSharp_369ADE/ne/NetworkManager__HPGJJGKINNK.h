#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NETWORKMANAGER_HPGJJGKINNK_CTOR_OFFSET UNITYSDK_OFFSET(0xFF190)

namespace RPG::Client {
namespace offsets {
struct NetworkManager__HPGJJGKINNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72529u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLAIECHBNPP = 0x0u;
    static constexpr ::std::size_t kField_NFPODPOMKEN = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__HPGJJGKINNK_TypeDefinitionIndex = 72529u;
#pragma pack(push, 1)
struct NetworkManager__HPGJJGKINNK {
    ::System::UInt32 DLAIECHBNPP; // 0x0
    ::System::UInt16 NFPODPOMKEN; // 0x4
    ::std::uint8_t _tail_pad_0x6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_HPGJJGKINNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_HPGJJGKINNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__HPGJJGKINNK) == 0x8, "NetworkManager__HPGJJGKINNK size mismatch");
static_assert(offsetof(NetworkManager__HPGJJGKINNK, DLAIECHBNPP) == 0x0, "NetworkManager__HPGJJGKINNK.DLAIECHBNPP offset mismatch");
static_assert(offsetof(NetworkManager__HPGJJGKINNK, NFPODPOMKEN) == 0x4, "NetworkManager__HPGJJGKINNK.NFPODPOMKEN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
