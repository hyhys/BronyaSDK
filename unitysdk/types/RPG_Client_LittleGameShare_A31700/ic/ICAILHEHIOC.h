#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICAILHEHIOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6530F0)

namespace offsets {
struct ICAILHEHIOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38045u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGCFBNPIFNH = 0x10u;
    static constexpr ::std::size_t kField_LNKODNKMEEM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6530F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICAILHEHIOC_TypeDefinitionIndex = 38045u;
#pragma pack(push, 1)
class ICAILHEHIOC : public ::Il2CppObject {
public:
    ::System::UInt32 KGCFBNPIFNH; // 0x10
    ::System::UInt32 LNKODNKMEEM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6530F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICAILHEHIOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICAILHEHIOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICAILHEHIOC) == 0x18, "ICAILHEHIOC size mismatch");
static_assert(offsetof(ICAILHEHIOC, KGCFBNPIFNH) == 0x10, "ICAILHEHIOC.KGCFBNPIFNH offset mismatch");
static_assert(offsetof(ICAILHEHIOC, LNKODNKMEEM) == 0x14, "ICAILHEHIOC.LNKODNKMEEM offset mismatch");
UNITYSDK_DIAG_POP
