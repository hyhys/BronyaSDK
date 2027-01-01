#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCLDPNEJPBG_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B1470)

namespace offsets {
struct MCLDPNEJPBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79213u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPADNGNGOJK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B1470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCLDPNEJPBG_TypeDefinitionIndex = 79213u;
#pragma pack(push, 1)
class MCLDPNEJPBG : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* NPADNGNGOJK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLDPNEJPBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLDPNEJPBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCLDPNEJPBG) == 0x18, "MCLDPNEJPBG size mismatch");
static_assert(offsetof(MCLDPNEJPBG, NPADNGNGOJK) == 0x10, "MCLDPNEJPBG.NPADNGNGOJK offset mismatch");
UNITYSDK_DIAG_POP
