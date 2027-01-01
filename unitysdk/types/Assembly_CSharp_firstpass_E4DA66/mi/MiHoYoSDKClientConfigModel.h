#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKCLIENTCONFIGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB966EC0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKClientConfigModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48195u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_emailBindRemindInterval = 0x10u;
    static constexpr ::std::size_t kField_emailBindRemind = 0x14u;
    static constexpr ::std::size_t kField_disableEmailBindSkip = 0x15u;
    static constexpr ::std::size_t kField_noticePreloadDisable = 0x16u;
    static constexpr ::std::size_t kField_reportLocalMaxCount = 0x18u;
    static constexpr ::std::size_t kField_reportLocalDeletePercentage = 0x1Cu;
    static constexpr ::std::size_t kField_modifyRealNameOtherVerify = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB966EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKClientConfigModel_TypeDefinitionIndex = 48195u;
#pragma pack(push, 1)
class MiHoYoSDKClientConfigModel : public ::Il2CppObject {
public:
    ::System::Int32 emailBindRemindInterval; // 0x10
    ::System::Boolean emailBindRemind; // 0x14
    ::System::Boolean disableEmailBindSkip; // 0x15
    ::System::Boolean noticePreloadDisable; // 0x16
    ::std::uint8_t _pad_0x17[0x1];
    ::System::Int32 reportLocalMaxCount; // 0x18
    ::System::Int32 reportLocalDeletePercentage; // 0x1C
    ::System::Boolean modifyRealNameOtherVerify; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB966EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKCLIENTCONFIGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKCLIENTCONFIGMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKClientConfigModel) == 0x28, "MiHoYoSDKClientConfigModel size mismatch");
static_assert(offsetof(MiHoYoSDKClientConfigModel, emailBindRemindInterval) == 0x10, "MiHoYoSDKClientConfigModel.emailBindRemindInterval offset mismatch");
static_assert(offsetof(MiHoYoSDKClientConfigModel, emailBindRemind) == 0x14, "MiHoYoSDKClientConfigModel.emailBindRemind offset mismatch");
static_assert(offsetof(MiHoYoSDKClientConfigModel, disableEmailBindSkip) == 0x15, "MiHoYoSDKClientConfigModel.disableEmailBindSkip offset mismatch");
static_assert(offsetof(MiHoYoSDKClientConfigModel, noticePreloadDisable) == 0x16, "MiHoYoSDKClientConfigModel.noticePreloadDisable offset mismatch");
static_assert(offsetof(MiHoYoSDKClientConfigModel, reportLocalMaxCount) == 0x18, "MiHoYoSDKClientConfigModel.reportLocalMaxCount offset mismatch");
static_assert(offsetof(MiHoYoSDKClientConfigModel, reportLocalDeletePercentage) == 0x1C, "MiHoYoSDKClientConfigModel.reportLocalDeletePercentage offset mismatch");
static_assert(offsetof(MiHoYoSDKClientConfigModel, modifyRealNameOtherVerify) == 0x20, "MiHoYoSDKClientConfigModel.modifyRealNameOtherVerify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
