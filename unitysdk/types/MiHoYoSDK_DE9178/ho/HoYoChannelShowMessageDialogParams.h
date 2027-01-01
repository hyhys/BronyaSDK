#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelAsyncParams.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWMESSAGEDIALOGPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE0AE0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWMESSAGEDIALOGPARAMS_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEFC1E0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelShowMessageDialogParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8697u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_title = 0x20u;
    static constexpr ::std::size_t kField_content = 0x28u;
    static constexpr ::std::size_t kField_button = 0x30u;
    static constexpr ::std::size_t kField_defaultButton = 0x38u;
    static constexpr ::std::size_t kField_cancelButton = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEE0AE0u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEFC1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelShowMessageDialogParams_TypeDefinitionIndex = 8697u;
#pragma pack(push, 1)
class HoYoChannelShowMessageDialogParams : public ::MiHoYo::SDK::PC::OS::HoYoChannelAsyncParams {
public:
    ::System::String* title; // 0x20
    ::System::String* content; // 0x28
    ::Il2CppArray<::System::String*>* button; // 0x30
    ::System::Int32 defaultButton; // 0x38
    ::System::Int32 cancelButton; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEE0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWMESSAGEDIALOGPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWMESSAGEDIALOGPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEFC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWMESSAGEDIALOGPARAMS_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWMESSAGEDIALOGPARAMS_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelShowMessageDialogParams) == 0x40, "HoYoChannelShowMessageDialogParams size mismatch");
static_assert(offsetof(HoYoChannelShowMessageDialogParams, title) == 0x20, "HoYoChannelShowMessageDialogParams.title offset mismatch");
static_assert(offsetof(HoYoChannelShowMessageDialogParams, content) == 0x28, "HoYoChannelShowMessageDialogParams.content offset mismatch");
static_assert(offsetof(HoYoChannelShowMessageDialogParams, button) == 0x30, "HoYoChannelShowMessageDialogParams.button offset mismatch");
static_assert(offsetof(HoYoChannelShowMessageDialogParams, defaultButton) == 0x38, "HoYoChannelShowMessageDialogParams.defaultButton offset mismatch");
static_assert(offsetof(HoYoChannelShowMessageDialogParams, cancelButton) == 0x3C, "HoYoChannelShowMessageDialogParams.cancelButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
