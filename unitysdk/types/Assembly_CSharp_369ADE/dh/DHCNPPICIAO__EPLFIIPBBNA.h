#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHCNPPICIAO_EPLFIIPBBNA_CTOR_OFFSET UNITYSDK_OFFSET(0x10390F60)

namespace offsets {
struct DHCNPPICIAO__EPLFIIPBBNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DECBKALIAHF = 0x10u;
    static constexpr ::std::size_t kField_ADMMMOHFJGH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10390F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHCNPPICIAO__EPLFIIPBBNA_TypeDefinitionIndex = 62163u;
#pragma pack(push, 1)
class DHCNPPICIAO__EPLFIIPBBNA : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* DECBKALIAHF; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* ADMMMOHFJGH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10390F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHCNPPICIAO_EPLFIIPBBNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHCNPPICIAO_EPLFIIPBBNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHCNPPICIAO__EPLFIIPBBNA) == 0x20, "DHCNPPICIAO__EPLFIIPBBNA size mismatch");
static_assert(offsetof(DHCNPPICIAO__EPLFIIPBBNA, DECBKALIAHF) == 0x10, "DHCNPPICIAO__EPLFIIPBBNA.DECBKALIAHF offset mismatch");
static_assert(offsetof(DHCNPPICIAO__EPLFIIPBBNA, ADMMMOHFJGH) == 0x18, "DHCNPPICIAO__EPLFIIPBBNA.ADMMMOHFJGH offset mismatch");
UNITYSDK_DIAG_POP
