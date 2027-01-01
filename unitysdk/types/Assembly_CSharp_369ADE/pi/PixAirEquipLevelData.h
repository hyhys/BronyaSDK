#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF54240)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_INIT_OFFSET UNITYSDK_OFFSET(0xEF53590)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GETSKILLDESC_OFFSET UNITYSDK_OFFSET(0xEF53700)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GETSKILLDESCLIST_OFFSET UNITYSDK_OFFSET(0xEF537B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPID_OFFSET UNITYSDK_OFFSET(0xEF539E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_SET_EQUIPID_OFFSET UNITYSDK_OFFSET(0xEF539F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPLEVEL_OFFSET UNITYSDK_OFFSET(0xEF53A00)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_SET_EQUIPLEVEL_OFFSET UNITYSDK_OFFSET(0xEF53A10)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEF53A20)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPROW_OFFSET UNITYSDK_OFFSET(0xEF53A90)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF53AF0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPICON_OFFSET UNITYSDK_OFFSET(0xEF53BB0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0xEF504F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_ISCORE_OFFSET UNITYSDK_OFFSET(0xEF53C50)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0xEF53CF0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_DISPLAYTAGLIST_OFFSET UNITYSDK_OFFSET(0xEF53D90)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xEF513F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_DAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF50F90)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_SHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF51130)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_BURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF512D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_MULTIPOWER_OFFSET UNITYSDK_OFFSET(0xEF53F20)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_HASTEPOWER_OFFSET UNITYSDK_OFFSET(0xEF53FC0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_CHARGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF54060)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_JAMPOWER_OFFSET UNITYSDK_OFFSET(0xEF54100)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_SKILLLIST_OFFSET UNITYSDK_OFFSET(0xEF541A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF4E2E0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83992u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayTagList = 0x10u;
    static constexpr ::std::size_t kField_SkillDataList = 0x18u;
    static constexpr ::std::size_t kField_m_EquipID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EquipLevel_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF54240u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF53590u;
    static constexpr ::std::uintptr_t kRva_GetSkillDesc = 0xEF53700u;
    static constexpr ::std::uintptr_t kRva_GetSkillDescList = 0xEF537B0u;
    static constexpr ::std::uintptr_t kRva_get_EquipID = 0xEF539E0u;
    static constexpr ::std::uintptr_t kRva_set_EquipID = 0xEF539F0u;
    static constexpr ::std::uintptr_t kRva_get_EquipLevel = 0xEF53A00u;
    static constexpr ::std::uintptr_t kRva_set_EquipLevel = 0xEF53A10u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xEF53A20u;
    static constexpr ::std::uintptr_t kRva_get_u_EquipRow = 0xEF53A90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF53AF0u;
    static constexpr ::std::uintptr_t kRva_get_EquipIcon = 0xEF53BB0u;
    static constexpr ::std::uintptr_t kRva_get_SlotType = 0xEF504F0u;
    static constexpr ::std::uintptr_t kRva_get_IsCore = 0xEF53C50u;
    static constexpr ::std::uintptr_t kRva_get_TagList = 0xEF53CF0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayTagList = 0xEF53D90u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xEF513F0u;
    static constexpr ::std::uintptr_t kRva_get_DamagePower = 0xEF50F90u;
    static constexpr ::std::uintptr_t kRva_get_ShieldPower = 0xEF51130u;
    static constexpr ::std::uintptr_t kRva_get_BurnPower = 0xEF512D0u;
    static constexpr ::std::uintptr_t kRva_get_MultiPower = 0xEF53F20u;
    static constexpr ::std::uintptr_t kRva_get_HastePower = 0xEF53FC0u;
    static constexpr ::std::uintptr_t kRva_get_ChargePower = 0xEF54060u;
    static constexpr ::std::uintptr_t kRva_get_JamPower = 0xEF54100u;
    static constexpr ::std::uintptr_t kRva_get_SkillList = 0xEF541A0u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF4E2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipLevelData_TypeDefinitionIndex = 83992u;
#pragma pack(push, 1)
class PixAirEquipLevelData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::PixAir::PixAirTagDisplayData*>* m_DisplayTagList; // 0x10
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipSkillData*>* SkillDataList; // 0x18
    ::System::UInt32 m_EquipID_k_u_BackingField; // 0x20
    ::System::UInt32 m_EquipLevel_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF54240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF53590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillDesc { static constexpr ::std::uintptr_t rva = 0xEF53700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDesc"; using Fn = Fn_GetSkillDesc; };
    ::System::String* GetSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GETSKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GETSKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillDescList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillDescList { static constexpr ::std::uintptr_t rva = 0xEF537B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDescList"; using Fn = Fn_GetSkillDescList; };
    ::Il2CppList<::System::String*>* GetSkillDescList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GETSKILLDESCLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GETSKILLDESCLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipID { static constexpr ::std::uintptr_t rva = 0xEF539E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipID"; using Fn = Fn_get_EquipID; };
    ::System::UInt32 get_EquipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipID { static constexpr ::std::uintptr_t rva = 0xEF539F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipID"; using Fn = Fn_set_EquipID; };
    ::System::Void set_EquipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_SET_EQUIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_SET_EQUIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipLevel { static constexpr ::std::uintptr_t rva = 0xEF53A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipLevel"; using Fn = Fn_get_EquipLevel; };
    ::System::UInt32 get_EquipLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipLevel { static constexpr ::std::uintptr_t rva = 0xEF53A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipLevel"; using Fn = Fn_set_EquipLevel; };
    ::System::Void set_EquipLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_SET_EQUIPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_SET_EQUIPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::PixAirEquipLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xEF53A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::PixAirEquipLevelRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirEquipLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_EquipRow = ::RPG::GameCore::PixAirEquipRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EquipRow { static constexpr ::std::uintptr_t rva = 0xEF53A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EquipRow"; using Fn = Fn_get_u_EquipRow; };
    ::RPG::GameCore::PixAirEquipRow* get_u_EquipRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirEquipRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF53AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipIcon { static constexpr ::std::uintptr_t rva = 0xEF53BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipIcon"; using Fn = Fn_get_EquipIcon; };
    ::System::String* get_EquipIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_EQUIPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotType = ::RPG::GameCore::PixAirSlotType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotType { static constexpr ::std::uintptr_t rva = 0xEF504F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotType"; using Fn = Fn_get_SlotType; };
    ::RPG::GameCore::PixAirSlotType get_SlotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_SLOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirSlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_SLOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCore { static constexpr ::std::uintptr_t rva = 0xEF53C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCore"; using Fn = Fn_get_IsCore; };
    ::System::Boolean get_IsCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_ISCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_ISCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagList = ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagList { static constexpr ::std::uintptr_t rva = 0xEF53CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagList"; using Fn = Fn_get_TagList; };
    ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* get_TagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_TAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_TAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayTagList = ::Il2CppList<::RPG::Client::PixAir::PixAirTagDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayTagList { static constexpr ::std::uintptr_t rva = 0xEF53D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayTagList"; using Fn = Fn_get_DisplayTagList; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirTagDisplayData*>* get_DisplayTagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_DISPLAYTAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirTagDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_DISPLAYTAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoolDown = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xEF513F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::RPG::GameCore::FixPoint get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamagePower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePower { static constexpr ::std::uintptr_t rva = 0xEF50F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePower"; using Fn = Fn_get_DamagePower; };
    ::RPG::GameCore::FixPoint get_DamagePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_DAMAGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_DAMAGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldPower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldPower { static constexpr ::std::uintptr_t rva = 0xEF51130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldPower"; using Fn = Fn_get_ShieldPower; };
    ::RPG::GameCore::FixPoint get_ShieldPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_SHIELDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_SHIELDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BurnPower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnPower { static constexpr ::std::uintptr_t rva = 0xEF512D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnPower"; using Fn = Fn_get_BurnPower; };
    ::RPG::GameCore::FixPoint get_BurnPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_BURNPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_BURNPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MultiPower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultiPower { static constexpr ::std::uintptr_t rva = 0xEF53F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultiPower"; using Fn = Fn_get_MultiPower; };
    ::RPG::GameCore::FixPoint get_MultiPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_MULTIPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_MULTIPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HastePower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_HastePower { static constexpr ::std::uintptr_t rva = 0xEF53FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HastePower"; using Fn = Fn_get_HastePower; };
    ::RPG::GameCore::FixPoint get_HastePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_HASTEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_HASTEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChargePower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChargePower { static constexpr ::std::uintptr_t rva = 0xEF54060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChargePower"; using Fn = Fn_get_ChargePower; };
    ::RPG::GameCore::FixPoint get_ChargePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_CHARGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_CHARGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JamPower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_JamPower { static constexpr ::std::uintptr_t rva = 0xEF54100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JamPower"; using Fn = Fn_get_JamPower; };
    ::RPG::GameCore::FixPoint get_JamPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_JAMPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_JAMPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillList { static constexpr ::std::uintptr_t rva = 0xEF541A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillList"; using Fn = Fn_get_SkillList; };
    ::Il2CppArray<::System::UInt32>* get_SkillList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_SKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_GET_SKILLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirEquipLevelData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF4E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirEquipLevelData* TryCreate(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipLevelData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPLEVELDATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipLevelData) == 0x28, "PixAirEquipLevelData size mismatch");
static_assert(offsetof(PixAirEquipLevelData, m_DisplayTagList) == 0x10, "PixAirEquipLevelData.m_DisplayTagList offset mismatch");
static_assert(offsetof(PixAirEquipLevelData, SkillDataList) == 0x18, "PixAirEquipLevelData.SkillDataList offset mismatch");
static_assert(offsetof(PixAirEquipLevelData, m_EquipID_k_u_BackingField) == 0x20, "PixAirEquipLevelData.m_EquipID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipLevelData, m_EquipLevel_k_u_BackingField) == 0x24, "PixAirEquipLevelData.m_EquipLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
