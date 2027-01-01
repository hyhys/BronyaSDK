#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJCCHHGENPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E889CC0)

namespace offsets {
struct BJCCHHGENPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43762u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPMOHECPBON = 0x10u;
    static constexpr ::std::size_t kField_MMNELBFMJOF = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E889CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJCCHHGENPC_TypeDefinitionIndex = 43762u;
#pragma pack(push, 1)
class BJCCHHGENPC : public ::Il2CppObject {
public:
    ::System::Single BPMOHECPBON; // 0x10
    ::System::Single MMNELBFMJOF; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E889CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCCHHGENPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCCHHGENPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJCCHHGENPC) == 0x18, "BJCCHHGENPC size mismatch");
static_assert(offsetof(BJCCHHGENPC, BPMOHECPBON) == 0x10, "BJCCHHGENPC.BPMOHECPBON offset mismatch");
static_assert(offsetof(BJCCHHGENPC, MMNELBFMJOF) == 0x14, "BJCCHHGENPC.MMNELBFMJOF offset mismatch");
UNITYSDK_DIAG_POP
