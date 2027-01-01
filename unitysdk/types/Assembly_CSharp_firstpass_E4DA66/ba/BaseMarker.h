#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYOEMOTION_BASEMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA690D0)
#define MIHOYOEMOTION_BASEMARKER_UPDATEBOTHTIMEBYSTART_OFFSET UNITYSDK_OFFSET(0xBA69070)
#define MIHOYOEMOTION_BASEMARKER_UPDATEBOTHTIMEBYEND_OFFSET UNITYSDK_OFFSET(0xBA69090)
#define MIHOYOEMOTION_BASEMARKER_UPDATESTARTTIME_OFFSET UNITYSDK_OFFSET(0xBA690B0)
#define MIHOYOEMOTION_BASEMARKER_UPDATEENDTIME_OFFSET UNITYSDK_OFFSET(0xBA690C0)

namespace miHoYoEmotion {
namespace offsets {
struct BaseMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47819u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_postToFinalCanChange = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_startTime = 0x20u;
    static constexpr ::std::size_t kField_endTime = 0x24u;
    static constexpr ::std::size_t kField_intensity = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA690D0u;
    static constexpr ::std::uintptr_t kRva_UpdateBothTimeByStart = 0xBA69070u;
    static constexpr ::std::uintptr_t kRva_UpdateBothTimeByEnd = 0xBA69090u;
    static constexpr ::std::uintptr_t kRva_UpdateStartTime = 0xBA690B0u;
    static constexpr ::std::uintptr_t kRva_UpdateEndTime = 0xBA690C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseMarker_TypeDefinitionIndex = 47819u;
#pragma pack(push, 1)
class BaseMarker : public ::Il2CppObject {
public:
    using POST_TYPE = ::miHoYoEmotion::BaseMarker__POST_TYPE;
    ::System::Boolean postToFinalCanChange; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* name; // 0x18
    ::System::Single startTime; // 0x20
    ::System::Single endTime; // 0x24
    ::System::Single intensity; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA690D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_BASEMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_BASEMARKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBothTimeByStart = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateBothTimeByStart { static constexpr ::std::uintptr_t rva = 0xBA69070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBothTimeByStart"; using Fn = Fn_UpdateBothTimeByStart; };
    ::System::Void UpdateBothTimeByStart(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_BASEMARKER_UPDATEBOTHTIMEBYSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_BASEMARKER_UPDATEBOTHTIMEBYSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateBothTimeByEnd = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateBothTimeByEnd { static constexpr ::std::uintptr_t rva = 0xBA69090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBothTimeByEnd"; using Fn = Fn_UpdateBothTimeByEnd; };
    ::System::Void UpdateBothTimeByEnd(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_BASEMARKER_UPDATEBOTHTIMEBYEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_BASEMARKER_UPDATEBOTHTIMEBYEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStartTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateStartTime { static constexpr ::std::uintptr_t rva = 0xBA690B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStartTime"; using Fn = Fn_UpdateStartTime; };
    ::System::Void UpdateStartTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_BASEMARKER_UPDATESTARTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_BASEMARKER_UPDATESTARTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEndTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateEndTime { static constexpr ::std::uintptr_t rva = 0xBA690C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEndTime"; using Fn = Fn_UpdateEndTime; };
    ::System::Void UpdateEndTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_BASEMARKER_UPDATEENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_BASEMARKER_UPDATEENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseMarker) == 0x30, "BaseMarker size mismatch");
static_assert(offsetof(BaseMarker, postToFinalCanChange) == 0x10, "BaseMarker.postToFinalCanChange offset mismatch");
static_assert(offsetof(BaseMarker, name) == 0x18, "BaseMarker.name offset mismatch");
static_assert(offsetof(BaseMarker, startTime) == 0x20, "BaseMarker.startTime offset mismatch");
static_assert(offsetof(BaseMarker, endTime) == 0x24, "BaseMarker.endTime offset mismatch");
static_assert(offsetof(BaseMarker, intensity) == 0x28, "BaseMarker.intensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion
