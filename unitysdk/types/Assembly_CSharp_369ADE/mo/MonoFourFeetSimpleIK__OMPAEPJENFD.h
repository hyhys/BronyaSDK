#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_CTOR_OFFSET UNITYSDK_OFFSET(0xEC365D0)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_JJFHLCAGBGA_OFFSET UNITYSDK_OFFSET(0xEC378F0)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_MIBEAENEAFE_OFFSET UNITYSDK_OFFSET(0xEC36C20)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xEC373D0)

namespace RPG::Client {
namespace offsets {
struct MonoFourFeetSimpleIK__OMPAEPJENFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71743u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x10u;
    static constexpr ::std::size_t kField_PCKJJLKKAHK = 0x18u;
    static constexpr ::std::size_t kField_FCABOCNPAEB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC365D0u;
    static constexpr ::std::uintptr_t kRva_JJFHLCAGBGA = 0xEC378F0u;
    static constexpr ::std::uintptr_t kRva_MIBEAENEAFE = 0xEC36C20u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xEC373D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFourFeetSimpleIK__OMPAEPJENFD_TypeDefinitionIndex = 71743u;
#pragma pack(push, 1)
class MonoFourFeetSimpleIK__OMPAEPJENFD : public ::Il2CppObject {
public:
    ::RPG::Client::MonoFourFeetSimpleIK__OriginTransform* DICDJJOJKGF; // 0x10
    ::EKMIAOPFNGK* PCKJJLKKAHK; // 0x18
    ::UnityEngine::Vector3 FCABOCNPAEB; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoFourFeetSimpleIK__OriginTransform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC365D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoFourFeetSimpleIK__OriginTransform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoFourFeetSimpleIK__OriginTransform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJFHLCAGBGA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JJFHLCAGBGA { static constexpr ::std::uintptr_t rva = 0xEC378F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJFHLCAGBGA"; using Fn = Fn_JJFHLCAGBGA; };
    ::UnityEngine::Vector3 JJFHLCAGBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_JJFHLCAGBGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_JJFHLCAGBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIBEAENEAFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIBEAENEAFE { static constexpr ::std::uintptr_t rva = 0xEC36C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBEAENEAFE"; using Fn = Fn_MIBEAENEAFE; };
    ::System::Void MIBEAENEAFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_MIBEAENEAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_MIBEAENEAFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xEC373D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_OMPAEPJENFD_CIJDJDICMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFourFeetSimpleIK__OMPAEPJENFD) == 0x30, "MonoFourFeetSimpleIK__OMPAEPJENFD size mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__OMPAEPJENFD, DICDJJOJKGF) == 0x10, "MonoFourFeetSimpleIK__OMPAEPJENFD.DICDJJOJKGF offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__OMPAEPJENFD, PCKJJLKKAHK) == 0x18, "MonoFourFeetSimpleIK__OMPAEPJENFD.PCKJJLKKAHK offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__OMPAEPJENFD, FCABOCNPAEB) == 0x20, "MonoFourFeetSimpleIK__OMPAEPJENFD.FCABOCNPAEB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
