#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBBOACOPFPL_OMLEGBGDEAC_OFFSET UNITYSDK_OFFSET(0xC255960)

namespace offsets {
struct KBBOACOPFPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62550u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OMLEGBGDEAC = 0xC255960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBBOACOPFPL_TypeDefinitionIndex = 62550u;
#pragma pack(push, 1)
class KBBOACOPFPL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OMLEGBGDEAC = ::System::Single (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_OMLEGBGDEAC { static constexpr ::std::uintptr_t rva = 0xC255960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMLEGBGDEAC"; using Fn = Fn_OMLEGBGDEAC; };
    static ::System::Single OMLEGBGDEAC(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBOACOPFPL_OMLEGBGDEAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBOACOPFPL_OMLEGBGDEAC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBBOACOPFPL) == 0x10, "KBBOACOPFPL size mismatch");
UNITYSDK_DIAG_POP
