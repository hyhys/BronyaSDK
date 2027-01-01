#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_PANANGPPCJC_CTOR_OFFSET UNITYSDK_OFFSET(0xEC366C0)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_PANANGPPCJC_MIBEAENEAFE_OFFSET UNITYSDK_OFFSET(0xEC36D80)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_PANANGPPCJC_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xEC374C0)

namespace RPG::Client {
namespace offsets {
struct MonoFourFeetSimpleIK__PANANGPPCJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71744u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x10u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x18u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x20u;
    static constexpr ::std::size_t kField_DGKOGKGKHJG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC366C0u;
    static constexpr ::std::uintptr_t kRva_MIBEAENEAFE = 0xEC36D80u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xEC374C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFourFeetSimpleIK__PANANGPPCJC_TypeDefinitionIndex = 71744u;
#pragma pack(push, 1)
class MonoFourFeetSimpleIK__PANANGPPCJC : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* DHIPFJBEJPI; // 0x10
    ::RPG::Client::MonoFourFeetSimpleIK__OriginTransform* DICDJJOJKGF; // 0x18
    ::System::Single APAKCBFMCAB; // 0x20
    ::UnityEngine::Quaternion DGKOGKGKHJG; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoFourFeetSimpleIK__OriginTransform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC366C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoFourFeetSimpleIK__OriginTransform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_PANANGPPCJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoFourFeetSimpleIK__OriginTransform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_PANANGPPCJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIBEAENEAFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIBEAENEAFE { static constexpr ::std::uintptr_t rva = 0xEC36D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBEAENEAFE"; using Fn = Fn_MIBEAENEAFE; };
    ::System::Void MIBEAENEAFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_PANANGPPCJC_MIBEAENEAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_PANANGPPCJC_MIBEAENEAFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xEC374C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_PANANGPPCJC_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_PANANGPPCJC_CIJDJDICMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFourFeetSimpleIK__PANANGPPCJC) == 0x38, "MonoFourFeetSimpleIK__PANANGPPCJC size mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__PANANGPPCJC, DHIPFJBEJPI) == 0x10, "MonoFourFeetSimpleIK__PANANGPPCJC.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__PANANGPPCJC, DICDJJOJKGF) == 0x18, "MonoFourFeetSimpleIK__PANANGPPCJC.DICDJJOJKGF offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__PANANGPPCJC, APAKCBFMCAB) == 0x20, "MonoFourFeetSimpleIK__PANANGPPCJC.APAKCBFMCAB offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__PANANGPPCJC, DGKOGKGKHJG) == 0x24, "MonoFourFeetSimpleIK__PANANGPPCJC.DGKOGKGKHJG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
