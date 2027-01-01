#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFAPEFELCGM_CTOR_OFFSET UNITYSDK_OFFSET(0x162E0CA0)

namespace offsets {
struct EFAPEFELCGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66361u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMBKAIEIAPE = 0x10u;
    static constexpr ::std::size_t kField_FOJDEJPDKEJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E0CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFAPEFELCGM_TypeDefinitionIndex = 66361u;
#pragma pack(push, 1)
class EFAPEFELCGM : public ::Il2CppObject {
public:
    ::System::UInt32 NMBKAIEIAPE; // 0x10
    ::System::UInt32 FOJDEJPDKEJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAPEFELCGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAPEFELCGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFAPEFELCGM) == 0x18, "EFAPEFELCGM size mismatch");
static_assert(offsetof(EFAPEFELCGM, NMBKAIEIAPE) == 0x10, "EFAPEFELCGM.NMBKAIEIAPE offset mismatch");
static_assert(offsetof(EFAPEFELCGM, FOJDEJPDKEJ) == 0x14, "EFAPEFELCGM.FOJDEJPDKEJ offset mismatch");
UNITYSDK_DIAG_POP
