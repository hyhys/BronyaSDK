#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftRotationType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA04F80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xEA02B10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xEA02B50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_CHIP_OFFSET UNITYSDK_OFFSET(0xEA02BA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_CHIP_OFFSET UNITYSDK_OFFSET(0xEA02BE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_ATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0xEA04960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_ATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0xEA049A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xEA04BF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xEA04C30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0xEA049F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_EGILLNBECPE_OFFSET UNITYSDK_OFFSET(0xEA03E90)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftChipImageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84496u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Binder = 0x18u;
    static constexpr ::std::size_t kField_m_CellSize = 0x20u;
    static constexpr ::std::size_t kField_GIEPEGOALHN = 0x28u;
    static constexpr ::std::size_t kField_HGJMGGFMKPD = 0x30u;
    static constexpr ::std::size_t kField_NCMEPPHLGEG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA04F80u;
    static constexpr ::std::uintptr_t kRva_get_CellSize = 0xEA02B10u;
    static constexpr ::std::uintptr_t kRva_set_CellSize = 0xEA02B50u;
    static constexpr ::std::uintptr_t kRva_get_Chip = 0xEA02BA0u;
    static constexpr ::std::uintptr_t kRva_set_Chip = 0xEA02BE0u;
    static constexpr ::std::uintptr_t kRva_get_AttributeType = 0xEA04960u;
    static constexpr ::std::uintptr_t kRva_set_AttributeType = 0xEA049A0u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xEA04BF0u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xEA04C30u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0xEA049F0u;
    static constexpr ::std::uintptr_t kRva_EGILLNBECPE = 0xEA03E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftChipImageControl_TypeDefinitionIndex = 84496u;
#pragma pack(push, 1)
class MechCraftChipImageControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MechCraft::View::MechCraftChipImageControlBinder* m_Binder; // 0x18
    ::UnityEngine::Vector2 m_CellSize; // 0x20
    ::PIIOAKOEACN* GIEPEGOALHN; // 0x28
    ::std::uint8_t HGJMGGFMKPD[0x8]; // 0x30 (opaque: System.Nullable<RPG.Client.MechCraft.MechCraftAttributeType>)
    ::RPG::Client::MechCraft::MechCraftRotationType NCMEPPHLGEG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA04F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellSize { static constexpr ::std::uintptr_t rva = 0xEA02B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellSize"; using Fn = Fn_get_CellSize; };
    ::UnityEngine::Vector2 get_CellSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_CELLSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_CELLSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_CellSize { static constexpr ::std::uintptr_t rva = 0xEA02B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellSize"; using Fn = Fn_set_CellSize; };
    ::System::Void set_CellSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_CELLSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_CELLSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Chip = ::PIIOAKOEACN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chip { static constexpr ::std::uintptr_t rva = 0xEA02BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chip"; using Fn = Fn_get_Chip; };
    ::PIIOAKOEACN* get_Chip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_CHIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIIOAKOEACN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_CHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Chip = ::System::Void (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_set_Chip { static constexpr ::std::uintptr_t rva = 0xEA02BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Chip"; using Fn = Fn_set_Chip; };
    ::System::Void set_Chip(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_CHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_CHIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeType { static constexpr ::std::uintptr_t rva = 0xEA04960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeType"; using Fn = Fn_get_AttributeType; };
    ::Il2CppObject* get_AttributeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_ATTRIBUTETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_ATTRIBUTETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttributeType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AttributeType { static constexpr ::std::uintptr_t rva = 0xEA049A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeType"; using Fn = Fn_set_AttributeType; };
    ::System::Void set_AttributeType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_ATTRIBUTETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_ATTRIBUTETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xEA04BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::RPG::Client::MechCraft::MechCraftRotationType get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xEA04C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::RPG::Client::MechCraft::MechCraftRotationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0xEA049F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGILLNBECPE = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::UI::Image*, ::UnityEngine::UI::SmoothMask*, const ::MethodInfo*);
    struct Hook_EGILLNBECPE { static constexpr ::std::uintptr_t rva = 0xEA03E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGILLNBECPE"; using Fn = Fn_EGILLNBECPE; };
    ::System::Void EGILLNBECPE(::System::String* a1, ::UnityEngine::UI::Image* a2, ::UnityEngine::UI::SmoothMask* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_EGILLNBECPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::UI::Image*, ::UnityEngine::UI::SmoothMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPIMAGECONTROL_EGILLNBECPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftChipImageControl) == 0x40, "MechCraftChipImageControl size mismatch");
static_assert(offsetof(MechCraftChipImageControl, m_Binder) == 0x18, "MechCraftChipImageControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftChipImageControl, m_CellSize) == 0x20, "MechCraftChipImageControl.m_CellSize offset mismatch");
static_assert(offsetof(MechCraftChipImageControl, GIEPEGOALHN) == 0x28, "MechCraftChipImageControl.GIEPEGOALHN offset mismatch");
static_assert(offsetof(MechCraftChipImageControl, HGJMGGFMKPD) == 0x30, "MechCraftChipImageControl.HGJMGGFMKPD offset mismatch");
static_assert(offsetof(MechCraftChipImageControl, NCMEPPHLGEG) == 0x38, "MechCraftChipImageControl.NCMEPPHLGEG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
