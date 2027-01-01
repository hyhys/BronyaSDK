#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMMKENDGOPH_CTOR_OFFSET UNITYSDK_OFFSET(0x172CA110)
#define FMMKENDGOPH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x172CA0C0)

namespace offsets {
struct FMMKENDGOPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88536u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOPJMFJMOBD = 0x10u;
    static constexpr ::std::size_t kField_IIHFKAGKEMC = 0x18u;
    static constexpr ::std::size_t kField_KOLOPKBBIFG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172CA110u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x172CA0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMMKENDGOPH_TypeDefinitionIndex = 88536u;
#pragma pack(push, 1)
class FMMKENDGOPH : public ::Il2CppObject {
public:
    ::NJCHNLINLMK* HOPJMFJMOBD; // 0x10
    ::System::String* IIHFKAGKEMC; // 0x18
    ::System::Boolean KOLOPKBBIFG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172CA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMKENDGOPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMKENDGOPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x172CA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMKENDGOPH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMKENDGOPH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMMKENDGOPH) == 0x28, "FMMKENDGOPH size mismatch");
static_assert(offsetof(FMMKENDGOPH, HOPJMFJMOBD) == 0x10, "FMMKENDGOPH.HOPJMFJMOBD offset mismatch");
static_assert(offsetof(FMMKENDGOPH, IIHFKAGKEMC) == 0x18, "FMMKENDGOPH.IIHFKAGKEMC offset mismatch");
static_assert(offsetof(FMMKENDGOPH, KOLOPKBBIFG) == 0x20, "FMMKENDGOPH.KOLOPKBBIFG offset mismatch");
UNITYSDK_DIAG_POP
