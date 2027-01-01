#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventAttributes.h"

#define SYSTEM_REFLECTION_MONOEVENTINFO_GET_EVENT_INFO_OFFSET UNITYSDK_OFFSET(0x1E26EE10)
#define SYSTEM_REFLECTION_MONOEVENTINFO_GETEVENTINFO_OFFSET UNITYSDK_OFFSET(0x1E26EA90)

namespace System::Reflection {
namespace offsets {
struct MonoEventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 614u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_declaring_type = 0x0u;
    static constexpr ::std::size_t kField_reflected_type = 0x8u;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_add_method = 0x18u;
    static constexpr ::std::size_t kField_remove_method = 0x20u;
    static constexpr ::std::size_t kField_raise_method = 0x28u;
    static constexpr ::std::size_t kField_attrs = 0x30u;
    static constexpr ::std::size_t kField_other_methods = 0x38u;
    static constexpr ::std::uintptr_t kRva_get_event_info = 0x1E26EE10u;
    static constexpr ::std::uintptr_t kRva_GetEventInfo = 0x1E26EA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEventInfo_TypeDefinitionIndex = 614u;
#pragma pack(push, 1)
struct MonoEventInfo {
    ::System::Type* declaring_type; // 0x0
    ::System::Type* reflected_type; // 0x8
    ::System::String* name; // 0x10
    ::System::Reflection::MethodInfo_* add_method; // 0x18
    ::System::Reflection::MethodInfo_* remove_method; // 0x20
    ::System::Reflection::MethodInfo_* raise_method; // 0x28
    ::System::Reflection::EventAttributes attrs; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* other_methods; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_event_info = ::System::Void (*)(::System::Reflection::MonoEvent*, ::System::Reflection::MonoEventInfo*, const ::MethodInfo*);
    struct Hook_get_event_info { static constexpr ::std::uintptr_t rva = 0x1E26EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_event_info"; using Fn = Fn_get_event_info; };
    static ::System::Void get_event_info(::System::Reflection::MonoEvent* a1, ::System::Reflection::MonoEventInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOEVENTINFO_GET_EVENT_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::MonoEvent*, ::System::Reflection::MonoEventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOEVENTINFO_GET_EVENT_INFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEventInfo = ::System::Reflection::MonoEventInfo (*)(::System::Reflection::MonoEvent*, const ::MethodInfo*);
    struct Hook_GetEventInfo { static constexpr ::std::uintptr_t rva = 0x1E26EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventInfo"; using Fn = Fn_GetEventInfo; };
    static ::System::Reflection::MonoEventInfo GetEventInfo(::System::Reflection::MonoEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOEVENTINFO_GETEVENTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MonoEventInfo (*)(::System::Reflection::MonoEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOEVENTINFO_GETEVENTINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEventInfo) == 0x40, "MonoEventInfo size mismatch");
static_assert(offsetof(MonoEventInfo, declaring_type) == 0x0, "MonoEventInfo.declaring_type offset mismatch");
static_assert(offsetof(MonoEventInfo, reflected_type) == 0x8, "MonoEventInfo.reflected_type offset mismatch");
static_assert(offsetof(MonoEventInfo, name) == 0x10, "MonoEventInfo.name offset mismatch");
static_assert(offsetof(MonoEventInfo, add_method) == 0x18, "MonoEventInfo.add_method offset mismatch");
static_assert(offsetof(MonoEventInfo, remove_method) == 0x20, "MonoEventInfo.remove_method offset mismatch");
static_assert(offsetof(MonoEventInfo, raise_method) == 0x28, "MonoEventInfo.raise_method offset mismatch");
static_assert(offsetof(MonoEventInfo, attrs) == 0x30, "MonoEventInfo.attrs offset mismatch");
static_assert(offsetof(MonoEventInfo, other_methods) == 0x38, "MonoEventInfo.other_methods offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
