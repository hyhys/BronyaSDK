#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBNONKAIAMK_CTOR_OFFSET UNITYSDK_OFFSET(0xD109990)

namespace offsets {
struct PBNONKAIAMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58654u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x10u;
    static constexpr ::std::size_t kField_KKCKMCDGCGK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD109990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBNONKAIAMK_TypeDefinitionIndex = 58654u;
#pragma pack(push, 1)
class PBNONKAIAMK : public ::Il2CppObject {
public:
    ::System::UInt32 MBCACNKDMFG; // 0x10
    ::System::UInt32 KKCKMCDGCGK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD109990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBNONKAIAMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBNONKAIAMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBNONKAIAMK) == 0x18, "PBNONKAIAMK size mismatch");
static_assert(offsetof(PBNONKAIAMK, MBCACNKDMFG) == 0x10, "PBNONKAIAMK.MBCACNKDMFG offset mismatch");
static_assert(offsetof(PBNONKAIAMK, KKCKMCDGCGK) == 0x14, "PBNONKAIAMK.KKCKMCDGCGK offset mismatch");
UNITYSDK_DIAG_POP
