#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GCCCMKAKPGA_CTOR_OFFSET UNITYSDK_OFFSET(0x173DB3A0)

namespace offsets {
struct GCCCMKAKPGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEFMGLFEILP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173DB3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCCCMKAKPGA_TypeDefinitionIndex = 57376u;
#pragma pack(push, 1)
class GCCCMKAKPGA : public ::Il2CppObject {
public:
    ::RPG::Client::TextID BEFMGLFEILP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173DB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCCMKAKPGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCCMKAKPGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCCCMKAKPGA) == 0x20, "GCCCMKAKPGA size mismatch");
static_assert(offsetof(GCCCMKAKPGA, BEFMGLFEILP) == 0x10, "GCCCMKAKPGA.BEFMGLFEILP offset mismatch");
UNITYSDK_DIAG_POP
