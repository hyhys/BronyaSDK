#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATA_OFFSET UNITYSDK_OFFSET(0xFA88850)
#define RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYNAME_OFFSET UNITYSDK_OFFSET(0xFA888D0)
#define RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYID_OFFSET UNITYSDK_OFFSET(0xFA88B10)
#define RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATA_OFFSET_2 UNITYSDK_OFFSET(0xFA88D10)
#define RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYNAME_OFFSET_2 UNITYSDK_OFFSET(0xFA88EE0)
#define RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYID_OFFSET_2 UNITYSDK_OFFSET(0xFA890B0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterRowDataExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59281u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetSkillRowData = 0xFA88850u;
    static constexpr ::std::uintptr_t kRva_GetSkillRowDataByName = 0xFA888D0u;
    static constexpr ::std::uintptr_t kRva_GetSkillRowDataByID = 0xFA88B10u;
    static constexpr ::std::uintptr_t kRva_GetSkillRowData_2 = 0xFA88D10u;
    static constexpr ::std::uintptr_t kRva_GetSkillRowDataByName_2 = 0xFA88EE0u;
    static constexpr ::std::uintptr_t kRva_GetSkillRowDataByID_2 = 0xFA890B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterRowDataExtensions_TypeDefinitionIndex = 59281u;
#pragma pack(push, 1)
class CharacterRowDataExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetSkillRowData = ::RPG::GameCore::ICharacterSkillRowData* (*)(::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillRowData { static constexpr ::std::uintptr_t rva = 0xFA88850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillRowData"; using Fn = Fn_GetSkillRowData; };
    static ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowData(::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSkillRowDataByName = ::RPG::GameCore::ICharacterSkillRowData* (*)(::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillRowDataByName { static constexpr ::std::uintptr_t rva = 0xFA888D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillRowDataByName"; using Fn = Fn_GetSkillRowDataByName; };
    static ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowDataByName(::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSkillRowDataByID = ::RPG::GameCore::ICharacterSkillRowData* (*)(::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkillRowDataByID { static constexpr ::std::uintptr_t rva = 0xFA88B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillRowDataByID"; using Fn = Fn_GetSkillRowDataByID; };
    static ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowDataByID(::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSkillRowData_2 = ::RPG::GameCore::ICharacterSkillRowData* (*)(::RPG::GameCore::CharacterDataComponent*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillRowData_2 { static constexpr ::std::uintptr_t rva = 0xFA88D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillRowData"; using Fn = Fn_GetSkillRowData_2; };
    static ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowData_2(::RPG::GameCore::CharacterDataComponent* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(::RPG::GameCore::CharacterDataComponent*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSkillRowDataByName_2 = ::RPG::GameCore::ICharacterSkillRowData* (*)(::RPG::GameCore::CharacterDataComponent*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillRowDataByName_2 { static constexpr ::std::uintptr_t rva = 0xFA88EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillRowDataByName"; using Fn = Fn_GetSkillRowDataByName_2; };
    static ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowDataByName_2(::RPG::GameCore::CharacterDataComponent* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(::RPG::GameCore::CharacterDataComponent*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYNAME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSkillRowDataByID_2 = ::RPG::GameCore::ICharacterSkillRowData* (*)(::RPG::GameCore::CharacterDataComponent*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkillRowDataByID_2 { static constexpr ::std::uintptr_t rva = 0xFA890B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillRowDataByID"; using Fn = Fn_GetSkillRowDataByID_2; };
    static ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowDataByID_2(::RPG::GameCore::CharacterDataComponent* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(::RPG::GameCore::CharacterDataComponent*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERROWDATAEXTENSIONS_GETSKILLROWDATABYID_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterRowDataExtensions) == 0x10, "CharacterRowDataExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
