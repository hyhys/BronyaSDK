#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEOACKJBLAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA04960)

namespace offsets {
struct PEOACKJBLAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45450u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x10u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA04960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEOACKJBLAN_TypeDefinitionIndex = 45450u;
#pragma pack(push, 1)
class PEOACKJBLAN : public ::Il2CppObject {
public:
    ::System::Single IEHPFADHJFD; // 0x10
    ::System::Single FIJLEDEKBJP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA04960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOACKJBLAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOACKJBLAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEOACKJBLAN) == 0x18, "PEOACKJBLAN size mismatch");
static_assert(offsetof(PEOACKJBLAN, IEHPFADHJFD) == 0x10, "PEOACKJBLAN.IEHPFADHJFD offset mismatch");
static_assert(offsetof(PEOACKJBLAN, FIJLEDEKBJP) == 0x14, "PEOACKJBLAN.FIJLEDEKBJP offset mismatch");
UNITYSDK_DIAG_POP
