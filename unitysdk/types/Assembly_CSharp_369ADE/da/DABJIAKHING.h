#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DABJIAKHING_NLCBLNNGOCH_OFFSET UNITYSDK_OFFSET(0xF5A51B0)
#define DABJIAKHING_CLMIFGMPLBN_OFFSET UNITYSDK_OFFSET(0xF5A5500)

namespace offsets {
struct DABJIAKHING_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56361u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NLCBLNNGOCH = 0xF5A51B0u;
    static constexpr ::std::uintptr_t kRva_CLMIFGMPLBN = 0xF5A5500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DABJIAKHING_TypeDefinitionIndex = 56361u;
#pragma pack(push, 1)
class DABJIAKHING : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NLCBLNNGOCH = ::KFBLAAJJHKF* (*)(::MHLFFIDFHLA*, ::System::String*, const ::MethodInfo*);
    struct Hook_NLCBLNNGOCH { static constexpr ::std::uintptr_t rva = 0xF5A51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCBLNNGOCH"; using Fn = Fn_NLCBLNNGOCH; };
    static ::KFBLAAJJHKF* NLCBLNNGOCH(::MHLFFIDFHLA* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABJIAKHING_NLCBLNNGOCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFBLAAJJHKF* (*)(::MHLFFIDFHLA*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABJIAKHING_NLCBLNNGOCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CLMIFGMPLBN = ::KFBLAAJJHKF* (*)(::MHLFFIDFHLA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CLMIFGMPLBN { static constexpr ::std::uintptr_t rva = 0xF5A5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLMIFGMPLBN"; using Fn = Fn_CLMIFGMPLBN; };
    static ::KFBLAAJJHKF* CLMIFGMPLBN(::MHLFFIDFHLA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABJIAKHING_CLMIFGMPLBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFBLAAJJHKF* (*)(::MHLFFIDFHLA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABJIAKHING_CLMIFGMPLBN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DABJIAKHING) == 0x10, "DABJIAKHING size mismatch");
UNITYSDK_DIAG_POP
