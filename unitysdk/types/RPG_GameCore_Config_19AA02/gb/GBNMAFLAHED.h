#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersAIParamType.h"

#define GBNMAFLAHED_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE83690)
#define GBNMAFLAHED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE83660)
#define GBNMAFLAHED_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE836A0)

namespace offsets {
struct GBNMAFLAHED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22599u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x18u;
    static constexpr ::std::size_t kField_JBPNBECLGKN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE83690u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE83660u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE836A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBNMAFLAHED_TypeDefinitionIndex = 22599u;
#pragma pack(push, 1)
class GBNMAFLAHED : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::Int32>* PBLPLDJKPEI; // 0x18
    ::RPG::GameCore::TeamTowersAIParamType JBPNBECLGKN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE83690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNMAFLAHED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNMAFLAHED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GBNMAFLAHED**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE83660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GBNMAFLAHED** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNMAFLAHED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GBNMAFLAHED**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNMAFLAHED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GBNMAFLAHED*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE836A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GBNMAFLAHED* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNMAFLAHED_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GBNMAFLAHED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNMAFLAHED_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBNMAFLAHED) == 0x28, "GBNMAFLAHED size mismatch");
static_assert(offsetof(GBNMAFLAHED, PBLPLDJKPEI) == 0x18, "GBNMAFLAHED.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(GBNMAFLAHED, JBPNBECLGKN) == 0x20, "GBNMAFLAHED.JBPNBECLGKN offset mismatch");
UNITYSDK_DIAG_POP
