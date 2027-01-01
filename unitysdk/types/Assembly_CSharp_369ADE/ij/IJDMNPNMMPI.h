#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournRelicCocoonTeamSaveType.h"

#define IJDMNPNMMPI_CTOR_OFFSET UNITYSDK_OFFSET(0xBDEB9C0)

namespace offsets {
struct IJDMNPNMMPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70920u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x10u;
    static constexpr ::std::size_t kField_HOPKBCJIOCD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDEB9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJDMNPNMMPI_TypeDefinitionIndex = 70920u;
#pragma pack(push, 1)
class IJDMNPNMMPI : public ::Il2CppObject {
public:
    ::System::UInt32 ACCJKGEKHKP; // 0x10
    ::RPG::Client::RogueTournRelicCocoonTeamSaveType HOPKBCJIOCD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDEB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDMNPNMMPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDMNPNMMPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJDMNPNMMPI) == 0x18, "IJDMNPNMMPI size mismatch");
static_assert(offsetof(IJDMNPNMMPI, ACCJKGEKHKP) == 0x10, "IJDMNPNMMPI.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(IJDMNPNMMPI, HOPKBCJIOCD) == 0x14, "IJDMNPNMMPI.HOPKBCJIOCD offset mismatch");
UNITYSDK_DIAG_POP
