#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelAsyncParams.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWERRORDIALOGPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE1250)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWERRORDIALOGPARAMS_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEFC160)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelShowErrorDialogParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8699u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_errorCode = 0x20u;
    static constexpr ::std::size_t kField_content = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEE1250u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEFC160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelShowErrorDialogParams_TypeDefinitionIndex = 8699u;
#pragma pack(push, 1)
class HoYoChannelShowErrorDialogParams : public ::MiHoYo::SDK::PC::OS::HoYoChannelAsyncParams {
public:
    ::System::Int32 errorCode; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* content; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEE1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWERRORDIALOGPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWERRORDIALOGPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEFC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWERRORDIALOGPARAMS_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWERRORDIALOGPARAMS_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelShowErrorDialogParams) == 0x30, "HoYoChannelShowErrorDialogParams size mismatch");
static_assert(offsetof(HoYoChannelShowErrorDialogParams, errorCode) == 0x20, "HoYoChannelShowErrorDialogParams.errorCode offset mismatch");
static_assert(offsetof(HoYoChannelShowErrorDialogParams, content) == 0x28, "HoYoChannelShowErrorDialogParams.content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
