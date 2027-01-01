#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLJPKPAIILH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9847F0)

namespace offsets {
struct NLJPKPAIILH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44540u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBPGNCCDEGP = 0x10u;
    static constexpr ::std::size_t kField_LIPAHKEIFOM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9847F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLJPKPAIILH_TypeDefinitionIndex = 44540u;
#pragma pack(push, 1)
class NLJPKPAIILH : public ::Il2CppObject {
public:
    ::UnityEngine::Collider* FBPGNCCDEGP; // 0x10
    ::UnityEngine::Rigidbody* LIPAHKEIFOM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9847F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJPKPAIILH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJPKPAIILH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLJPKPAIILH) == 0x20, "NLJPKPAIILH size mismatch");
static_assert(offsetof(NLJPKPAIILH, FBPGNCCDEGP) == 0x10, "NLJPKPAIILH.FBPGNCCDEGP offset mismatch");
static_assert(offsetof(NLJPKPAIILH, LIPAHKEIFOM) == 0x18, "NLJPKPAIILH.LIPAHKEIFOM offset mismatch");
UNITYSDK_DIAG_POP
