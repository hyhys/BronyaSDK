#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPJNNOLKAIP_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC582680)

namespace offsets {
struct KPJNNOLKAIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81442u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xC582680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPJNNOLKAIP_TypeDefinitionIndex = 81442u;
#pragma pack(push, 1)
class KPJNNOLKAIP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ACGBIOICLEO = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xC582680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    static ::System::Single ACGBIOICLEO(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJNNOLKAIP_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJNNOLKAIP_ACGBIOICLEO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPJNNOLKAIP) == 0x10, "KPJNNOLKAIP size mismatch");
UNITYSDK_DIAG_POP
