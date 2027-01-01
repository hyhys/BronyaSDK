#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BillboardShowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InwardBubbleTalkType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BILLBOARDCOMPONENT_NOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFA4C330)
#define RPG_GAMECORE_BILLBOARDCOMPONENT_NOTIFYPARAM_COPYTO_OFFSET UNITYSDK_OFFSET(0xFA4C190)

namespace RPG::GameCore {
namespace offsets {
struct BillboardComponent__NotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59518u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeToShowDistance = 0x10u;
    static constexpr ::std::size_t kField_Entity = 0x18u;
    static constexpr ::std::size_t kField_TypeIconPath = 0x20u;
    static constexpr ::std::size_t kField_Host = 0x28u;
    static constexpr ::std::size_t kField_FiveDimSidePuzzlePanelPaths = 0x30u;
    static constexpr ::std::size_t kField_NPCID = 0x38u;
    static constexpr ::std::size_t kField_ShowTop = 0x3Cu;
    static constexpr ::std::size_t kField_IsShowFiveDimSidePuzzleChest = 0x3Du;
    static constexpr ::std::size_t kField_ShowInStoryMode = 0x3Eu;
    static constexpr ::std::size_t kField_YOffset = 0x40u;
    static constexpr ::std::size_t kField_BoardShowBit = 0x44u;
    static constexpr ::std::size_t kField_FloatingText = 0x48u;
    static constexpr ::std::size_t kField_ZOffset = 0x58u;
    static constexpr ::std::size_t kField_TextIDName = 0x60u;
    static constexpr ::std::size_t kField_TextTitle = 0x70u;
    static constexpr ::std::size_t kField_XOffset = 0x80u;
    static constexpr ::std::size_t kField_InwardType = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA4C330u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xFA4C190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardComponent__NotifyParam_TypeDefinitionIndex = 59518u;
#pragma pack(push, 1)
class BillboardComponent__NotifyParam : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::BillboardShowType, ::System::Single>* TypeToShowDistance; // 0x10
    ::RPG::GameCore::GameEntity* Entity; // 0x18
    ::System::String* TypeIconPath; // 0x20
    ::RPG::Client::Billboard::IBillboardHost* Host; // 0x28
    ::Il2CppObject* FiveDimSidePuzzlePanelPaths; // 0x30
    ::System::UInt32 NPCID; // 0x38
    ::System::Boolean ShowTop; // 0x3C
    ::System::Boolean IsShowFiveDimSidePuzzleChest; // 0x3D
    ::System::Boolean ShowInStoryMode; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::Single YOffset; // 0x40
    ::RPG::Client::BillboardShowType BoardShowBit; // 0x44
    ::RPG::Client::TextID FloatingText; // 0x48
    ::System::Single ZOffset; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID TextIDName; // 0x60
    ::RPG::Client::TextID TextTitle; // 0x70
    ::System::Single XOffset; // 0x80
    ::RPG::GameCore::InwardBubbleTalkType InwardType; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA4C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BILLBOARDCOMPONENT_NOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BILLBOARDCOMPONENT_NOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RPG::GameCore::BillboardComponent__NotifyParam*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xFA4C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RPG::GameCore::BillboardComponent__NotifyParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BILLBOARDCOMPONENT_NOTIFYPARAM_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BillboardComponent__NotifyParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BILLBOARDCOMPONENT_NOTIFYPARAM_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardComponent__NotifyParam) == 0x88, "BillboardComponent__NotifyParam size mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, TypeToShowDistance) == 0x10, "BillboardComponent__NotifyParam.TypeToShowDistance offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, Entity) == 0x18, "BillboardComponent__NotifyParam.Entity offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, TypeIconPath) == 0x20, "BillboardComponent__NotifyParam.TypeIconPath offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, Host) == 0x28, "BillboardComponent__NotifyParam.Host offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, FiveDimSidePuzzlePanelPaths) == 0x30, "BillboardComponent__NotifyParam.FiveDimSidePuzzlePanelPaths offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, NPCID) == 0x38, "BillboardComponent__NotifyParam.NPCID offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, ShowTop) == 0x3C, "BillboardComponent__NotifyParam.ShowTop offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, IsShowFiveDimSidePuzzleChest) == 0x3D, "BillboardComponent__NotifyParam.IsShowFiveDimSidePuzzleChest offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, ShowInStoryMode) == 0x3E, "BillboardComponent__NotifyParam.ShowInStoryMode offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, YOffset) == 0x40, "BillboardComponent__NotifyParam.YOffset offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, BoardShowBit) == 0x44, "BillboardComponent__NotifyParam.BoardShowBit offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, FloatingText) == 0x48, "BillboardComponent__NotifyParam.FloatingText offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, ZOffset) == 0x58, "BillboardComponent__NotifyParam.ZOffset offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, TextIDName) == 0x60, "BillboardComponent__NotifyParam.TextIDName offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, TextTitle) == 0x70, "BillboardComponent__NotifyParam.TextTitle offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, XOffset) == 0x80, "BillboardComponent__NotifyParam.XOffset offset mismatch");
static_assert(offsetof(BillboardComponent__NotifyParam, InwardType) == 0x84, "BillboardComponent__NotifyParam.InwardType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
