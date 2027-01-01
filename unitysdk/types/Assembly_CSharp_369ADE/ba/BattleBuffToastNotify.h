#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloatMessageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BATTLEBUFFTOASTNOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xDA17EB0)

namespace RPG::Client {
namespace offsets {
struct BattleBuffToastNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74737u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomUIModelAttachPointName = 0x10u;
    static constexpr ::std::size_t kField_Entity = 0x18u;
    static constexpr ::std::size_t kField_MessageType = 0x20u;
    static constexpr ::std::size_t kField_InternalTime = 0x24u;
    static constexpr ::std::size_t kField_CustomOffset = 0x28u;
    static constexpr ::std::size_t kField_TextID = 0x38u;
    static constexpr ::std::size_t kField_ForceVisible = 0x48u;
    static constexpr ::std::size_t kField_IsShowUIMessageFromModel = 0x49u;
    static constexpr ::std::size_t kField_ScreenSpaceFloatMsg = 0x4Au;
    static constexpr ::std::size_t kField_UseFixedPosition = 0x4Bu;
    static constexpr ::std::size_t kField_DelayTime = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA17EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleBuffToastNotify_TypeDefinitionIndex = 74737u;
#pragma pack(push, 1)
class BattleBuffToastNotify : public ::Il2CppObject {
public:
    ::System::String* CustomUIModelAttachPointName; // 0x10
    ::RPG::GameCore::GameEntity* Entity; // 0x18
    ::RPG::GameCore::FloatMessageType MessageType; // 0x20
    ::System::Single InternalTime; // 0x24
    ::RPG::MVector3 CustomOffset; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID TextID; // 0x38
    ::System::Boolean ForceVisible; // 0x48
    ::System::Boolean IsShowUIMessageFromModel; // 0x49
    ::System::Boolean ScreenSpaceFloatMsg; // 0x4A
    ::System::Boolean UseFixedPosition; // 0x4B
    ::System::Single DelayTime; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA17EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFTOASTNOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFTOASTNOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleBuffToastNotify) == 0x50, "BattleBuffToastNotify size mismatch");
static_assert(offsetof(BattleBuffToastNotify, CustomUIModelAttachPointName) == 0x10, "BattleBuffToastNotify.CustomUIModelAttachPointName offset mismatch");
static_assert(offsetof(BattleBuffToastNotify, Entity) == 0x18, "BattleBuffToastNotify.Entity offset mismatch");
static_assert(offsetof(BattleBuffToastNotify, MessageType) == 0x20, "BattleBuffToastNotify.MessageType offset mismatch");
static_assert(offsetof(BattleBuffToastNotify, InternalTime) == 0x24, "BattleBuffToastNotify.InternalTime offset mismatch");
static_assert(offsetof(BattleBuffToastNotify, CustomOffset) == 0x28, "BattleBuffToastNotify.CustomOffset offset mismatch");
static_assert(offsetof(BattleBuffToastNotify, TextID) == 0x38, "BattleBuffToastNotify.TextID offset mismatch");
static_assert(offsetof(BattleBuffToastNotify, ForceVisible) == 0x48, "BattleBuffToastNotify.ForceVisible offset mismatch");
static_assert(offsetof(BattleBuffToastNotify, IsShowUIMessageFromModel) == 0x49, "BattleBuffToastNotify.IsShowUIMessageFromModel offset mismatch");
static_assert(offsetof(BattleBuffToastNotify, ScreenSpaceFloatMsg) == 0x4A, "BattleBuffToastNotify.ScreenSpaceFloatMsg offset mismatch");
static_assert(offsetof(BattleBuffToastNotify, UseFixedPosition) == 0x4B, "BattleBuffToastNotify.UseFixedPosition offset mismatch");
static_assert(offsetof(BattleBuffToastNotify, DelayTime) == 0x4C, "BattleBuffToastNotify.DelayTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
