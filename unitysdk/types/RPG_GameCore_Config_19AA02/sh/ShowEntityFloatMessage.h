#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloatMessageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SHOWENTITYFLOATMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC34970)
#define RPG_GAMECORE_SHOWENTITYFLOATMESSAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC34930)
#define RPG_GAMECORE_SHOWENTITYFLOATMESSAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC34990)

namespace RPG::GameCore {
namespace offsets {
struct ShowEntityFloatMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23541u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AliveOnly = 0x20u;
    static constexpr ::std::size_t kField_ContentID = 0x28u;
    static constexpr ::std::size_t kField_IsShowUIMessageFromModel = 0x38u;
    static constexpr ::std::size_t kField_MessageType = 0x3Cu;
    static constexpr ::std::size_t kField_ShowUIMessageDelayTime = 0x40u;
    static constexpr ::std::size_t kField_ShowUIMessageInternalTime = 0x44u;
    static constexpr ::std::size_t kField_CustomUIModelAttachPointName = 0x48u;
    static constexpr ::std::size_t kField_CustomOffset = 0x50u;
    static constexpr ::std::size_t kField_ForceVisible = 0x5Cu;
    static constexpr ::std::size_t kField_UseFixedPosition = 0x5Du;
    static constexpr ::std::size_t kField_ScreenSpaceFloatMsg = 0x5Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC34970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC34930u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC34990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowEntityFloatMessage_TypeDefinitionIndex = 23541u;
#pragma pack(push, 1)
class ShowEntityFloatMessage : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean AliveOnly; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::TextID ContentID; // 0x28
    ::System::Boolean IsShowUIMessageFromModel; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::GameCore::FloatMessageType MessageType; // 0x3C
    ::System::Single ShowUIMessageDelayTime; // 0x40
    ::System::Single ShowUIMessageInternalTime; // 0x44
    ::System::String* CustomUIModelAttachPointName; // 0x48
    ::RPG::MVector3 CustomOffset; // 0x50
    ::System::Boolean ForceVisible; // 0x5C
    ::System::Boolean UseFixedPosition; // 0x5D
    ::System::Boolean ScreenSpaceFloatMsg; // 0x5E
    ::std::uint8_t _tail_pad_0x5F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC34970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWENTITYFLOATMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWENTITYFLOATMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEntityFloatMessage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC34930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowEntityFloatMessage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWENTITYFLOATMESSAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEntityFloatMessage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWENTITYFLOATMESSAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEntityFloatMessage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC34990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowEntityFloatMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWENTITYFLOATMESSAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEntityFloatMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWENTITYFLOATMESSAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowEntityFloatMessage) == 0x60, "ShowEntityFloatMessage size mismatch");
static_assert(offsetof(ShowEntityFloatMessage, TargetType) == 0x18, "ShowEntityFloatMessage.TargetType offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, AliveOnly) == 0x20, "ShowEntityFloatMessage.AliveOnly offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, ContentID) == 0x28, "ShowEntityFloatMessage.ContentID offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, IsShowUIMessageFromModel) == 0x38, "ShowEntityFloatMessage.IsShowUIMessageFromModel offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, MessageType) == 0x3C, "ShowEntityFloatMessage.MessageType offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, ShowUIMessageDelayTime) == 0x40, "ShowEntityFloatMessage.ShowUIMessageDelayTime offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, ShowUIMessageInternalTime) == 0x44, "ShowEntityFloatMessage.ShowUIMessageInternalTime offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, CustomUIModelAttachPointName) == 0x48, "ShowEntityFloatMessage.CustomUIModelAttachPointName offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, CustomOffset) == 0x50, "ShowEntityFloatMessage.CustomOffset offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, ForceVisible) == 0x5C, "ShowEntityFloatMessage.ForceVisible offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, UseFixedPosition) == 0x5D, "ShowEntityFloatMessage.UseFixedPosition offset mismatch");
static_assert(offsetof(ShowEntityFloatMessage, ScreenSpaceFloatMsg) == 0x5E, "ShowEntityFloatMessage.ScreenSpaceFloatMsg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
