#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"

#define SCENENLIGHTMANAGER_CHARACTERLINELIGHTGROUP_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE56D50)

namespace ScenenLightManager {
namespace offsets {
struct CharacterLineLightGroup_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51039u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Point_PosList = 0x10u;
    static constexpr ::std::size_t kField_Point_DirList = 0x18u;
    static constexpr ::std::size_t kField_Point_ColorList = 0x20u;
    static constexpr ::std::size_t kField_Point_Intensity = 0x28u;
    static constexpr ::std::size_t kField_Line_P1 = 0x30u;
    static constexpr ::std::size_t kField_Line_P2 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE56D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterLineLightGroup_ExportData_TypeDefinitionIndex = 51039u;
#pragma pack(push, 1)
class CharacterLineLightGroup_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    ::Il2CppList<::UnityEngine::Vector3>* Point_PosList; // 0x10
    ::Il2CppList<::UnityEngine::Vector3>* Point_DirList; // 0x18
    ::Il2CppList<::UnityEngine::Color>* Point_ColorList; // 0x20
    ::Il2CppList<::System::Single>* Point_Intensity; // 0x28
    ::Il2CppList<::System::Int32>* Line_P1; // 0x30
    ::Il2CppList<::System::Int32>* Line_P2; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE56D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_CHARACTERLINELIGHTGROUP_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_CHARACTERLINELIGHTGROUP_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterLineLightGroup_ExportData) == 0x40, "CharacterLineLightGroup_ExportData size mismatch");
static_assert(offsetof(CharacterLineLightGroup_ExportData, Point_PosList) == 0x10, "CharacterLineLightGroup_ExportData.Point_PosList offset mismatch");
static_assert(offsetof(CharacterLineLightGroup_ExportData, Point_DirList) == 0x18, "CharacterLineLightGroup_ExportData.Point_DirList offset mismatch");
static_assert(offsetof(CharacterLineLightGroup_ExportData, Point_ColorList) == 0x20, "CharacterLineLightGroup_ExportData.Point_ColorList offset mismatch");
static_assert(offsetof(CharacterLineLightGroup_ExportData, Point_Intensity) == 0x28, "CharacterLineLightGroup_ExportData.Point_Intensity offset mismatch");
static_assert(offsetof(CharacterLineLightGroup_ExportData, Line_P1) == 0x30, "CharacterLineLightGroup_ExportData.Line_P1 offset mismatch");
static_assert(offsetof(CharacterLineLightGroup_ExportData, Line_P2) == 0x38, "CharacterLineLightGroup_ExportData.Line_P2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
