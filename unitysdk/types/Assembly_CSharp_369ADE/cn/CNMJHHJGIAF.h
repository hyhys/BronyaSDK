#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNMJHHJGIAF_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFD090)

namespace offsets {
struct CNMJHHJGIAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49497u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x10u;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFFD090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNMJHHJGIAF_TypeDefinitionIndex = 49497u;
#pragma pack(push, 1)
class CNMJHHJGIAF : public ::Il2CppObject {
public:
    ::System::String* IPKCFNKIDMB; // 0x10
    ::System::String* KBEPAIAFLHL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFFD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNMJHHJGIAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNMJHHJGIAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNMJHHJGIAF) == 0x20, "CNMJHHJGIAF size mismatch");
static_assert(offsetof(CNMJHHJGIAF, IPKCFNKIDMB) == 0x10, "CNMJHHJGIAF.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(CNMJHHJGIAF, KBEPAIAFLHL) == 0x18, "CNMJHHJGIAF.KBEPAIAFLHL offset mismatch");
UNITYSDK_DIAG_POP
