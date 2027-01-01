#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONFCNPGLDFF_CPKOCHPCJMI_OFFSET UNITYSDK_OFFSET(0xD053030)

namespace offsets {
struct ONFCNPGLDFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CPKOCHPCJMI = 0xD053030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONFCNPGLDFF_TypeDefinitionIndex = 74126u;
#pragma pack(push, 1)
class ONFCNPGLDFF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CPKOCHPCJMI = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CPKOCHPCJMI { static constexpr ::std::uintptr_t rva = 0xD053030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPKOCHPCJMI"; using Fn = Fn_CPKOCHPCJMI; };
    static ::System::String* CPKOCHPCJMI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONFCNPGLDFF_CPKOCHPCJMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONFCNPGLDFF_CPKOCHPCJMI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONFCNPGLDFF) == 0x10, "ONFCNPGLDFF size mismatch");
UNITYSDK_DIAG_POP
