#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGAGHNJOKHI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E909CF0)

namespace offsets {
struct LGAGHNJOKHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44829u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PACHKOJNGDM = 0x10u;
    static constexpr ::std::size_t kField_HJLNFLFCKJP = 0x18u;
    static constexpr ::std::size_t kField_MPBILLMIJFB = 0x20u;
    static constexpr ::std::size_t kField_MKOJHNDJAJC = 0x28u;
    static constexpr ::std::size_t kField_APIKHHFLDJE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E909CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGAGHNJOKHI_TypeDefinitionIndex = 44829u;
#pragma pack(push, 1)
class LGAGHNJOKHI : public ::Il2CppObject {
public:
    ::BICNOEEBFNC* PACHKOJNGDM; // 0x10
    ::Il2CppDictionary<::System::String*, ::BICNOEEBFNC*>* HJLNFLFCKJP; // 0x18
    ::BICNOEEBFNC* MPBILLMIJFB; // 0x20
    ::BICNOEEBFNC* MKOJHNDJAJC; // 0x28
    ::BICNOEEBFNC* APIKHHFLDJE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E909CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGAGHNJOKHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGAGHNJOKHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGAGHNJOKHI) == 0x38, "LGAGHNJOKHI size mismatch");
static_assert(offsetof(LGAGHNJOKHI, PACHKOJNGDM) == 0x10, "LGAGHNJOKHI.PACHKOJNGDM offset mismatch");
static_assert(offsetof(LGAGHNJOKHI, HJLNFLFCKJP) == 0x18, "LGAGHNJOKHI.HJLNFLFCKJP offset mismatch");
static_assert(offsetof(LGAGHNJOKHI, MPBILLMIJFB) == 0x20, "LGAGHNJOKHI.MPBILLMIJFB offset mismatch");
static_assert(offsetof(LGAGHNJOKHI, MKOJHNDJAJC) == 0x28, "LGAGHNJOKHI.MKOJHNDJAJC offset mismatch");
static_assert(offsetof(LGAGHNJOKHI, APIKHHFLDJE) == 0x30, "LGAGHNJOKHI.APIKHHFLDJE offset mismatch");
UNITYSDK_DIAG_POP
