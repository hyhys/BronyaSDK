#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NECBOLFGIMA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MACPKMEBPGE_CTOR_OFFSET UNITYSDK_OFFSET(0xC85AA20)
#define MACPKMEBPGE_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC85AA50)
#define MACPKMEBPGE_FOHGCGENOCP_OFFSET UNITYSDK_OFFSET(0xC85AB30)

namespace offsets {
struct MACPKMEBPGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63426u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JINLCKIALKC = 0x10u;
    static constexpr ::std::size_t kField_CGPOGMMADPN = 0x20u;
    static constexpr ::std::size_t kField_NCMEPPHLGEG = 0x28u;
    static constexpr ::std::size_t kField_MIFKHBDOGLN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC85AA20u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC85AA50u;
    static constexpr ::std::uintptr_t kRva_FOHGCGENOCP = 0xC85AB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MACPKMEBPGE_TypeDefinitionIndex = 63426u;
#pragma pack(push, 1)
class MACPKMEBPGE : public ::Il2CppObject {
public:
    ::NECBOLFGIMA JINLCKIALKC; // 0x10
    ::ALKGFCBJODP* CGPOGMMADPN; // 0x20
    ::UnityEngine::Quaternion NCMEPPHLGEG; // 0x28
    ::UnityEngine::Vector3 MIFKHBDOGLN; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::NECBOLFGIMA, ::ALKGFCBJODP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC85AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::NECBOLFGIMA a3, ::ALKGFCBJODP* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACPKMEBPGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::NECBOLFGIMA, ::ALKGFCBJODP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACPKMEBPGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC85AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACPKMEBPGE_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACPKMEBPGE_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOHGCGENOCP = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_FOHGCGENOCP { static constexpr ::std::uintptr_t rva = 0xC85AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOHGCGENOCP"; using Fn = Fn_FOHGCGENOCP; };
    ::System::Boolean FOHGCGENOCP(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACPKMEBPGE_FOHGCGENOCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACPKMEBPGE_FOHGCGENOCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MACPKMEBPGE) == 0x48, "MACPKMEBPGE size mismatch");
static_assert(offsetof(MACPKMEBPGE, JINLCKIALKC) == 0x10, "MACPKMEBPGE.JINLCKIALKC offset mismatch");
static_assert(offsetof(MACPKMEBPGE, CGPOGMMADPN) == 0x20, "MACPKMEBPGE.CGPOGMMADPN offset mismatch");
static_assert(offsetof(MACPKMEBPGE, NCMEPPHLGEG) == 0x28, "MACPKMEBPGE.NCMEPPHLGEG offset mismatch");
static_assert(offsetof(MACPKMEBPGE, MIFKHBDOGLN) == 0x38, "MACPKMEBPGE.MIFKHBDOGLN offset mismatch");
UNITYSDK_DIAG_POP
