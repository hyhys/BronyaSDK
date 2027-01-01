#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SILVERWOLFTABGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC42E40)
#define RPG_GAMECORE_SILVERWOLFTABGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC42B60)

namespace RPG::GameCore {
namespace offsets {
struct SilverWolfTabGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12781u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExploreFigurePath = 0x10u;
    static constexpr ::std::size_t kField_Conditions = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_RaidFigurePath = 0x28u;
    static constexpr ::std::size_t kField_GroupID = 0x30u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x34u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC42E40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC42B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfTabGroupRow_TypeDefinitionIndex = 12781u;
#pragma pack(push, 1)
class SilverWolfTabGroupRow : public ::Il2CppObject {
public:
    ::System::String* ExploreFigurePath; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* Conditions; // 0x18
    ::System::String* IconPath; // 0x20
    ::System::String* RaidFigurePath; // 0x28
    ::System::UInt32 GroupID; // 0x30
    ::System::UInt32 ActivityModuleID; // 0x34
    ::RPG::Client::TextID Name; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC42E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SILVERWOLFTABGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SILVERWOLFTABGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SilverWolfTabGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC42B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SilverWolfTabGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SILVERWOLFTABGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SilverWolfTabGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SILVERWOLFTABGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfTabGroupRow) == 0x48, "SilverWolfTabGroupRow size mismatch");
static_assert(offsetof(SilverWolfTabGroupRow, ExploreFigurePath) == 0x10, "SilverWolfTabGroupRow.ExploreFigurePath offset mismatch");
static_assert(offsetof(SilverWolfTabGroupRow, Conditions) == 0x18, "SilverWolfTabGroupRow.Conditions offset mismatch");
static_assert(offsetof(SilverWolfTabGroupRow, IconPath) == 0x20, "SilverWolfTabGroupRow.IconPath offset mismatch");
static_assert(offsetof(SilverWolfTabGroupRow, RaidFigurePath) == 0x28, "SilverWolfTabGroupRow.RaidFigurePath offset mismatch");
static_assert(offsetof(SilverWolfTabGroupRow, GroupID) == 0x30, "SilverWolfTabGroupRow.GroupID offset mismatch");
static_assert(offsetof(SilverWolfTabGroupRow, ActivityModuleID) == 0x34, "SilverWolfTabGroupRow.ActivityModuleID offset mismatch");
static_assert(offsetof(SilverWolfTabGroupRow, Name) == 0x38, "SilverWolfTabGroupRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
