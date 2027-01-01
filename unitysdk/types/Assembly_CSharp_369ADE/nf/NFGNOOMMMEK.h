#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFGNOOMMMEK_CTOR_OFFSET UNITYSDK_OFFSET(0xCC13CB0)

namespace offsets {
struct NFGNOOMMMEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74428u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMMHBDOOBMK = 0x10u;
    static constexpr ::std::size_t kField_GEJAHMEBEGO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC13CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFGNOOMMMEK_TypeDefinitionIndex = 74428u;
#pragma pack(push, 1)
class NFGNOOMMMEK : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* EMMHBDOOBMK; // 0x10
    ::Il2CppObject* GEJAHMEBEGO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC13CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFGNOOMMMEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFGNOOMMMEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFGNOOMMMEK) == 0x20, "NFGNOOMMMEK size mismatch");
static_assert(offsetof(NFGNOOMMMEK, EMMHBDOOBMK) == 0x10, "NFGNOOMMMEK.EMMHBDOOBMK offset mismatch");
static_assert(offsetof(NFGNOOMMMEK, GEJAHMEBEGO) == 0x18, "NFGNOOMMMEK.GEJAHMEBEGO offset mismatch");
UNITYSDK_DIAG_POP
