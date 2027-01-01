#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SETBILLBOARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB52000)
#define RPG_GAMECORE_SETBILLBOARDINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB51EB0)
#define RPG_GAMECORE_SETBILLBOARDINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB52010)

namespace RPG::GameCore {
namespace offsets {
struct SetBillboardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21442u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEntityType = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_Title = 0x38u;
    static constexpr ::std::size_t kField_MapIconType = 0x48u;
    static constexpr ::std::size_t kField_XOffest = 0x4Cu;
    static constexpr ::std::size_t kField_YOffest = 0x50u;
    static constexpr ::std::size_t kField_ZOffest = 0x54u;
    static constexpr ::std::size_t kField_BoardShowList = 0x58u;
    static constexpr ::std::size_t kField_ShowDistance = 0x60u;
    static constexpr ::std::size_t kField_AttachPointOverrideNameBoardPosition = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB52000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB51EB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB52010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetBillboardInfo_TypeDefinitionIndex = 21442u;
#pragma pack(push, 1)
class SetBillboardInfo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::EntityType TargetEntityType; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 GroupID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Name; // 0x28
    ::RPG::Client::TextID Title; // 0x38
    ::System::UInt32 MapIconType; // 0x48
    ::System::Single XOffest; // 0x4C
    ::System::Single YOffest; // 0x50
    ::System::Single ZOffest; // 0x54
    ::Il2CppArray<::System::Int32>* BoardShowList; // 0x58
    ::Il2CppArray<::System::Int32>* ShowDistance; // 0x60
    ::System::String* AttachPointOverrideNameBoardPosition; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB52000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBILLBOARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBILLBOARDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBillboardInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB51EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBillboardInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBILLBOARDINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBillboardInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBILLBOARDINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBillboardInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB52010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBillboardInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBILLBOARDINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBillboardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBILLBOARDINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetBillboardInfo) == 0x70, "SetBillboardInfo size mismatch");
static_assert(offsetof(SetBillboardInfo, TargetEntityType) == 0x18, "SetBillboardInfo.TargetEntityType offset mismatch");
static_assert(offsetof(SetBillboardInfo, ID) == 0x1C, "SetBillboardInfo.ID offset mismatch");
static_assert(offsetof(SetBillboardInfo, GroupID) == 0x20, "SetBillboardInfo.GroupID offset mismatch");
static_assert(offsetof(SetBillboardInfo, Name) == 0x28, "SetBillboardInfo.Name offset mismatch");
static_assert(offsetof(SetBillboardInfo, Title) == 0x38, "SetBillboardInfo.Title offset mismatch");
static_assert(offsetof(SetBillboardInfo, MapIconType) == 0x48, "SetBillboardInfo.MapIconType offset mismatch");
static_assert(offsetof(SetBillboardInfo, XOffest) == 0x4C, "SetBillboardInfo.XOffest offset mismatch");
static_assert(offsetof(SetBillboardInfo, YOffest) == 0x50, "SetBillboardInfo.YOffest offset mismatch");
static_assert(offsetof(SetBillboardInfo, ZOffest) == 0x54, "SetBillboardInfo.ZOffest offset mismatch");
static_assert(offsetof(SetBillboardInfo, BoardShowList) == 0x58, "SetBillboardInfo.BoardShowList offset mismatch");
static_assert(offsetof(SetBillboardInfo, ShowDistance) == 0x60, "SetBillboardInfo.ShowDistance offset mismatch");
static_assert(offsetof(SetBillboardInfo, AttachPointOverrideNameBoardPosition) == 0x68, "SetBillboardInfo.AttachPointOverrideNameBoardPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
