#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_CLIENT_ST_PARKOUR_SWITCHROAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E09D0)
#define RPG_CLIENT_ST_PARKOUR_SWITCHROAD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E0990)
#define RPG_CLIENT_ST_PARKOUR_SWITCHROAD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E09E0)

namespace RPG::Client {
namespace offsets {
struct ST_Parkour_SwitchRoad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10570u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeavePlayer = 0x18u;
    static constexpr ::std::size_t kField_NeedAheadOfPlayer = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E09D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E0990u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E09E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Parkour_SwitchRoad_TypeDefinitionIndex = 10570u;
#pragma pack(push, 1)
class ST_Parkour_SwitchRoad : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Boolean LeavePlayer; // 0x18
    ::System::Boolean NeedAheadOfPlayer; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_SWITCHROAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_SWITCHROAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_SwitchRoad**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_SwitchRoad** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_SWITCHROAD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_SwitchRoad**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_SWITCHROAD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_SwitchRoad*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_SwitchRoad* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_SWITCHROAD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_SwitchRoad*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_SWITCHROAD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Parkour_SwitchRoad) == 0x20, "ST_Parkour_SwitchRoad size mismatch");
static_assert(offsetof(ST_Parkour_SwitchRoad, LeavePlayer) == 0x18, "ST_Parkour_SwitchRoad.LeavePlayer offset mismatch");
static_assert(offsetof(ST_Parkour_SwitchRoad, NeedAheadOfPlayer) == 0x19, "ST_Parkour_SwitchRoad.NeedAheadOfPlayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
