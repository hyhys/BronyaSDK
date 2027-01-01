#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetGenderType.h"

#define RPG_GAMECORE_PLAYEROUTFITDETAILROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F9E40)
#define RPG_GAMECORE_PLAYEROUTFITDETAILROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F9CA0)

namespace RPG::GameCore {
namespace offsets {
struct PlayerOutfitDetailRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15032u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VirtualCameraPath = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_TargetGenderType = 0x20u;
    static constexpr ::std::size_t kField_OutfitID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F9E40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9F9CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerOutfitDetailRow_TypeDefinitionIndex = 15032u;
#pragma pack(push, 1)
class PlayerOutfitDetailRow : public ::Il2CppObject {
public:
    ::System::String* VirtualCameraPath; // 0x10
    ::System::String* JsonPath; // 0x18
    ::RPG::GameCore::TargetGenderType TargetGenderType; // 0x20
    ::System::UInt32 OutfitID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYEROUTFITDETAILROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYEROUTFITDETAILROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerOutfitDetailRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9F9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerOutfitDetailRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYEROUTFITDETAILROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerOutfitDetailRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYEROUTFITDETAILROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerOutfitDetailRow) == 0x28, "PlayerOutfitDetailRow size mismatch");
static_assert(offsetof(PlayerOutfitDetailRow, VirtualCameraPath) == 0x10, "PlayerOutfitDetailRow.VirtualCameraPath offset mismatch");
static_assert(offsetof(PlayerOutfitDetailRow, JsonPath) == 0x18, "PlayerOutfitDetailRow.JsonPath offset mismatch");
static_assert(offsetof(PlayerOutfitDetailRow, TargetGenderType) == 0x20, "PlayerOutfitDetailRow.TargetGenderType offset mismatch");
static_assert(offsetof(PlayerOutfitDetailRow, OutfitID) == 0x24, "PlayerOutfitDetailRow.OutfitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
