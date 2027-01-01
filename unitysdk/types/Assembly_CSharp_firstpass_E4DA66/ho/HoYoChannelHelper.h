#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB923790)
#define MIHOYO_SDK_HOYOCHANNELHELPER_GENERATEREQUESTID_OFFSET UNITYSDK_OFFSET(0xB91D220)
#define MIHOYO_SDK_HOYOCHANNELHELPER_EXTRACTREQUESTID_OFFSET UNITYSDK_OFFSET(0xB91D430)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48381u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_requestIdLock = 0x697F0u;
    static constexpr ::std::uint32_t kStatic_s_requestIdCounter = 0x151B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB923790u;
    static constexpr ::std::uintptr_t kRva_GenerateRequestId = 0xB91D220u;
    static constexpr ::std::uintptr_t kRva_ExtractRequestId = 0xB91D430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelHelper_TypeDefinitionIndex = 48381u;
#pragma pack(push, 1)
class HoYoChannelHelper : public ::Il2CppObject {
public:
    using RequestIdContainer = ::MiHoYo::SDK::HoYoChannelHelper__RequestIdContainer;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_requestIdLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelHelper_TypeDefinitionIndex, 0x697F0u));
    }
    [[nodiscard]] static ::System::Int64* StaticGet_s_requestIdCounter() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelHelper_TypeDefinitionIndex, 0x151B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB923790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GenerateRequestId = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GenerateRequestId { static constexpr ::std::uintptr_t rva = 0xB91D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateRequestId"; using Fn = Fn_GenerateRequestId; };
    static ::System::String* GenerateRequestId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELHELPER_GENERATEREQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELHELPER_GENERATEREQUESTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExtractRequestId = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ExtractRequestId { static constexpr ::std::uintptr_t rva = 0xB91D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractRequestId"; using Fn = Fn_ExtractRequestId; };
    static ::System::String* ExtractRequestId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELHELPER_EXTRACTREQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELHELPER_EXTRACTREQUESTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelHelper) == 0x10, "HoYoChannelHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
