#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelBaseResult.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELMICROTXNRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFBE90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELMICROTXNRESULT_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEFBE40)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELMICROTXNRESULT_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1DEFBE50)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelMicroTxnResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8792u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_appId = 0x30u;
    static constexpr ::std::size_t kField_orderId = 0x38u;
    static constexpr ::std::size_t kField_authorized = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEFBE90u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEFBE40u;
    static constexpr ::std::uintptr_t kRva_FromJson = 0x1DEFBE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelMicroTxnResult_TypeDefinitionIndex = 8792u;
#pragma pack(push, 1)
class HoYoChannelMicroTxnResult : public ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult {
public:
    ::System::UInt32 appId; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* orderId; // 0x38
    ::System::Boolean authorized; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEFBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELMICROTXNRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELMICROTXNRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEFBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELMICROTXNRESULT_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELMICROTXNRESULT_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromJson = ::MiHoYo::SDK::PC::OS::HoYoChannelMicroTxnResult* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromJson { static constexpr ::std::uintptr_t rva = 0x1DEFBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJson"; using Fn = Fn_FromJson; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelMicroTxnResult* FromJson(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELMICROTXNRESULT_FROMJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelMicroTxnResult* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELMICROTXNRESULT_FROMJSON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelMicroTxnResult) == 0x48, "HoYoChannelMicroTxnResult size mismatch");
static_assert(offsetof(HoYoChannelMicroTxnResult, appId) == 0x30, "HoYoChannelMicroTxnResult.appId offset mismatch");
static_assert(offsetof(HoYoChannelMicroTxnResult, orderId) == 0x38, "HoYoChannelMicroTxnResult.orderId offset mismatch");
static_assert(offsetof(HoYoChannelMicroTxnResult, authorized) == 0x40, "HoYoChannelMicroTxnResult.authorized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
