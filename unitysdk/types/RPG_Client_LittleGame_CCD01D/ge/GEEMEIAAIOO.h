#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEEMEIAAIOO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EABB210)

namespace offsets {
struct GEEMEIAAIOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44585u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFJHLEMAKJG = 0x10u;
    static constexpr ::std::size_t kField_MNFJKMCJLKP = 0x14u;
    static constexpr ::std::size_t kField_MCCIKOBOIEM = 0x18u;
    static constexpr ::std::size_t kField_KMLPCECFBAP = 0x1Cu;
    static constexpr ::std::size_t kField_NMCLEENBEAL = 0x20u;
    static constexpr ::std::size_t kField_PCKADPOEOPI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EABB210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEEMEIAAIOO_TypeDefinitionIndex = 44585u;
#pragma pack(push, 1)
class GEEMEIAAIOO : public ::Il2CppObject {
public:
    ::System::Single OFJHLEMAKJG; // 0x10
    ::System::Single MNFJKMCJLKP; // 0x14
    ::System::Single MCCIKOBOIEM; // 0x18
    ::System::Single KMLPCECFBAP; // 0x1C
    ::System::Single NMCLEENBEAL; // 0x20
    ::System::Single PCKADPOEOPI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EABB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEEMEIAAIOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEEMEIAAIOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEEMEIAAIOO) == 0x28, "GEEMEIAAIOO size mismatch");
static_assert(offsetof(GEEMEIAAIOO, OFJHLEMAKJG) == 0x10, "GEEMEIAAIOO.OFJHLEMAKJG offset mismatch");
static_assert(offsetof(GEEMEIAAIOO, MNFJKMCJLKP) == 0x14, "GEEMEIAAIOO.MNFJKMCJLKP offset mismatch");
static_assert(offsetof(GEEMEIAAIOO, MCCIKOBOIEM) == 0x18, "GEEMEIAAIOO.MCCIKOBOIEM offset mismatch");
static_assert(offsetof(GEEMEIAAIOO, KMLPCECFBAP) == 0x1C, "GEEMEIAAIOO.KMLPCECFBAP offset mismatch");
static_assert(offsetof(GEEMEIAAIOO, NMCLEENBEAL) == 0x20, "GEEMEIAAIOO.NMCLEENBEAL offset mismatch");
static_assert(offsetof(GEEMEIAAIOO, PCKADPOEOPI) == 0x24, "GEEMEIAAIOO.PCKADPOEOPI offset mismatch");
UNITYSDK_DIAG_POP
