#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGBUILDINGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F649840)
#define RPG_GAMECORE_CHENLINGBUILDINGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F649580)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBuildingRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11409u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SmallIconPath = 0x10u;
    static constexpr ::std::size_t kField_ModelPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_InitialMaxLevel = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_Desc = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F649840u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F649580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBuildingRow_TypeDefinitionIndex = 11409u;
#pragma pack(push, 1)
class ChenLingBuildingRow : public ::Il2CppObject {
public:
    ::System::String* SmallIconPath; // 0x10
    ::System::String* ModelPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 InitialMaxLevel; // 0x30
    ::System::UInt32 ID; // 0x34
    ::RPG::Client::TextID Desc; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F649840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBUILDINGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBUILDINGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBuildingRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F649580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBuildingRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBUILDINGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBuildingRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBUILDINGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBuildingRow) == 0x48, "ChenLingBuildingRow size mismatch");
static_assert(offsetof(ChenLingBuildingRow, SmallIconPath) == 0x10, "ChenLingBuildingRow.SmallIconPath offset mismatch");
static_assert(offsetof(ChenLingBuildingRow, ModelPath) == 0x18, "ChenLingBuildingRow.ModelPath offset mismatch");
static_assert(offsetof(ChenLingBuildingRow, Name) == 0x20, "ChenLingBuildingRow.Name offset mismatch");
static_assert(offsetof(ChenLingBuildingRow, InitialMaxLevel) == 0x30, "ChenLingBuildingRow.InitialMaxLevel offset mismatch");
static_assert(offsetof(ChenLingBuildingRow, ID) == 0x34, "ChenLingBuildingRow.ID offset mismatch");
static_assert(offsetof(ChenLingBuildingRow, Desc) == 0x38, "ChenLingBuildingRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
