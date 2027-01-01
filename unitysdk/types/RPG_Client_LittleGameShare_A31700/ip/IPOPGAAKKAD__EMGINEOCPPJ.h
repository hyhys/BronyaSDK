#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPOPGAAKKAD_EMGINEOCPPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6AD630)

namespace offsets {
struct IPOPGAAKKAD__EMGINEOCPPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38893u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANHEOHPNKKC = 0x10u;
    static constexpr ::std::size_t kField_FCFGHOHHJLE = 0x14u;
    static constexpr ::std::size_t kField_BLKOJCABBJO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6AD630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPOPGAAKKAD__EMGINEOCPPJ_TypeDefinitionIndex = 38893u;
#pragma pack(push, 1)
class IPOPGAAKKAD__EMGINEOCPPJ : public ::Il2CppObject {
public:
    ::System::Int32 ANHEOHPNKKC; // 0x10
    ::System::UInt32 FCFGHOHHJLE; // 0x14
    ::System::Int32 BLKOJCABBJO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6AD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_EMGINEOCPPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_EMGINEOCPPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPOPGAAKKAD__EMGINEOCPPJ) == 0x20, "IPOPGAAKKAD__EMGINEOCPPJ size mismatch");
static_assert(offsetof(IPOPGAAKKAD__EMGINEOCPPJ, ANHEOHPNKKC) == 0x10, "IPOPGAAKKAD__EMGINEOCPPJ.ANHEOHPNKKC offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__EMGINEOCPPJ, FCFGHOHHJLE) == 0x14, "IPOPGAAKKAD__EMGINEOCPPJ.FCFGHOHHJLE offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__EMGINEOCPPJ, BLKOJCABBJO) == 0x18, "IPOPGAAKKAD__EMGINEOCPPJ.BLKOJCABBJO offset mismatch");
UNITYSDK_DIAG_POP
