#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_CLIENT_REQUESTCHANGEMATCHTHREEV2BIRDLOCATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D38A0)
#define RPG_CLIENT_REQUESTCHANGEMATCHTHREEV2BIRDLOCATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D3870)
#define RPG_CLIENT_REQUESTCHANGEMATCHTHREEV2BIRDLOCATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D38B0)

namespace RPG::Client {
namespace offsets {
struct RequestChangeMatchThreeV2BirdLocation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10560u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BirdID = 0x18u;
    static constexpr ::std::size_t kField_LocationID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D38A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D3870u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D38B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestChangeMatchThreeV2BirdLocation_TypeDefinitionIndex = 10560u;
#pragma pack(push, 1)
class RequestChangeMatchThreeV2BirdLocation : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 BirdID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* LocationID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REQUESTCHANGEMATCHTHREEV2BIRDLOCATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REQUESTCHANGEMATCHTHREEV2BIRDLOCATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RequestChangeMatchThreeV2BirdLocation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RequestChangeMatchThreeV2BirdLocation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REQUESTCHANGEMATCHTHREEV2BIRDLOCATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RequestChangeMatchThreeV2BirdLocation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REQUESTCHANGEMATCHTHREEV2BIRDLOCATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RequestChangeMatchThreeV2BirdLocation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RequestChangeMatchThreeV2BirdLocation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REQUESTCHANGEMATCHTHREEV2BIRDLOCATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RequestChangeMatchThreeV2BirdLocation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REQUESTCHANGEMATCHTHREEV2BIRDLOCATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestChangeMatchThreeV2BirdLocation) == 0x28, "RequestChangeMatchThreeV2BirdLocation size mismatch");
static_assert(offsetof(RequestChangeMatchThreeV2BirdLocation, BirdID) == 0x18, "RequestChangeMatchThreeV2BirdLocation.BirdID offset mismatch");
static_assert(offsetof(RequestChangeMatchThreeV2BirdLocation, LocationID) == 0x20, "RequestChangeMatchThreeV2BirdLocation.LocationID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
