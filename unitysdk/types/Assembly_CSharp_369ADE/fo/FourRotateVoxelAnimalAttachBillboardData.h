#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FourRotateVoxelAnimalType.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE88CF60)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xE88CEC0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xE88CED0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE88CEE0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE88CEF0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ANIMALTYPE_OFFSET UNITYSDK_OFFSET(0xE88CF00)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ANIMALTYPE_OFFSET UNITYSDK_OFFSET(0xE88CF10)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ISCHESTHINT_OFFSET UNITYSDK_OFFSET(0xE88CF20)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ISCHESTHINT_OFFSET UNITYSDK_OFFSET(0xE88CF30)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ISGUIDEHINT_OFFSET UNITYSDK_OFFSET(0xE88CF40)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ISGUIDEHINT_OFFSET UNITYSDK_OFFSET(0xE88CF50)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelAnimalAttachBillboardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80410u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttachTransform_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AnimalType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsChestHint_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x1Du;
    static constexpr ::std::size_t kField_m_IsGuideHint_k_u_BackingField = 0x1Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE88CF60u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xE88CEC0u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xE88CED0u;
    static constexpr ::std::uintptr_t kRva_get_AttachTransform = 0xE88CEE0u;
    static constexpr ::std::uintptr_t kRva_set_AttachTransform = 0xE88CEF0u;
    static constexpr ::std::uintptr_t kRva_get_AnimalType = 0xE88CF00u;
    static constexpr ::std::uintptr_t kRva_set_AnimalType = 0xE88CF10u;
    static constexpr ::std::uintptr_t kRva_get_IsChestHint = 0xE88CF20u;
    static constexpr ::std::uintptr_t kRva_set_IsChestHint = 0xE88CF30u;
    static constexpr ::std::uintptr_t kRva_get_IsGuideHint = 0xE88CF40u;
    static constexpr ::std::uintptr_t kRva_set_IsGuideHint = 0xE88CF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelAnimalAttachBillboardData_TypeDefinitionIndex = 80410u;
#pragma pack(push, 1)
class FourRotateVoxelAnimalAttachBillboardData : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_AttachTransform_k_u_BackingField; // 0x10
    ::RPG::GameCore::FourRotateVoxelAnimalType m_AnimalType_k_u_BackingField; // 0x18
    ::System::Boolean m_IsChestHint_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0x1D
    ::System::Boolean m_IsGuideHint_k_u_BackingField; // 0x1E
    ::std::uint8_t _tail_pad_0x1F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE88CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xE88CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xE88CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachTransform { static constexpr ::std::uintptr_t rva = 0xE88CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachTransform"; using Fn = Fn_get_AttachTransform; };
    ::UnityEngine::Transform* get_AttachTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ATTACHTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ATTACHTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_AttachTransform { static constexpr ::std::uintptr_t rva = 0xE88CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachTransform"; using Fn = Fn_set_AttachTransform; };
    ::System::Void set_AttachTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ATTACHTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ATTACHTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimalType = ::RPG::GameCore::FourRotateVoxelAnimalType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimalType { static constexpr ::std::uintptr_t rva = 0xE88CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimalType"; using Fn = Fn_get_AnimalType; };
    ::RPG::GameCore::FourRotateVoxelAnimalType get_AnimalType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ANIMALTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FourRotateVoxelAnimalType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ANIMALTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimalType = ::System::Void (*)(void*, ::RPG::GameCore::FourRotateVoxelAnimalType, const ::MethodInfo*);
    struct Hook_set_AnimalType { static constexpr ::std::uintptr_t rva = 0xE88CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimalType"; using Fn = Fn_set_AnimalType; };
    ::System::Void set_AnimalType(::RPG::GameCore::FourRotateVoxelAnimalType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ANIMALTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FourRotateVoxelAnimalType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ANIMALTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsChestHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChestHint { static constexpr ::std::uintptr_t rva = 0xE88CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChestHint"; using Fn = Fn_get_IsChestHint; };
    ::System::Boolean get_IsChestHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ISCHESTHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ISCHESTHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsChestHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsChestHint { static constexpr ::std::uintptr_t rva = 0xE88CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChestHint"; using Fn = Fn_set_IsChestHint; };
    ::System::Void set_IsChestHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ISCHESTHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ISCHESTHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGuideHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGuideHint { static constexpr ::std::uintptr_t rva = 0xE88CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGuideHint"; using Fn = Fn_get_IsGuideHint; };
    ::System::Boolean get_IsGuideHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ISGUIDEHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_GET_ISGUIDEHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGuideHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGuideHint { static constexpr ::std::uintptr_t rva = 0xE88CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGuideHint"; using Fn = Fn_set_IsGuideHint; };
    ::System::Void set_IsGuideHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ISGUIDEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELANIMALATTACHBILLBOARDDATA_SET_ISGUIDEHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelAnimalAttachBillboardData) == 0x20, "FourRotateVoxelAnimalAttachBillboardData size mismatch");
static_assert(offsetof(FourRotateVoxelAnimalAttachBillboardData, m_AttachTransform_k_u_BackingField) == 0x10, "FourRotateVoxelAnimalAttachBillboardData.m_AttachTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalAttachBillboardData, m_AnimalType_k_u_BackingField) == 0x18, "FourRotateVoxelAnimalAttachBillboardData.m_AnimalType_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalAttachBillboardData, m_IsChestHint_k_u_BackingField) == 0x1C, "FourRotateVoxelAnimalAttachBillboardData.m_IsChestHint_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalAttachBillboardData, m_IsVisible_k_u_BackingField) == 0x1D, "FourRotateVoxelAnimalAttachBillboardData.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalAttachBillboardData, m_IsGuideHint_k_u_BackingField) == 0x1E, "FourRotateVoxelAnimalAttachBillboardData.m_IsGuideHint_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
