#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETTRACKPHOTOSTANDARDSPEED_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB81B20)
#define RPG_GAMECORE_SETTRACKPHOTOSTANDARDSPEED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB81AF0)
#define RPG_GAMECORE_SETTRACKPHOTOSTANDARDSPEED_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB81B30)

namespace RPG::GameCore {
namespace offsets {
struct SetTrackPhotoStandardSpeed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22682u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Speed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB81B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB81AF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB81B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTrackPhotoStandardSpeed_TypeDefinitionIndex = 22682u;
#pragma pack(push, 1)
class SetTrackPhotoStandardSpeed : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* Speed; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB81B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTRACKPHOTOSTANDARDSPEED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTRACKPHOTOSTANDARDSPEED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTrackPhotoStandardSpeed**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB81AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTrackPhotoStandardSpeed** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTRACKPHOTOSTANDARDSPEED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTrackPhotoStandardSpeed**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTRACKPHOTOSTANDARDSPEED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTrackPhotoStandardSpeed*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB81B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTrackPhotoStandardSpeed* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTRACKPHOTOSTANDARDSPEED_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTrackPhotoStandardSpeed*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTRACKPHOTOSTANDARDSPEED_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTrackPhotoStandardSpeed) == 0x20, "SetTrackPhotoStandardSpeed size mismatch");
static_assert(offsetof(SetTrackPhotoStandardSpeed, Speed) == 0x18, "SetTrackPhotoStandardSpeed.Speed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
