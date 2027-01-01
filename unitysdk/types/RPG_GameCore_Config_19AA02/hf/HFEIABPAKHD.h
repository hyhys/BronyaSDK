#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFEIABPAKHD_OMMHMHNHOOM_OFFSET UNITYSDK_OFFSET(0x1EF00550)

namespace offsets {
struct HFEIABPAKHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25983u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OMMHMHNHOOM = 0x1EF00550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFEIABPAKHD_TypeDefinitionIndex = 25983u;
#pragma pack(push, 1)
class HFEIABPAKHD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OMMHMHNHOOM = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OMMHMHNHOOM { static constexpr ::std::uintptr_t rva = 0x1EF00550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMMHMHNHOOM"; using Fn = Fn_OMMHMHNHOOM; };
    static ::System::Int32 OMMHMHNHOOM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEIABPAKHD_OMMHMHNHOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEIABPAKHD_OMMHMHNHOOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFEIABPAKHD) == 0x10, "HFEIABPAKHD size mismatch");
UNITYSDK_DIAG_POP
