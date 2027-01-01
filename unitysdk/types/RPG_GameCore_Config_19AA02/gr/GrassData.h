#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_GRASSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BCD50)
#define RPG_GAMECORE_GRASSDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7BCA60)

namespace RPG::GameCore {
namespace offsets {
struct GrassData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19931u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalPosition = 0x10u;
    static constexpr ::std::size_t kField_Size = 0x1Cu;
    static constexpr ::std::size_t kField_GrassAssetPath = 0x28u;
    static constexpr ::std::size_t kField_GrassType = 0x30u;
    static constexpr ::std::size_t kField_GrassPrefabAssetPath = 0x38u;
    static constexpr ::std::size_t kField_GraphicQualityMask = 0x40u;
    static constexpr ::std::size_t kField_VisionDistance = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BCD50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7BCA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrassData_TypeDefinitionIndex = 19931u;
#pragma pack(push, 1)
class GrassData : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 LocalPosition; // 0x10
    ::RPG::MVector3 Size; // 0x1C
    ::System::String* GrassAssetPath; // 0x28
    ::System::Int16 GrassType; // 0x30
    ::std::uint8_t _pad_0x32[0x6];
    ::Il2CppArray<::System::String*>* GrassPrefabAssetPath; // 0x38
    ::System::Byte GraphicQualityMask; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single VisionDistance; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRASSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRASSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GrassData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7BCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GrassData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRASSDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GrassData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRASSDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrassData) == 0x48, "GrassData size mismatch");
static_assert(offsetof(GrassData, LocalPosition) == 0x10, "GrassData.LocalPosition offset mismatch");
static_assert(offsetof(GrassData, Size) == 0x1C, "GrassData.Size offset mismatch");
static_assert(offsetof(GrassData, GrassAssetPath) == 0x28, "GrassData.GrassAssetPath offset mismatch");
static_assert(offsetof(GrassData, GrassType) == 0x30, "GrassData.GrassType offset mismatch");
static_assert(offsetof(GrassData, GrassPrefabAssetPath) == 0x38, "GrassData.GrassPrefabAssetPath offset mismatch");
static_assert(offsetof(GrassData, GraphicQualityMask) == 0x40, "GrassData.GraphicQualityMask offset mismatch");
static_assert(offsetof(GrassData, VisionDistance) == 0x44, "GrassData.VisionDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
