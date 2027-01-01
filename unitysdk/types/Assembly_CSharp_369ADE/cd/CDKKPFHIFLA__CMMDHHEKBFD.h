#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDKKPFHIFLA_CMMDHHEKBFD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF42B0)

namespace offsets {
struct CDKKPFHIFLA__CMMDHHEKBFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75268u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_PKLFLANJCDG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF42B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDKKPFHIFLA__CMMDHHEKBFD_TypeDefinitionIndex = 75268u;
#pragma pack(push, 1)
class CDKKPFHIFLA__CMMDHHEKBFD : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::Boolean PKLFLANJCDG; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_CMMDHHEKBFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_CMMDHHEKBFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDKKPFHIFLA__CMMDHHEKBFD) == 0x20, "CDKKPFHIFLA__CMMDHHEKBFD size mismatch");
static_assert(offsetof(CDKKPFHIFLA__CMMDHHEKBFD, GGKGFABFGFE) == 0x10, "CDKKPFHIFLA__CMMDHHEKBFD.GGKGFABFGFE offset mismatch");
static_assert(offsetof(CDKKPFHIFLA__CMMDHHEKBFD, PKLFLANJCDG) == 0x18, "CDKKPFHIFLA__CMMDHHEKBFD.PKLFLANJCDG offset mismatch");
UNITYSDK_DIAG_POP
