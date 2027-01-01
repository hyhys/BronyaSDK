#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_GAMEREPORTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE06AA0)

namespace MiHoYo::SDK {
namespace offsets {
struct GameReportModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7926u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_applicationId = 0x10u;
    static constexpr ::std::size_t kField_applicationName = 0x18u;
    static constexpr ::std::size_t kField_msgId = 0x20u;
    static constexpr ::std::size_t kField_eventTime = 0x28u;
    static constexpr ::std::size_t kField_eventId = 0x30u;
    static constexpr ::std::size_t kField_eventName = 0x38u;
    static constexpr ::std::size_t kField_uploadContent = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE06AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameReportModel_TypeDefinitionIndex = 7926u;
#pragma pack(push, 1)
class GameReportModel : public ::Il2CppObject {
public:
    ::System::Int32 applicationId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* applicationName; // 0x18
    ::System::String* msgId; // 0x20
    ::System::String* eventTime; // 0x28
    ::System::Int32 eventId; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* eventName; // 0x38
    ::MiHoYo::SDK::UploadContent* uploadContent; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE06AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEREPORTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEREPORTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameReportModel) == 0x48, "GameReportModel size mismatch");
static_assert(offsetof(GameReportModel, applicationId) == 0x10, "GameReportModel.applicationId offset mismatch");
static_assert(offsetof(GameReportModel, applicationName) == 0x18, "GameReportModel.applicationName offset mismatch");
static_assert(offsetof(GameReportModel, msgId) == 0x20, "GameReportModel.msgId offset mismatch");
static_assert(offsetof(GameReportModel, eventTime) == 0x28, "GameReportModel.eventTime offset mismatch");
static_assert(offsetof(GameReportModel, eventId) == 0x30, "GameReportModel.eventId offset mismatch");
static_assert(offsetof(GameReportModel, eventName) == 0x38, "GameReportModel.eventName offset mismatch");
static_assert(offsetof(GameReportModel, uploadContent) == 0x40, "GameReportModel.uploadContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
