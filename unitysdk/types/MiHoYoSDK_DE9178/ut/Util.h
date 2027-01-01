#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_UTIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC7B790)
#define MIHOYO_SDK_UTIL_ISHOYODOMAIN_OFFSET UNITYSDK_OFFSET(0x1DC7AD90)
#define MIHOYO_SDK_UTIL_ADDTIME_OFFSET UNITYSDK_OFFSET(0x1DC7AFB0)
#define MIHOYO_SDK_UTIL_GETCURRENTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1DC7B020)
#define MIHOYO_SDK_UTIL_GETDATETIME_OFFSET UNITYSDK_OFFSET(0x1DC7B1F0)
#define MIHOYO_SDK_UTIL_YMDTOUTCTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1DC7B360)
#define MIHOYO_SDK_UTIL_ISVALIDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DC7B400)
#define MIHOYO_SDK_UTIL_GENERATESEQUENCEARRAY_OFFSET UNITYSDK_OFFSET(0x1DC7B490)
#define MIHOYO_SDK_UTIL_GENERATESEQUENCEARRAY_OFFSET_2 UNITYSDK_OFFSET(0x1DC7B4F0)
#define MIHOYO_SDK_UTIL_MASKEMAIL_OFFSET UNITYSDK_OFFSET(0x1DC7B5B0)

namespace MiHoYo::SDK {
namespace offsets {
struct Util_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8252u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC7B790u;
    static constexpr ::std::uintptr_t kRva_IsHoyoDomain = 0x1DC7AD90u;
    static constexpr ::std::uintptr_t kRva_AddTime = 0x1DC7AFB0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTimeStamp = 0x1DC7B020u;
    static constexpr ::std::uintptr_t kRva_GetDateTime = 0x1DC7B1F0u;
    static constexpr ::std::uintptr_t kRva_YMDToUtcTimestamp = 0x1DC7B360u;
    static constexpr ::std::uintptr_t kRva_IsValidEmail = 0x1DC7B400u;
    static constexpr ::std::uintptr_t kRva_GenerateSequenceArray = 0x1DC7B490u;
    static constexpr ::std::uintptr_t kRva_GenerateSequenceArray_2 = 0x1DC7B4F0u;
    static constexpr ::std::uintptr_t kRva_MaskEmail = 0x1DC7B5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Util_TypeDefinitionIndex = 8252u;
#pragma pack(push, 1)
class Util : public ::Il2CppObject {
public:
    using m_AddTime_d_u_1 = ::MiHoYo::SDK::Util__m_AddTime_d_u_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC7B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHoyoDomain = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsHoyoDomain { static constexpr ::std::uintptr_t rva = 0x1DC7AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHoyoDomain"; using Fn = Fn_IsHoyoDomain; };
    static ::System::Boolean IsHoyoDomain(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UTIL_ISHOYODOMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UTIL_ISHOYODOMAIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddTime = ::System::Collections::IEnumerator* (*)(::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddTime { static constexpr ::std::uintptr_t rva = 0x1DC7AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTime"; using Fn = Fn_AddTime; };
    static ::System::Collections::IEnumerator* AddTime(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UTIL_ADDTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UTIL_ADDTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentTimeStamp = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentTimeStamp { static constexpr ::std::uintptr_t rva = 0x1DC7B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTimeStamp"; using Fn = Fn_GetCurrentTimeStamp; };
    static ::System::Int64 GetCurrentTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UTIL_GETCURRENTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UTIL_GETCURRENTTIMESTAMP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDateTime = ::System::DateTime (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_GetDateTime { static constexpr ::std::uintptr_t rva = 0x1DC7B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDateTime"; using Fn = Fn_GetDateTime; };
    static ::System::DateTime GetDateTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UTIL_GETDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UTIL_GETDATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_YMDToUtcTimestamp = ::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_YMDToUtcTimestamp { static constexpr ::std::uintptr_t rva = 0x1DC7B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YMDToUtcTimestamp"; using Fn = Fn_YMDToUtcTimestamp; };
    static ::System::Int64 YMDToUtcTimestamp(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UTIL_YMDTOUTCTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UTIL_YMDTOUTCTIMESTAMP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsValidEmail = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsValidEmail { static constexpr ::std::uintptr_t rva = 0x1DC7B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidEmail"; using Fn = Fn_IsValidEmail; };
    static ::System::Boolean IsValidEmail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UTIL_ISVALIDEMAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UTIL_ISVALIDEMAIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateSequenceArray = ::Il2CppArray<::System::Int32>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateSequenceArray { static constexpr ::std::uintptr_t rva = 0x1DC7B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSequenceArray"; using Fn = Fn_GenerateSequenceArray; };
    static ::Il2CppArray<::System::Int32>* GenerateSequenceArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UTIL_GENERATESEQUENCEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UTIL_GENERATESEQUENCEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateSequenceArray_2 = ::Il2CppArray<::System::Int32>* (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateSequenceArray_2 { static constexpr ::std::uintptr_t rva = 0x1DC7B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSequenceArray"; using Fn = Fn_GenerateSequenceArray_2; };
    static ::Il2CppArray<::System::Int32>* GenerateSequenceArray_2(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UTIL_GENERATESEQUENCEARRAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UTIL_GENERATESEQUENCEARRAY_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MaskEmail = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MaskEmail { static constexpr ::std::uintptr_t rva = 0x1DC7B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaskEmail"; using Fn = Fn_MaskEmail; };
    static ::System::String* MaskEmail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UTIL_MASKEMAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UTIL_MASKEMAIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Util) == 0x10, "Util size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
