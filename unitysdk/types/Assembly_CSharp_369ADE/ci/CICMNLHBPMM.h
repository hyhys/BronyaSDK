#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CICMNLHBPMM_AKMKANAIKHN_OFFSET UNITYSDK_OFFSET(0xE2C45B0)

namespace offsets {
struct CICMNLHBPMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63840u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AKMKANAIKHN = 0xE2C45B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CICMNLHBPMM_TypeDefinitionIndex = 63840u;
#pragma pack(push, 1)
class CICMNLHBPMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AKMKANAIKHN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AKMKANAIKHN { static constexpr ::std::uintptr_t rva = 0xE2C45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMKANAIKHN"; using Fn = Fn_AKMKANAIKHN; };
    static ::System::Void AKMKANAIKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICMNLHBPMM_AKMKANAIKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICMNLHBPMM_AKMKANAIKHN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CICMNLHBPMM) == 0x10, "CICMNLHBPMM size mismatch");
UNITYSDK_DIAG_POP
