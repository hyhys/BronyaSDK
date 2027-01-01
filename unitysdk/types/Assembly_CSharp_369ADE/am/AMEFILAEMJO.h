#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMEFILAEMJO_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x17096590)

namespace offsets {
struct AMEFILAEMJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77958u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x17096590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMEFILAEMJO_TypeDefinitionIndex = 77958u;
#pragma pack(push, 1)
class AMEFILAEMJO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(::MFBOKDKKHBJ*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x17096590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    static ::System::Boolean KKKIONIDKFA(::MFBOKDKKHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEFILAEMJO_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MFBOKDKKHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEFILAEMJO_KKKIONIDKFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMEFILAEMJO) == 0x10, "AMEFILAEMJO size mismatch");
UNITYSDK_DIAG_POP
