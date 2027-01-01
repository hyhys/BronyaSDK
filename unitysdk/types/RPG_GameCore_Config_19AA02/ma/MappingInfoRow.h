#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FarmTypeConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MappingInfoType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAPPINGINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FAED0)
#define RPG_GAMECORE_MAPPINGINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8FA570)

namespace RPG::GameCore {
namespace offsets {
struct MappingInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12990u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayItemList = 0x10u;
    static constexpr ::std::size_t kField_ShowMonsterList = 0x18u;
    static constexpr ::std::size_t kField_isShowCleared = 0x20u;
    static constexpr ::std::size_t kField_IsShowInFog = 0x21u;
    static constexpr ::std::size_t kField_IsShowMonsterSummon = 0x22u;
    static constexpr ::std::size_t kField_FarmType = 0x24u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_WorldLevel = 0x2Cu;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_Desc = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FAED0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8FA570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MappingInfoRow_TypeDefinitionIndex = 12990u;
#pragma pack(push, 1)
class MappingInfoRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* DisplayItemList; // 0x10
    ::Il2CppArray<::System::UInt32>* ShowMonsterList; // 0x18
    ::System::Boolean isShowCleared; // 0x20
    ::System::Boolean IsShowInFog; // 0x21
    ::System::Boolean IsShowMonsterSummon; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::RPG::GameCore::FarmTypeConfig FarmType; // 0x24
    ::RPG::GameCore::MappingInfoType Type; // 0x28
    ::System::UInt32 WorldLevel; // 0x2C
    ::RPG::Client::TextID Name; // 0x30
    ::RPG::Client::TextID Desc; // 0x40
    ::System::UInt32 ID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPPINGINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPPINGINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MappingInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8FA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MappingInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPPINGINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MappingInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPPINGINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MappingInfoRow) == 0x58, "MappingInfoRow size mismatch");
static_assert(offsetof(MappingInfoRow, DisplayItemList) == 0x10, "MappingInfoRow.DisplayItemList offset mismatch");
static_assert(offsetof(MappingInfoRow, ShowMonsterList) == 0x18, "MappingInfoRow.ShowMonsterList offset mismatch");
static_assert(offsetof(MappingInfoRow, isShowCleared) == 0x20, "MappingInfoRow.isShowCleared offset mismatch");
static_assert(offsetof(MappingInfoRow, IsShowInFog) == 0x21, "MappingInfoRow.IsShowInFog offset mismatch");
static_assert(offsetof(MappingInfoRow, IsShowMonsterSummon) == 0x22, "MappingInfoRow.IsShowMonsterSummon offset mismatch");
static_assert(offsetof(MappingInfoRow, FarmType) == 0x24, "MappingInfoRow.FarmType offset mismatch");
static_assert(offsetof(MappingInfoRow, Type) == 0x28, "MappingInfoRow.Type offset mismatch");
static_assert(offsetof(MappingInfoRow, WorldLevel) == 0x2C, "MappingInfoRow.WorldLevel offset mismatch");
static_assert(offsetof(MappingInfoRow, Name) == 0x30, "MappingInfoRow.Name offset mismatch");
static_assert(offsetof(MappingInfoRow, Desc) == 0x40, "MappingInfoRow.Desc offset mismatch");
static_assert(offsetof(MappingInfoRow, ID) == 0x50, "MappingInfoRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
