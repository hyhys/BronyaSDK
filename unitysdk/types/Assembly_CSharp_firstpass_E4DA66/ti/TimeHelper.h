#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_TIMEHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9F35D0)
#define MIHOYO_SDK_TIMEHELPER_CLIENTNOW_OFFSET UNITYSDK_OFFSET(0xB9F3230)
#define MIHOYO_SDK_TIMEHELPER_CLIENTNOWSECONDS_OFFSET UNITYSDK_OFFSET(0xB9F32C0)
#define MIHOYO_SDK_TIMEHELPER_GETNOWTICK_OFFSET UNITYSDK_OFFSET(0xB9F3360)
#define MIHOYO_SDK_TIMEHELPER_NOW_OFFSET UNITYSDK_OFFSET(0xB9F34E0)
#define MIHOYO_SDK_TIMEHELPER_MILLISECONDSTODATETIME_OFFSET UNITYSDK_OFFSET(0xB9D6170)

namespace MiHoYo::SDK {
namespace offsets {
struct TimeHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_epoch = 0x4B40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9F35D0u;
    static constexpr ::std::uintptr_t kRva_ClientNow = 0xB9F3230u;
    static constexpr ::std::uintptr_t kRva_ClientNowSeconds = 0xB9F32C0u;
    static constexpr ::std::uintptr_t kRva_GetNowTick = 0xB9F3360u;
    static constexpr ::std::uintptr_t kRva_Now = 0xB9F34E0u;
    static constexpr ::std::uintptr_t kRva_MillisecondsToDateTime = 0xB9D6170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeHelper_TypeDefinitionIndex = 47997u;
#pragma pack(push, 1)
class TimeHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int64* StaticGet_epoch() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(TimeHelper_TypeDefinitionIndex, 0x4B40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9F35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIMEHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIMEHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClientNow = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_ClientNow { static constexpr ::std::uintptr_t rva = 0xB9F3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientNow"; using Fn = Fn_ClientNow; };
    static ::System::Int64 ClientNow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIMEHELPER_CLIENTNOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIMEHELPER_CLIENTNOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClientNowSeconds = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_ClientNowSeconds { static constexpr ::std::uintptr_t rva = 0xB9F32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientNowSeconds"; using Fn = Fn_ClientNowSeconds; };
    static ::System::Int64 ClientNowSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIMEHELPER_CLIENTNOWSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIMEHELPER_CLIENTNOWSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNowTick = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetNowTick { static constexpr ::std::uintptr_t rva = 0xB9F3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNowTick"; using Fn = Fn_GetNowTick; };
    static ::System::UInt32 GetNowTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIMEHELPER_GETNOWTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIMEHELPER_GETNOWTICK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Now = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_Now { static constexpr ::std::uintptr_t rva = 0xB9F34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Now"; using Fn = Fn_Now; };
    static ::System::Int64 Now(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIMEHELPER_NOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIMEHELPER_NOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MillisecondsToDateTime = ::System::DateTime (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_MillisecondsToDateTime { static constexpr ::std::uintptr_t rva = 0xB9D6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MillisecondsToDateTime"; using Fn = Fn_MillisecondsToDateTime; };
    static ::System::DateTime MillisecondsToDateTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIMEHELPER_MILLISECONDSTODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIMEHELPER_MILLISECONDSTODATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeHelper) == 0x10, "TimeHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
