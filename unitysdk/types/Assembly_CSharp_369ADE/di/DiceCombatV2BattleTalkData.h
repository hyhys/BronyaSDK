#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDF030A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDF02E40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_SIDE_OFFSET UNITYSDK_OFFSET(0xDF02EA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0xDF02F40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xDF02FE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDF030B0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2BattleTalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79722u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF030A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDF02E40u;
    static constexpr ::std::uintptr_t kRva_get_Side = 0xDF02EA0u;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0xDF02F40u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xDF02FE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF030B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2BattleTalkData_TypeDefinitionIndex = 79722u;
#pragma pack(push, 1)
class DiceCombatV2BattleTalkData : public ::Il2CppObject {
public:
    using SideType = ::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData__SideType;
    ::System::UInt32 m_ID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF030A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::GPOKNODKHGL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDF02E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::GPOKNODKHGL* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPOKNODKHGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Side = ::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData__SideType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Side { static constexpr ::std::uintptr_t rva = 0xDF02EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Side"; using Fn = Fn_get_Side; };
    ::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData__SideType get_Side(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_SIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData__SideType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_SIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0xDF02F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xDF02FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF030B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLETALKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2BattleTalkData) == 0x18, "DiceCombatV2BattleTalkData size mismatch");
static_assert(offsetof(DiceCombatV2BattleTalkData, m_ID) == 0x10, "DiceCombatV2BattleTalkData.m_ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
