#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelBaseResult.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELACHIEVEMENTSRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF0090)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELACHIEVEMENTSRESULT_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEF0040)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELACHIEVEMENTSRESULT_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1DEF0050)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelAchievementsResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8711u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xbox = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF0090u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEF0040u;
    static constexpr ::std::uintptr_t kRva_FromJson = 0x1DEF0050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelAchievementsResult_TypeDefinitionIndex = 8711u;
#pragma pack(push, 1)
class HoYoChannelAchievementsResult : public ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult {
public:
    ::MiHoYo::SDK::PC::OS::XboxAchievementsExtension* xbox; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELACHIEVEMENTSRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELACHIEVEMENTSRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEF0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELACHIEVEMENTSRESULT_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELACHIEVEMENTSRESULT_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromJson = ::MiHoYo::SDK::PC::OS::HoYoChannelAchievementsResult* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromJson { static constexpr ::std::uintptr_t rva = 0x1DEF0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJson"; using Fn = Fn_FromJson; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelAchievementsResult* FromJson(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELACHIEVEMENTSRESULT_FROMJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelAchievementsResult* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELACHIEVEMENTSRESULT_FROMJSON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelAchievementsResult) == 0x38, "HoYoChannelAchievementsResult size mismatch");
static_assert(offsetof(HoYoChannelAchievementsResult, xbox) == 0x30, "HoYoChannelAchievementsResult.xbox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
