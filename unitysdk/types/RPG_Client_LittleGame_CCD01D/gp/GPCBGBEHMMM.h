#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPCBGBEHMMM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAEA090)

namespace offsets {
struct GPCBGBEHMMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45429u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GELAMLPPBKE = 0x10u;
    static constexpr ::std::size_t kField_IBNGJKBPMOO = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAEA090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPCBGBEHMMM_TypeDefinitionIndex = 45429u;
#pragma pack(push, 1)
class GPCBGBEHMMM : public ::Il2CppObject {
public:
    ::System::Int32 GELAMLPPBKE; // 0x10
    ::System::Int32 IBNGJKBPMOO; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAEA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCBGBEHMMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCBGBEHMMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPCBGBEHMMM) == 0x18, "GPCBGBEHMMM size mismatch");
static_assert(offsetof(GPCBGBEHMMM, GELAMLPPBKE) == 0x10, "GPCBGBEHMMM.GELAMLPPBKE offset mismatch");
static_assert(offsetof(GPCBGBEHMMM, IBNGJKBPMOO) == 0x14, "GPCBGBEHMMM.IBNGJKBPMOO offset mismatch");
UNITYSDK_DIAG_POP
