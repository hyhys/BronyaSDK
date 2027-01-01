#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELPORTALTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F791110)
#define RPG_GAMECORE_FOURROTATEVOXELPORTALTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F790F80)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelPortalTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17534u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetContainerID = 0x10u;
    static constexpr ::std::size_t kField_Is5D = 0x14u;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_TargetEntityID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F791110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F790F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelPortalTarget_TypeDefinitionIndex = 17534u;
#pragma pack(push, 1)
class FourRotateVoxelPortalTarget : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 TargetContainerID; // 0x10
    ::System::Boolean Is5D; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::FiveDimPortalTarget* Target; // 0x18
    ::System::UInt32 TargetEntityID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F791110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPORTALTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPORTALTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPortalTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F790F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelPortalTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPORTALTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPortalTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPORTALTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelPortalTarget) == 0x28, "FourRotateVoxelPortalTarget size mismatch");
static_assert(offsetof(FourRotateVoxelPortalTarget, TargetContainerID) == 0x10, "FourRotateVoxelPortalTarget.TargetContainerID offset mismatch");
static_assert(offsetof(FourRotateVoxelPortalTarget, Is5D) == 0x14, "FourRotateVoxelPortalTarget.Is5D offset mismatch");
static_assert(offsetof(FourRotateVoxelPortalTarget, Target) == 0x18, "FourRotateVoxelPortalTarget.Target offset mismatch");
static_assert(offsetof(FourRotateVoxelPortalTarget, TargetEntityID) == 0x20, "FourRotateVoxelPortalTarget.TargetEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
