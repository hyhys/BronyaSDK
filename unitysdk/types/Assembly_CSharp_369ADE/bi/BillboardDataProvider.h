#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BillboardShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1B810)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB1BD50)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETSHOWDISTANCENEAR_OFFSET UNITYSDK_OFFSET(0xDB18EE0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETSHOWDISTANCENEAR_OFFSET UNITYSDK_OFFSET(0xDB18F30)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GET_SHOWBIT_OFFSET UNITYSDK_OFFSET(0xDB18F90)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SET_SHOWBIT_OFFSET UNITYSDK_OFFSET(0xDB18FA0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETTYPEDATA_OFFSET_2 UNITYSDK_OFFSET(0xDB18FB0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_REMOVETYPEDATA_OFFSET UNITYSDK_OFFSET(0xDB19030)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CLEAR_OFFSET UNITYSDK_OFFSET(0xDB190C0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETVALIDSHOWBIT_OFFSET UNITYSDK_OFFSET(0xDB19150)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_ISVALIDSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xDB195C0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETMAXSHOWDISTANCE_OFFSET UNITYSDK_OFFSET(0xDB19730)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETSHOWDISTANCE_OFFSET UNITYSDK_OFFSET(0xDB19C10)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETSHOWDISTANCE_OFFSET UNITYSDK_OFFSET(0xDB19C90)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETALLSHOWDISTANCE_OFFSET UNITYSDK_OFFSET(0xDB19D10)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_HASTYPEDATA_OFFSET UNITYSDK_OFFSET(0xDB1A050)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETALLSETTYPES_OFFSET UNITYSDK_OFFSET(0xDB1A0E0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CREATETYPETODISTANCEMAP_OFFSET UNITYSDK_OFFSET(0xDB1A160)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETTITLEDATA_OFFSET UNITYSDK_OFFSET(0xDB1A240)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETICONDATA_OFFSET UNITYSDK_OFFSET(0xDB1A3A0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETINWARDBUBBLETALKDATA_OFFSET UNITYSDK_OFFSET(0xDB1A470)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETFLOATINGTEXTDATA_OFFSET UNITYSDK_OFFSET(0xDB1A570)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETNAMEDATA_OFFSET UNITYSDK_OFFSET(0xDB1A680)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETNAMEDATA_OFFSET_2 UNITYSDK_OFFSET(0xDB1A870)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETBUBBLEDATA_OFFSET UNITYSDK_OFFSET(0xDB1A9F0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETFIVEDIMSIDEPUZZLEDATA_OFFSET UNITYSDK_OFFSET(0xDB1AAC0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETONLINEPLAYERNAMEDATA_OFFSET UNITYSDK_OFFSET(0xDB1AB90)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETCAKEBUBBLEDATA_OFFSET UNITYSDK_OFFSET(0xDB1ACA0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETSHOWBIT_OFFSET UNITYSDK_OFFSET(0xDB1AD80)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CLONE_OFFSET UNITYSDK_OFFSET(0xDB1ADD0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETTYPEDATA_OFFSET UNITYSDK_OFFSET(0xDB1A320)

namespace RPG::Client::Billboard {
namespace offsets {
struct BillboardDataProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78543u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeDataMap = 0x10u;
    static constexpr ::std::size_t kField_m_AllTypeShowDistanceMap = 0x18u;
    static constexpr ::std::size_t kField_m_ShowDistanceNear = 0x20u;
    static constexpr ::std::size_t kField_m_ShowBit_k_u_BackingField = 0x24u;
    static constexpr ::std::uint32_t kStatic_m_NotRequireParamTypes = 0x6B640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1B810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB1BD50u;
    static constexpr ::std::uintptr_t kRva_GetShowDistanceNear = 0xDB18EE0u;
    static constexpr ::std::uintptr_t kRva_SetShowDistanceNear = 0xDB18F30u;
    static constexpr ::std::uintptr_t kRva_get_ShowBit = 0xDB18F90u;
    static constexpr ::std::uintptr_t kRva_set_ShowBit = 0xDB18FA0u;
    static constexpr ::std::uintptr_t kRva_GetTypeData_2 = 0xDB18FB0u;
    static constexpr ::std::uintptr_t kRva_RemoveTypeData = 0xDB19030u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDB190C0u;
    static constexpr ::std::uintptr_t kRva_GetValidShowBit = 0xDB19150u;
    static constexpr ::std::uintptr_t kRva_IsValidShowType = 0xDB195C0u;
    static constexpr ::std::uintptr_t kRva_GetMaxShowDistance = 0xDB19730u;
    static constexpr ::std::uintptr_t kRva_GetShowDistance = 0xDB19C10u;
    static constexpr ::std::uintptr_t kRva_SetShowDistance = 0xDB19C90u;
    static constexpr ::std::uintptr_t kRva_SetAllShowDistance = 0xDB19D10u;
    static constexpr ::std::uintptr_t kRva_HasTypeData = 0xDB1A050u;
    static constexpr ::std::uintptr_t kRva_GetAllSetTypes = 0xDB1A0E0u;
    static constexpr ::std::uintptr_t kRva_CreateTypeToDistanceMap = 0xDB1A160u;
    static constexpr ::std::uintptr_t kRva_SetTitleData = 0xDB1A240u;
    static constexpr ::std::uintptr_t kRva_SetIconData = 0xDB1A3A0u;
    static constexpr ::std::uintptr_t kRva_SetInwardBubbleTalkData = 0xDB1A470u;
    static constexpr ::std::uintptr_t kRva_SetFloatingTextData = 0xDB1A570u;
    static constexpr ::std::uintptr_t kRva_SetNameData = 0xDB1A680u;
    static constexpr ::std::uintptr_t kRva_SetNameData_2 = 0xDB1A870u;
    static constexpr ::std::uintptr_t kRva_SetBubbleData = 0xDB1A9F0u;
    static constexpr ::std::uintptr_t kRva_SetFiveDimSidePuzzleData = 0xDB1AAC0u;
    static constexpr ::std::uintptr_t kRva_SetOnlinePlayerNameData = 0xDB1AB90u;
    static constexpr ::std::uintptr_t kRva_SetCakeBubbleData = 0xDB1ACA0u;
    static constexpr ::std::uintptr_t kRva_SetShowBit = 0xDB1AD80u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xDB1ADD0u;
    static constexpr ::std::uintptr_t kRva_m_SetTypeData = 0xDB1A320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardDataProvider_TypeDefinitionIndex = 78543u;
#pragma pack(push, 1)
class BillboardDataProvider : public ::Il2CppObject {
public:
    ::Il2CppObject* m_TypeDataMap; // 0x10
    ::Il2CppObject* m_AllTypeShowDistanceMap; // 0x18
    ::System::Single m_ShowDistanceNear; // 0x20
    ::RPG::Client::BillboardShowType m_ShowBit_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::BillboardShowType>** StaticGet_m_NotRequireParamTypes() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::BillboardShowType>**>(::Il2CppClass::GetStaticFieldFromIndex(BillboardDataProvider_TypeDefinitionIndex, 0x6B640u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB1BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetShowDistanceNear = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowDistanceNear { static constexpr ::std::uintptr_t rva = 0xDB18EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowDistanceNear"; using Fn = Fn_GetShowDistanceNear; };
    ::System::Single GetShowDistanceNear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETSHOWDISTANCENEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETSHOWDISTANCENEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShowDistanceNear = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetShowDistanceNear { static constexpr ::std::uintptr_t rva = 0xDB18F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowDistanceNear"; using Fn = Fn_SetShowDistanceNear; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetShowDistanceNear(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETSHOWDISTANCENEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETSHOWDISTANCENEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowBit = ::RPG::Client::BillboardShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBit { static constexpr ::std::uintptr_t rva = 0xDB18F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBit"; using Fn = Fn_get_ShowBit; };
    ::RPG::Client::BillboardShowType get_ShowBit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GET_SHOWBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BillboardShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GET_SHOWBIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowBit = ::System::Void (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*);
    struct Hook_set_ShowBit { static constexpr ::std::uintptr_t rva = 0xDB18FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowBit"; using Fn = Fn_set_ShowBit; };
    ::System::Void set_ShowBit(::RPG::Client::BillboardShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SET_SHOWBIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SET_SHOWBIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTypeData_2 = ::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*);
    struct Hook_GetTypeData_2 { static constexpr ::std::uintptr_t rva = 0xDB18FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeData"; using Fn = Fn_GetTypeData_2; };
    ::RPG::Client::Billboard::IBillboardTypeData* GetTypeData_2(::RPG::Client::BillboardShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETTYPEDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETTYPEDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTypeData = ::System::Void (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*);
    struct Hook_RemoveTypeData { static constexpr ::std::uintptr_t rva = 0xDB19030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTypeData"; using Fn = Fn_RemoveTypeData; };
    ::System::Void RemoveTypeData(::RPG::Client::BillboardShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_REMOVETYPEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_REMOVETYPEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDB190C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValidShowBit = ::RPG::Client::BillboardShowType (*)(void*, const ::MethodInfo*);
    struct Hook_GetValidShowBit { static constexpr ::std::uintptr_t rva = 0xDB19150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidShowBit"; using Fn = Fn_GetValidShowBit; };
    ::RPG::Client::BillboardShowType GetValidShowBit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETVALIDSHOWBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BillboardShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETVALIDSHOWBIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValidShowType = ::System::Boolean (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*);
    struct Hook_IsValidShowType { static constexpr ::std::uintptr_t rva = 0xDB195C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidShowType"; using Fn = Fn_IsValidShowType; };
    ::System::Boolean IsValidShowType(::RPG::Client::BillboardShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_ISVALIDSHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_ISVALIDSHOWTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxShowDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxShowDistance { static constexpr ::std::uintptr_t rva = 0xDB19730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxShowDistance"; using Fn = Fn_GetMaxShowDistance; };
    ::System::Single GetMaxShowDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETMAXSHOWDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETMAXSHOWDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowDistance = ::System::Single (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*);
    struct Hook_GetShowDistance { static constexpr ::std::uintptr_t rva = 0xDB19C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowDistance"; using Fn = Fn_GetShowDistance; };
    ::System::Single GetShowDistance(::RPG::Client::BillboardShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETSHOWDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETSHOWDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowDistance = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::Client::BillboardShowType, ::System::Single, const ::MethodInfo*);
    struct Hook_SetShowDistance { static constexpr ::std::uintptr_t rva = 0xDB19C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowDistance"; using Fn = Fn_SetShowDistance; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetShowDistance(::RPG::Client::BillboardShowType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETSHOWDISTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::Client::BillboardShowType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETSHOWDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAllShowDistance = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAllShowDistance { static constexpr ::std::uintptr_t rva = 0xDB19D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllShowDistance"; using Fn = Fn_SetAllShowDistance; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetAllShowDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETALLSHOWDISTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETALLSHOWDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasTypeData = ::System::Boolean (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*);
    struct Hook_HasTypeData { static constexpr ::std::uintptr_t rva = 0xDB1A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTypeData"; using Fn = Fn_HasTypeData; };
    ::System::Boolean HasTypeData(::RPG::Client::BillboardShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_HASTYPEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_HASTYPEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllSetTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSetTypes { static constexpr ::std::uintptr_t rva = 0xDB1A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSetTypes"; using Fn = Fn_GetAllSetTypes; };
    ::Il2CppObject* GetAllSetTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETALLSETTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_GETALLSETTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTypeToDistanceMap = ::Il2CppDictionary<::RPG::Client::BillboardShowType, ::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTypeToDistanceMap { static constexpr ::std::uintptr_t rva = 0xDB1A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTypeToDistanceMap"; using Fn = Fn_CreateTypeToDistanceMap; };
    ::Il2CppDictionary<::RPG::Client::BillboardShowType, ::System::Single>* CreateTypeToDistanceMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CREATETYPETODISTANCEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::BillboardShowType, ::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CREATETYPETODISTANCEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTitleData = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetTitleData { static constexpr ::std::uintptr_t rva = 0xDB1A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTitleData"; using Fn = Fn_SetTitleData; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetTitleData(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETTITLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETTITLEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIconData = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetIconData { static constexpr ::std::uintptr_t rva = 0xDB1A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIconData"; using Fn = Fn_SetIconData; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetIconData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETICONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETICONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInwardBubbleTalkData = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::GameCore::InwardBubbleTalkType, const ::MethodInfo*);
    struct Hook_SetInwardBubbleTalkData { static constexpr ::std::uintptr_t rva = 0xDB1A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInwardBubbleTalkData"; using Fn = Fn_SetInwardBubbleTalkData; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetInwardBubbleTalkData(::RPG::GameCore::InwardBubbleTalkType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETINWARDBUBBLETALKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::GameCore::InwardBubbleTalkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETINWARDBUBBLETALKDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFloatingTextData = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetFloatingTextData { static constexpr ::std::uintptr_t rva = 0xDB1A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatingTextData"; using Fn = Fn_SetFloatingTextData; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetFloatingTextData(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETFLOATINGTEXTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETFLOATINGTEXTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNameData = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetNameData { static constexpr ::std::uintptr_t rva = 0xDB1A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNameData"; using Fn = Fn_SetNameData; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetNameData(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETNAMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETNAMEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNameData_2 = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNameData_2 { static constexpr ::std::uintptr_t rva = 0xDB1A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNameData"; using Fn = Fn_SetNameData_2; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetNameData_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETNAMEDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETNAMEDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBubbleData = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetBubbleData { static constexpr ::std::uintptr_t rva = 0xDB1A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBubbleData"; using Fn = Fn_SetBubbleData; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetBubbleData(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETBUBBLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETBUBBLEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFiveDimSidePuzzleData = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetFiveDimSidePuzzleData { static constexpr ::std::uintptr_t rva = 0xDB1AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFiveDimSidePuzzleData"; using Fn = Fn_SetFiveDimSidePuzzleData; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetFiveDimSidePuzzleData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETFIVEDIMSIDEPUZZLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETFIVEDIMSIDEPUZZLEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOnlinePlayerNameData = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::System::String*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetOnlinePlayerNameData { static constexpr ::std::uintptr_t rva = 0xDB1AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnlinePlayerNameData"; using Fn = Fn_SetOnlinePlayerNameData; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetOnlinePlayerNameData(::System::String* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETONLINEPLAYERNAMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::System::String*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETONLINEPLAYERNAMEDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCakeBubbleData = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_SetCakeBubbleData { static constexpr ::std::uintptr_t rva = 0xDB1ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCakeBubbleData"; using Fn = Fn_SetCakeBubbleData; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetCakeBubbleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETCAKEBUBBLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETCAKEBUBBLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShowBit = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*);
    struct Hook_SetShowBit { static constexpr ::std::uintptr_t rva = 0xDB1AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowBit"; using Fn = Fn_SetShowBit; };
    ::RPG::Client::Billboard::BillboardDataProvider* SetShowBit(::RPG::Client::BillboardShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETSHOWBIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, ::RPG::Client::BillboardShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETSHOWBIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xDB1ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::Billboard::BillboardDataProvider* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTypeData = ::System::Void (*)(void*, ::RPG::Client::BillboardShowType, ::RPG::Client::Billboard::IBillboardTypeData*, const ::MethodInfo*);
    struct Hook_m_SetTypeData { static constexpr ::std::uintptr_t rva = 0xDB1A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTypeData"; using Fn = Fn_m_SetTypeData; };
    ::System::Void m_SetTypeData(::RPG::Client::BillboardShowType a1, ::RPG::Client::Billboard::IBillboardTypeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETTYPEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BillboardShowType, ::RPG::Client::Billboard::IBillboardTypeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDDATAPROVIDER_SETTYPEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardDataProvider) == 0x28, "BillboardDataProvider size mismatch");
static_assert(offsetof(BillboardDataProvider, m_TypeDataMap) == 0x10, "BillboardDataProvider.m_TypeDataMap offset mismatch");
static_assert(offsetof(BillboardDataProvider, m_AllTypeShowDistanceMap) == 0x18, "BillboardDataProvider.m_AllTypeShowDistanceMap offset mismatch");
static_assert(offsetof(BillboardDataProvider, m_ShowDistanceNear) == 0x20, "BillboardDataProvider.m_ShowDistanceNear offset mismatch");
static_assert(offsetof(BillboardDataProvider, m_ShowBit_k_u_BackingField) == 0x24, "BillboardDataProvider.m_ShowBit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Billboard
