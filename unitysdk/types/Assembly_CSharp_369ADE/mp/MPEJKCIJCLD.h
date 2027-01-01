#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"

#define MPEJKCIJCLD_CTOR_OFFSET UNITYSDK_OFFSET(0xCA984B0)
#define MPEJKCIJCLD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCA99C10)
#define MPEJKCIJCLD_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xCA984E0)
#define MPEJKCIJCLD_GET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0xCA98510)
#define MPEJKCIJCLD_SET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0xCA98520)
#define MPEJKCIJCLD_GET_SOURCEAVATARID_OFFSET UNITYSDK_OFFSET(0xCA98530)
#define MPEJKCIJCLD_SET_SOURCEAVATARID_OFFSET UNITYSDK_OFFSET(0xCA98540)
#define MPEJKCIJCLD_GET_SYSTEMFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xCA98550)
#define MPEJKCIJCLD_SET_SYSTEMFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xCA98560)
#define MPEJKCIJCLD_GET_CARDOWNERMARKERICONPATH_OFFSET UNITYSDK_OFFSET(0xCA98570)
#define MPEJKCIJCLD_SET_CARDOWNERMARKERICONPATH_OFFSET UNITYSDK_OFFSET(0xCA98580)
#define MPEJKCIJCLD_GET_HANDBOOKCARDTABICONPATH_OFFSET UNITYSDK_OFFSET(0xCA98590)
#define MPEJKCIJCLD_SET_HANDBOOKCARDTABICONPATH_OFFSET UNITYSDK_OFFSET(0xCA985A0)
#define MPEJKCIJCLD_GET_BATTLEICONPATH_OFFSET UNITYSDK_OFFSET(0xCA985B0)
#define MPEJKCIJCLD_SET_BATTLEICONPATH_OFFSET UNITYSDK_OFFSET(0xCA985C0)
#define MPEJKCIJCLD_GET_SWITCHDAYTALKICONPATH_OFFSET UNITYSDK_OFFSET(0xCA985D0)
#define MPEJKCIJCLD_SET_SWITCHDAYTALKICONPATH_OFFSET UNITYSDK_OFFSET(0xCA985E0)
#define MPEJKCIJCLD_GET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xCA985F0)
#define MPEJKCIJCLD_SET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xCA98600)
#define MPEJKCIJCLD_GET_ULTRABTNEFFECTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xCA98610)
#define MPEJKCIJCLD_SET_ULTRABTNEFFECTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xCA98620)
#define MPEJKCIJCLD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCA98630)
#define MPEJKCIJCLD_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xCA987F0)
#define MPEJKCIJCLD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCA98E10)
#define MPEJKCIJCLD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCA98E40)
#define MPEJKCIJCLD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCA99340)
#define MPEJKCIJCLD_EQUALS_OFFSET UNITYSDK_OFFSET(0xCA99B30)
#define MPEJKCIJCLD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xCA98E60)
#define MPEJKCIJCLD_CLONE_OFFSET UNITYSDK_OFFSET(0xCA99B90)
#define MPEJKCIJCLD_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xCA99C50)

namespace offsets {
struct MPEJKCIJCLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85912u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SystemFigurePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CardOwnerMarkerIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HandbookCardTabIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SwitchDayTalkIconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UIColorState_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_UltraBtnEffectPrefabPath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OwnerType_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SourceAvatarID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA984B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCA99C10u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xCA984E0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerType = 0xCA98510u;
    static constexpr int kSlot_get_OwnerType = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerType = 0xCA98520u;
    static constexpr ::std::uintptr_t kRva_get_SourceAvatarID = 0xCA98530u;
    static constexpr int kSlot_get_SourceAvatarID = 5;
    static constexpr ::std::uintptr_t kRva_set_SourceAvatarID = 0xCA98540u;
    static constexpr ::std::uintptr_t kRva_get_SystemFigurePath = 0xCA98550u;
    static constexpr int kSlot_get_SystemFigurePath = 6;
    static constexpr ::std::uintptr_t kRva_set_SystemFigurePath = 0xCA98560u;
    static constexpr ::std::uintptr_t kRva_get_CardOwnerMarkerIconPath = 0xCA98570u;
    static constexpr int kSlot_get_CardOwnerMarkerIconPath = 7;
    static constexpr ::std::uintptr_t kRva_set_CardOwnerMarkerIconPath = 0xCA98580u;
    static constexpr ::std::uintptr_t kRva_get_HandbookCardTabIconPath = 0xCA98590u;
    static constexpr int kSlot_get_HandbookCardTabIconPath = 8;
    static constexpr ::std::uintptr_t kRva_set_HandbookCardTabIconPath = 0xCA985A0u;
    static constexpr ::std::uintptr_t kRva_get_BattleIconPath = 0xCA985B0u;
    static constexpr int kSlot_get_BattleIconPath = 9;
    static constexpr ::std::uintptr_t kRva_set_BattleIconPath = 0xCA985C0u;
    static constexpr ::std::uintptr_t kRva_get_SwitchDayTalkIconPath = 0xCA985D0u;
    static constexpr int kSlot_get_SwitchDayTalkIconPath = 10;
    static constexpr ::std::uintptr_t kRva_set_SwitchDayTalkIconPath = 0xCA985E0u;
    static constexpr ::std::uintptr_t kRva_get_UIColorState = 0xCA985F0u;
    static constexpr int kSlot_get_UIColorState = 11;
    static constexpr ::std::uintptr_t kRva_set_UIColorState = 0xCA98600u;
    static constexpr ::std::uintptr_t kRva_get_UltraBtnEffectPrefabPath = 0xCA98610u;
    static constexpr int kSlot_get_UltraBtnEffectPrefabPath = 12;
    static constexpr ::std::uintptr_t kRva_set_UltraBtnEffectPrefabPath = 0xCA98620u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCA98630u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xCA987F0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xCA98E10u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xCA98E40u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xCA99340u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xCA99B30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xCA98E60u;
    static constexpr int kSlot_Equals_2 = 13;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xCA99B90u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xCA99C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPEJKCIJCLD_TypeDefinitionIndex = 85912u;
#pragma pack(push, 1)
class MPEJKCIJCLD : public ::Il2CppObject {
public:
    ::System::String* m_BattleIconPath_k_u_BackingField; // 0x10
    ::System::String* m_SystemFigurePath_k_u_BackingField; // 0x18
    ::System::String* m_CardOwnerMarkerIconPath_k_u_BackingField; // 0x20
    ::System::String* m_HandbookCardTabIconPath_k_u_BackingField; // 0x28
    ::System::String* m_SwitchDayTalkIconPath_k_u_BackingField; // 0x30
    ::System::String* m_UIColorState_k_u_BackingField; // 0x38
    ::System::String* m_UltraBtnEffectPrefabPath_k_u_BackingField; // 0x40
    ::RPG::GameCore::FateRinHouguOwnerType m_OwnerType_k_u_BackingField; // 0x48
    ::System::UInt32 m_SourceAvatarID_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::System::UInt32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA984B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinHouguOwnerType a1, ::System::UInt32 a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, ::System::String* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::System::UInt32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MPEJKCIJCLD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCA99C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MPEJKCIJCLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPEJKCIJCLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xCA984E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerType = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerType { static constexpr ::std::uintptr_t rva = 0xCA98510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerType"; using Fn = Fn_get_OwnerType; };
    ::RPG::GameCore::FateRinHouguOwnerType get_OwnerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GET_OWNERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GET_OWNERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateRinHouguOwnerType CallVirtual_get_OwnerType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateRinHouguOwnerType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerType = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_set_OwnerType { static constexpr ::std::uintptr_t rva = 0xCA98520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerType"; using Fn = Fn_set_OwnerType; };
    ::System::Void set_OwnerType(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_SET_OWNERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_SET_OWNERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceAvatarID { static constexpr ::std::uintptr_t rva = 0xCA98530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SourceAvatarID"; using Fn = Fn_get_SourceAvatarID; };
    ::System::UInt32 get_SourceAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GET_SOURCEAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GET_SOURCEAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SourceAvatarID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_SourceAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SourceAvatarID { static constexpr ::std::uintptr_t rva = 0xCA98540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceAvatarID"; using Fn = Fn_set_SourceAvatarID; };
    ::System::Void set_SourceAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_SET_SOURCEAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_SET_SOURCEAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SystemFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemFigurePath { static constexpr ::std::uintptr_t rva = 0xCA98550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SystemFigurePath"; using Fn = Fn_get_SystemFigurePath; };
    ::System::String* get_SystemFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GET_SYSTEMFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GET_SYSTEMFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SystemFigurePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_SystemFigurePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SystemFigurePath { static constexpr ::std::uintptr_t rva = 0xCA98560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SystemFigurePath"; using Fn = Fn_set_SystemFigurePath; };
    ::System::Void set_SystemFigurePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_SET_SYSTEMFIGUREPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_SET_SYSTEMFIGUREPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardOwnerMarkerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardOwnerMarkerIconPath { static constexpr ::std::uintptr_t rva = 0xCA98570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CardOwnerMarkerIconPath"; using Fn = Fn_get_CardOwnerMarkerIconPath; };
    ::System::String* get_CardOwnerMarkerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GET_CARDOWNERMARKERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GET_CARDOWNERMARKERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CardOwnerMarkerIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CardOwnerMarkerIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CardOwnerMarkerIconPath { static constexpr ::std::uintptr_t rva = 0xCA98580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardOwnerMarkerIconPath"; using Fn = Fn_set_CardOwnerMarkerIconPath; };
    ::System::Void set_CardOwnerMarkerIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_SET_CARDOWNERMARKERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_SET_CARDOWNERMARKERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandbookCardTabIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandbookCardTabIconPath { static constexpr ::std::uintptr_t rva = 0xCA98590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_HandbookCardTabIconPath"; using Fn = Fn_get_HandbookCardTabIconPath; };
    ::System::String* get_HandbookCardTabIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GET_HANDBOOKCARDTABICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GET_HANDBOOKCARDTABICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HandbookCardTabIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_HandbookCardTabIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HandbookCardTabIconPath { static constexpr ::std::uintptr_t rva = 0xCA985A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandbookCardTabIconPath"; using Fn = Fn_set_HandbookCardTabIconPath; };
    ::System::Void set_HandbookCardTabIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_SET_HANDBOOKCARDTABICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_SET_HANDBOOKCARDTABICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleIconPath { static constexpr ::std::uintptr_t rva = 0xCA985B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_BattleIconPath"; using Fn = Fn_get_BattleIconPath; };
    ::System::String* get_BattleIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GET_BATTLEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GET_BATTLEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BattleIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_BattleIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BattleIconPath { static constexpr ::std::uintptr_t rva = 0xCA985C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleIconPath"; using Fn = Fn_set_BattleIconPath; };
    ::System::Void set_BattleIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_SET_BATTLEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_SET_BATTLEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SwitchDayTalkIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchDayTalkIconPath { static constexpr ::std::uintptr_t rva = 0xCA985D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SwitchDayTalkIconPath"; using Fn = Fn_get_SwitchDayTalkIconPath; };
    ::System::String* get_SwitchDayTalkIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GET_SWITCHDAYTALKICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GET_SWITCHDAYTALKICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SwitchDayTalkIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_SwitchDayTalkIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SwitchDayTalkIconPath { static constexpr ::std::uintptr_t rva = 0xCA985E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwitchDayTalkIconPath"; using Fn = Fn_set_SwitchDayTalkIconPath; };
    ::System::Void set_SwitchDayTalkIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_SET_SWITCHDAYTALKICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_SET_SWITCHDAYTALKICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIColorState { static constexpr ::std::uintptr_t rva = 0xCA985F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_UIColorState"; using Fn = Fn_get_UIColorState; };
    ::System::String* get_UIColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GET_UICOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GET_UICOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIColorState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_UIColorState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIColorState { static constexpr ::std::uintptr_t rva = 0xCA98600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIColorState"; using Fn = Fn_set_UIColorState; };
    ::System::Void set_UIColorState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_SET_UICOLORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_SET_UICOLORSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraBtnEffectPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraBtnEffectPrefabPath { static constexpr ::std::uintptr_t rva = 0xCA98610u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_UltraBtnEffectPrefabPath"; using Fn = Fn_get_UltraBtnEffectPrefabPath; };
    ::System::String* get_UltraBtnEffectPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GET_ULTRABTNEFFECTPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GET_ULTRABTNEFFECTPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UltraBtnEffectPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_UltraBtnEffectPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UltraBtnEffectPrefabPath { static constexpr ::std::uintptr_t rva = 0xCA98620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraBtnEffectPrefabPath"; using Fn = Fn_set_UltraBtnEffectPrefabPath; };
    ::System::Void set_UltraBtnEffectPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_SET_ULTRABTNEFFECTPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_SET_ULTRABTNEFFECTPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCA98630u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xCA987F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::MPEJKCIJCLD*, ::MPEJKCIJCLD*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xCA98E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::MPEJKCIJCLD* a1, ::MPEJKCIJCLD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MPEJKCIJCLD*, ::MPEJKCIJCLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::MPEJKCIJCLD*, ::MPEJKCIJCLD*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xCA98E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::MPEJKCIJCLD* a1, ::MPEJKCIJCLD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MPEJKCIJCLD*, ::MPEJKCIJCLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xCA99340u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xCA99B30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MPEJKCIJCLD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xCA98E60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MPEJKCIJCLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MPEJKCIJCLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MPEJKCIJCLD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_m_Clone_u_ = ::MPEJKCIJCLD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xCA99B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::MPEJKCIJCLD* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPEJKCIJCLD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType*, ::System::UInt32*, ::System::String**, ::System::String**, ::System::String**, ::System::String**, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xCA99C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::GameCore::FateRinHouguOwnerType* a1, ::System::UInt32* a2, ::System::String** a3, ::System::String** a4, ::System::String** a5, ::System::String** a6, ::System::String** a7, ::System::String** a8, ::System::String** a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEJKCIJCLD_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType*, ::System::UInt32*, ::System::String**, ::System::String**, ::System::String**, ::System::String**, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEJKCIJCLD_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPEJKCIJCLD) == 0x50, "MPEJKCIJCLD size mismatch");
static_assert(offsetof(MPEJKCIJCLD, m_BattleIconPath_k_u_BackingField) == 0x10, "MPEJKCIJCLD.m_BattleIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MPEJKCIJCLD, m_SystemFigurePath_k_u_BackingField) == 0x18, "MPEJKCIJCLD.m_SystemFigurePath_k_u_BackingField offset mismatch");
static_assert(offsetof(MPEJKCIJCLD, m_CardOwnerMarkerIconPath_k_u_BackingField) == 0x20, "MPEJKCIJCLD.m_CardOwnerMarkerIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MPEJKCIJCLD, m_HandbookCardTabIconPath_k_u_BackingField) == 0x28, "MPEJKCIJCLD.m_HandbookCardTabIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MPEJKCIJCLD, m_SwitchDayTalkIconPath_k_u_BackingField) == 0x30, "MPEJKCIJCLD.m_SwitchDayTalkIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MPEJKCIJCLD, m_UIColorState_k_u_BackingField) == 0x38, "MPEJKCIJCLD.m_UIColorState_k_u_BackingField offset mismatch");
static_assert(offsetof(MPEJKCIJCLD, m_UltraBtnEffectPrefabPath_k_u_BackingField) == 0x40, "MPEJKCIJCLD.m_UltraBtnEffectPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MPEJKCIJCLD, m_OwnerType_k_u_BackingField) == 0x48, "MPEJKCIJCLD.m_OwnerType_k_u_BackingField offset mismatch");
static_assert(offsetof(MPEJKCIJCLD, m_SourceAvatarID_k_u_BackingField) == 0x4C, "MPEJKCIJCLD.m_SourceAvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
