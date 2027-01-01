#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSpecialUltraType.h"

#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF506540)
#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GET_SKILLROWDATA_OFFSET UNITYSDK_OFFSET(0xF505ED0)
#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_SET_SKILLROWDATA_OFFSET UNITYSDK_OFFSET(0xF505EE0)
#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GET_ULTRASKILLTYPE_OFFSET UNITYSDK_OFFSET(0xF505EF0)
#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_SET_ULTRASKILLTYPE_OFFSET UNITYSDK_OFFSET(0xF505F00)
#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GETSIMPLEEXTRAEFFECTDATALIST_OFFSET UNITYSDK_OFFSET(0xF505F10)
#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GETSIMPLEEXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xF506160)

namespace RPG::Client {
namespace offsets {
struct SkillDetailInfoDialogInitParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75378u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillRowData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_RelatedSkillDetailList = 0x18u;
    static constexpr ::std::size_t kField_SpecialTipsList = 0x20u;
    static constexpr ::std::size_t kField_Position = 0x28u;
    static constexpr ::std::size_t kField_CurSP = 0x38u;
    static constexpr ::std::size_t kField_ShowLevel = 0x40u;
    static constexpr ::std::size_t kField_Offset = 0x44u;
    static constexpr ::std::size_t kField_m_UltraSkillType_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF506540u;
    static constexpr ::std::uintptr_t kRva_get_SkillRowData = 0xF505ED0u;
    static constexpr ::std::uintptr_t kRva_set_SkillRowData = 0xF505EE0u;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillType = 0xF505EF0u;
    static constexpr ::std::uintptr_t kRva_set_UltraSkillType = 0xF505F00u;
    static constexpr ::std::uintptr_t kRva_GetSimpleExtraEffectDataList = 0xF505F10u;
    static constexpr ::std::uintptr_t kRva_m_GetSimpleExtraEffectIDList = 0xF506160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillDetailInfoDialogInitParam_TypeDefinitionIndex = 75378u;
#pragma pack(push, 1)
class SkillDetailInfoDialogInitParam : public ::Il2CppObject {
public:
    using RelatedSkillDetailParam = ::RPG::Client::SkillDetailInfoDialogInitParam__RelatedSkillDetailParam;
    using u_u_c = ::RPG::Client::SkillDetailInfoDialogInitParam__u_u_c;
    ::RPG::GameCore::ICharacterSkillRowData* m_SkillRowData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::SkillDetailInfoDialogInitParam__RelatedSkillDetailParam*>* RelatedSkillDetailList; // 0x18
    ::Il2CppList<::RPG::Client::TextID>* SpecialTipsList; // 0x20
    ::std::uint8_t Position[0x10]; // 0x28 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::std::uint8_t CurSP[0x8]; // 0x38 (opaque: System.Nullable<System.Int32>)
    ::System::Boolean ShowLevel; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::std::uint8_t Offset[0x10]; // 0x44 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::RPG::GameCore::AvatarSpecialUltraType m_UltraSkillType_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF506540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillRowData = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRowData { static constexpr ::std::uintptr_t rva = 0xF505ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillRowData"; using Fn = Fn_get_SkillRowData; };
    ::RPG::GameCore::ICharacterSkillRowData* get_SkillRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GET_SKILLROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GET_SKILLROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillRowData = ::System::Void (*)(void*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*);
    struct Hook_set_SkillRowData { static constexpr ::std::uintptr_t rva = 0xF505EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillRowData"; using Fn = Fn_set_SkillRowData; };
    ::System::Void set_SkillRowData(::RPG::GameCore::ICharacterSkillRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_SET_SKILLROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_SET_SKILLROWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraSkillType = ::RPG::GameCore::AvatarSpecialUltraType (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillType { static constexpr ::std::uintptr_t rva = 0xF505EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraSkillType"; using Fn = Fn_get_UltraSkillType; };
    ::RPG::GameCore::AvatarSpecialUltraType get_UltraSkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GET_ULTRASKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSpecialUltraType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GET_ULTRASKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UltraSkillType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSpecialUltraType, const ::MethodInfo*);
    struct Hook_set_UltraSkillType { static constexpr ::std::uintptr_t rva = 0xF505F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraSkillType"; using Fn = Fn_set_UltraSkillType; };
    ::System::Void set_UltraSkillType(::RPG::GameCore::AvatarSpecialUltraType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_SET_ULTRASKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSpecialUltraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_SET_ULTRASKILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSimpleExtraEffectDataList = ::Il2CppList<::RPG::Client::SkillSimpleExtraEffectData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSimpleExtraEffectDataList { static constexpr ::std::uintptr_t rva = 0xF505F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimpleExtraEffectDataList"; using Fn = Fn_GetSimpleExtraEffectDataList; };
    ::Il2CppList<::RPG::Client::SkillSimpleExtraEffectData*>* GetSimpleExtraEffectDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GETSIMPLEEXTRAEFFECTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SkillSimpleExtraEffectData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GETSIMPLEEXTRAEFFECTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSimpleExtraEffectIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSimpleExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xF506160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSimpleExtraEffectIDList"; using Fn = Fn_m_GetSimpleExtraEffectIDList; };
    ::Il2CppList<::System::UInt32>* m_GetSimpleExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GETSIMPLEEXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_GETSIMPLEEXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillDetailInfoDialogInitParam) == 0x58, "SkillDetailInfoDialogInitParam size mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam, m_SkillRowData_k_u_BackingField) == 0x10, "SkillDetailInfoDialogInitParam.m_SkillRowData_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam, RelatedSkillDetailList) == 0x18, "SkillDetailInfoDialogInitParam.RelatedSkillDetailList offset mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam, SpecialTipsList) == 0x20, "SkillDetailInfoDialogInitParam.SpecialTipsList offset mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam, Position) == 0x28, "SkillDetailInfoDialogInitParam.Position offset mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam, CurSP) == 0x38, "SkillDetailInfoDialogInitParam.CurSP offset mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam, ShowLevel) == 0x40, "SkillDetailInfoDialogInitParam.ShowLevel offset mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam, Offset) == 0x44, "SkillDetailInfoDialogInitParam.Offset offset mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam, m_UltraSkillType_k_u_BackingField) == 0x54, "SkillDetailInfoDialogInitParam.m_UltraSkillType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
