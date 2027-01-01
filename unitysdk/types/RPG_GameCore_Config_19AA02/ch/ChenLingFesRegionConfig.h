#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHENLINGFESREGIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64F6D0)
#define RPG_GAMECORE_CHENLINGFESREGIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64F680)
#define RPG_GAMECORE_CHENLINGFESREGIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F64F6E0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesRegionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19224u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CellList = 0x10u;
    static constexpr ::std::size_t kField_ItemList = 0x18u;
    static constexpr ::std::size_t kField_Length = 0x20u;
    static constexpr ::std::size_t kField_Width = 0x24u;
    static constexpr ::std::size_t kField_CameraCenterFollowOffset = 0x28u;
    static constexpr ::std::size_t kField_CameraCenterLookAtOffset = 0x34u;
    static constexpr ::std::size_t kField_CameraFOV = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64F6D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64F680u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F64F6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesRegionConfig_TypeDefinitionIndex = 19224u;
#pragma pack(push, 1)
class ChenLingFesRegionConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::Il2CppArray<::RPG::GameCore::ChenLingFesRegionCellConfig*>* CellList; // 0x10
    ::Il2CppArray<::RPG::GameCore::ChenLingFesRegionItemConfig*>* ItemList; // 0x18
    ::System::UInt32 Length; // 0x20
    ::System::UInt32 Width; // 0x24
    ::RPG::MVector3 CameraCenterFollowOffset; // 0x28
    ::RPG::MVector3 CameraCenterLookAtOffset; // 0x34
    ::System::Single CameraFOV; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESREGIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESREGIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesRegionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesRegionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESREGIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesRegionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESREGIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesRegionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F64F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesRegionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESREGIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesRegionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESREGIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesRegionConfig) == 0x48, "ChenLingFesRegionConfig size mismatch");
static_assert(offsetof(ChenLingFesRegionConfig, CellList) == 0x10, "ChenLingFesRegionConfig.CellList offset mismatch");
static_assert(offsetof(ChenLingFesRegionConfig, ItemList) == 0x18, "ChenLingFesRegionConfig.ItemList offset mismatch");
static_assert(offsetof(ChenLingFesRegionConfig, Length) == 0x20, "ChenLingFesRegionConfig.Length offset mismatch");
static_assert(offsetof(ChenLingFesRegionConfig, Width) == 0x24, "ChenLingFesRegionConfig.Width offset mismatch");
static_assert(offsetof(ChenLingFesRegionConfig, CameraCenterFollowOffset) == 0x28, "ChenLingFesRegionConfig.CameraCenterFollowOffset offset mismatch");
static_assert(offsetof(ChenLingFesRegionConfig, CameraCenterLookAtOffset) == 0x34, "ChenLingFesRegionConfig.CameraCenterLookAtOffset offset mismatch");
static_assert(offsetof(ChenLingFesRegionConfig, CameraFOV) == 0x40, "ChenLingFesRegionConfig.CameraFOV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
