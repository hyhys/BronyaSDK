#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define RPG_CLIENT_WAITMATCHTHREEV2BIRDLOCATIONCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E1200)
#define RPG_CLIENT_WAITMATCHTHREEV2BIRDLOCATIONCHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E11C0)
#define RPG_CLIENT_WAITMATCHTHREEV2BIRDLOCATIONCHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E1210)

namespace RPG::Client {
namespace offsets {
struct WaitMatchThreeV2BirdLocationChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10558u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocationID = 0x20u;
    static constexpr ::std::size_t kField_OnChange = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E1200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E11C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E1210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitMatchThreeV2BirdLocationChange_TypeDefinitionIndex = 10558u;
#pragma pack(push, 1)
class WaitMatchThreeV2BirdLocationChange : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::RPG::GameCore::DynamicFloat* LocationID; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAITMATCHTHREEV2BIRDLOCATIONCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAITMATCHTHREEV2BIRDLOCATIONCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::WaitMatchThreeV2BirdLocationChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::WaitMatchThreeV2BirdLocationChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAITMATCHTHREEV2BIRDLOCATIONCHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::WaitMatchThreeV2BirdLocationChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAITMATCHTHREEV2BIRDLOCATIONCHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::WaitMatchThreeV2BirdLocationChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::WaitMatchThreeV2BirdLocationChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WAITMATCHTHREEV2BIRDLOCATIONCHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::WaitMatchThreeV2BirdLocationChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WAITMATCHTHREEV2BIRDLOCATIONCHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitMatchThreeV2BirdLocationChange) == 0x30, "WaitMatchThreeV2BirdLocationChange size mismatch");
static_assert(offsetof(WaitMatchThreeV2BirdLocationChange, LocationID) == 0x20, "WaitMatchThreeV2BirdLocationChange.LocationID offset mismatch");
static_assert(offsetof(WaitMatchThreeV2BirdLocationChange, OnChange) == 0x28, "WaitMatchThreeV2BirdLocationChange.OnChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
