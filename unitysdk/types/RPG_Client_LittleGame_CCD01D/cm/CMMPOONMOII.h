#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMMPOONMOII_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44220)

namespace offsets {
struct CMMPOONMOII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45574u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBKPEMIPDDL = 0x10u;
    static constexpr ::std::size_t kField_FCFGHOHHJLE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMMPOONMOII_TypeDefinitionIndex = 45574u;
#pragma pack(push, 1)
class CMMPOONMOII : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* OBKPEMIPDDL; // 0x10
    ::System::UInt32 FCFGHOHHJLE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMPOONMOII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMPOONMOII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMMPOONMOII) == 0x20, "CMMPOONMOII size mismatch");
static_assert(offsetof(CMMPOONMOII, OBKPEMIPDDL) == 0x10, "CMMPOONMOII.OBKPEMIPDDL offset mismatch");
static_assert(offsetof(CMMPOONMOII, FCFGHOHHJLE) == 0x18, "CMMPOONMOII.FCFGHOHHJLE offset mismatch");
UNITYSDK_DIAG_POP
