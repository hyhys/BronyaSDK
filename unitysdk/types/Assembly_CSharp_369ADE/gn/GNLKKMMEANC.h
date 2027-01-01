#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNLKKMMEANC_CHGAODBJPBE_OFFSET UNITYSDK_OFFSET(0x175BB630)

namespace offsets {
struct GNLKKMMEANC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66090u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CHGAODBJPBE = 0x175BB630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNLKKMMEANC_TypeDefinitionIndex = 66090u;
#pragma pack(push, 1)
class GNLKKMMEANC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CHGAODBJPBE = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CHGAODBJPBE { static constexpr ::std::uintptr_t rva = 0x175BB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHGAODBJPBE"; using Fn = Fn_CHGAODBJPBE; };
    static ::System::Void CHGAODBJPBE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNLKKMMEANC_CHGAODBJPBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNLKKMMEANC_CHGAODBJPBE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNLKKMMEANC) == 0x10, "GNLKKMMEANC size mismatch");
UNITYSDK_DIAG_POP
