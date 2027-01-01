#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FourRotateVoxelEnvType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELROOMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F791320)
#define RPG_GAMECORE_FOURROTATEVOXELROOMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7912E0)
#define RPG_GAMECORE_FOURROTATEVOXELROOMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F791330)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelRoomConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17537u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRoom = 0x10u;
    static constexpr ::std::size_t kField_RoomID = 0x14u;
    static constexpr ::std::size_t kField_EnvType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F791320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7912E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F791330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelRoomConfig_TypeDefinitionIndex = 17537u;
#pragma pack(push, 1)
class FourRotateVoxelRoomConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsRoom; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 RoomID; // 0x14
    ::RPG::GameCore::FourRotateVoxelEnvType EnvType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F791320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELROOMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELROOMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRoomConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7912E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelRoomConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELROOMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRoomConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELROOMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRoomConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F791330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelRoomConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELROOMCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelRoomConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELROOMCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelRoomConfig) == 0x20, "FourRotateVoxelRoomConfig size mismatch");
static_assert(offsetof(FourRotateVoxelRoomConfig, IsRoom) == 0x10, "FourRotateVoxelRoomConfig.IsRoom offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomConfig, RoomID) == 0x14, "FourRotateVoxelRoomConfig.RoomID offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomConfig, EnvType) == 0x18, "FourRotateVoxelRoomConfig.EnvType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
