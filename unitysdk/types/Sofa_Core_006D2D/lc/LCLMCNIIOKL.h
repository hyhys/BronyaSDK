#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCLMCNIIOKL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x20E23680)

namespace offsets {
struct LCLMCNIIOKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45880u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x20E23680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCLMCNIIOKL_TypeDefinitionIndex = 45880u;
#pragma pack(push, 1)
class LCLMCNIIOKL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x20E23680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLMCNIIOKL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLMCNIIOKL_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCLMCNIIOKL) == 0x10, "LCLMCNIIOKL size mismatch");
UNITYSDK_DIAG_POP
