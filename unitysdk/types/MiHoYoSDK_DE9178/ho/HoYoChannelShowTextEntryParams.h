#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelAsyncParams.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelShowTextEntryInputScope.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWTEXTENTRYPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEDFC00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWTEXTENTRYPARAMS_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEFC2E0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelShowTextEntryParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8693u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_title = 0x20u;
    static constexpr ::std::size_t kField_description = 0x28u;
    static constexpr ::std::size_t kField_defaultValue = 0x30u;
    static constexpr ::std::size_t kField_scope = 0x38u;
    static constexpr ::std::size_t kField_maxLength = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEDFC00u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEFC2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelShowTextEntryParams_TypeDefinitionIndex = 8693u;
#pragma pack(push, 1)
class HoYoChannelShowTextEntryParams : public ::MiHoYo::SDK::PC::OS::HoYoChannelAsyncParams {
public:
    ::System::String* title; // 0x20
    ::System::String* description; // 0x28
    ::System::String* defaultValue; // 0x30
    ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryInputScope scope; // 0x38
    ::System::Int32 maxLength; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEDFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWTEXTENTRYPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWTEXTENTRYPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEFC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWTEXTENTRYPARAMS_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWTEXTENTRYPARAMS_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelShowTextEntryParams) == 0x40, "HoYoChannelShowTextEntryParams size mismatch");
static_assert(offsetof(HoYoChannelShowTextEntryParams, title) == 0x20, "HoYoChannelShowTextEntryParams.title offset mismatch");
static_assert(offsetof(HoYoChannelShowTextEntryParams, description) == 0x28, "HoYoChannelShowTextEntryParams.description offset mismatch");
static_assert(offsetof(HoYoChannelShowTextEntryParams, defaultValue) == 0x30, "HoYoChannelShowTextEntryParams.defaultValue offset mismatch");
static_assert(offsetof(HoYoChannelShowTextEntryParams, scope) == 0x38, "HoYoChannelShowTextEntryParams.scope offset mismatch");
static_assert(offsetof(HoYoChannelShowTextEntryParams, maxLength) == 0x3C, "HoYoChannelShowTextEntryParams.maxLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
