#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJFJGNGCMBB_JDAKLMKCKKL_OFFSET UNITYSDK_OFFSET(0xC3DA350)

namespace offsets {
struct KJFJGNGCMBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JDAKLMKCKKL = 0xC3DA350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJFJGNGCMBB_TypeDefinitionIndex = 63809u;
#pragma pack(push, 1)
class KJFJGNGCMBB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JDAKLMKCKKL = ::System::Boolean (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_JDAKLMKCKKL { static constexpr ::std::uintptr_t rva = 0xC3DA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAKLMKCKKL"; using Fn = Fn_JDAKLMKCKKL; };
    static ::System::Boolean JDAKLMKCKKL(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJGNGCMBB_JDAKLMKCKKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJGNGCMBB_JDAKLMKCKKL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJFJGNGCMBB) == 0x10, "KJFJGNGCMBB size mismatch");
UNITYSDK_DIAG_POP
