#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFDHNLHJOCH_ABNMKAPKMGF_OFFSET UNITYSDK_OFFSET(0xC64C830)

namespace offsets {
struct LFDHNLHJOCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75435u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF = 0xC64C830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFDHNLHJOCH_TypeDefinitionIndex = 75435u;
#pragma pack(push, 1)
class LFDHNLHJOCH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ABNMKAPKMGF = ::System::Boolean (*)(::BANDDFEHONE*, ::BANDDFEHONE*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF { static constexpr ::std::uintptr_t rva = 0xC64C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF; };
    static ::System::Boolean ABNMKAPKMGF(::BANDDFEHONE* a1, ::BANDDFEHONE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFDHNLHJOCH_ABNMKAPKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BANDDFEHONE*, ::BANDDFEHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFDHNLHJOCH_ABNMKAPKMGF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFDHNLHJOCH) == 0x10, "LFDHNLHJOCH size mismatch");
UNITYSDK_DIAG_POP
