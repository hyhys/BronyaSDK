#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3F300)
#define RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_HFJKNOBJCHI_OFFSET UNITYSDK_OFFSET(0xFE3F040)
#define RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_KDOELPOACHB_OFFSET UNITYSDK_OFFSET(0xFE3F1B0)
#define RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_MPIBNJBBOKM_OFFSET UNITYSDK_OFFSET(0xFE3F210)
#define RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_HLJODDFEEFB_OFFSET UNITYSDK_OFFSET(0xFE3F270)
#define RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_CPJHCALNJJN_OFFSET UNITYSDK_OFFSET(0xFE3F0B0)

namespace RPGTools::Timeline {
namespace offsets {
struct TimelineEventArgument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50333u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NonPerformer = 0x10u;
    static constexpr ::std::size_t kField_TypeEnumIdx = 0x11u;
    static constexpr ::std::size_t kField_Key = 0x18u;
    static constexpr ::std::size_t kField_Parameters = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3F300u;
    static constexpr ::std::uintptr_t kRva_HFJKNOBJCHI = 0xFE3F040u;
    static constexpr ::std::uintptr_t kRva_KDOELPOACHB = 0xFE3F1B0u;
    static constexpr ::std::uintptr_t kRva_MPIBNJBBOKM = 0xFE3F210u;
    static constexpr ::std::uintptr_t kRva_HLJODDFEEFB = 0xFE3F270u;
    static constexpr ::std::uintptr_t kRva_CPJHCALNJJN = 0xFE3F0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineEventArgument_TypeDefinitionIndex = 50333u;
#pragma pack(push, 1)
class TimelineEventArgument : public ::Il2CppObject {
public:
    using ParamType = ::RPGTools::Timeline::TimelineEventArgument__ParamType;
    using TimelineEventCallParam = ::RPGTools::Timeline::TimelineEventArgument__TimelineEventCallParam;
    ::System::Boolean NonPerformer; // 0x10
    ::System::Byte TypeEnumIdx; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* Key; // 0x18
    ::Il2CppArray<::RPGTools::Timeline::TimelineEventArgument__TimelineEventCallParam*>* Parameters; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFJKNOBJCHI = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HFJKNOBJCHI { static constexpr ::std::uintptr_t rva = 0xFE3F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFJKNOBJCHI"; using Fn = Fn_HFJKNOBJCHI; };
    ::System::String* HFJKNOBJCHI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_HFJKNOBJCHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_HFJKNOBJCHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDOELPOACHB = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KDOELPOACHB { static constexpr ::std::uintptr_t rva = 0xFE3F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOELPOACHB"; using Fn = Fn_KDOELPOACHB; };
    ::System::Int32 KDOELPOACHB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_KDOELPOACHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_KDOELPOACHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPIBNJBBOKM = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MPIBNJBBOKM { static constexpr ::std::uintptr_t rva = 0xFE3F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPIBNJBBOKM"; using Fn = Fn_MPIBNJBBOKM; };
    ::System::Single MPIBNJBBOKM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_MPIBNJBBOKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_MPIBNJBBOKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLJODDFEEFB = ::UnityEngine::Vector3 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HLJODDFEEFB { static constexpr ::std::uintptr_t rva = 0xFE3F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJODDFEEFB"; using Fn = Fn_HLJODDFEEFB; };
    ::UnityEngine::Vector3 HLJODDFEEFB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_HLJODDFEEFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_HLJODDFEEFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPJHCALNJJN = ::RPGTools::Timeline::TimelineEventArgument__TimelineEventCallParam* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CPJHCALNJJN { static constexpr ::std::uintptr_t rva = 0xFE3F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJHCALNJJN"; using Fn = Fn_CPJHCALNJJN; };
    ::RPGTools::Timeline::TimelineEventArgument__TimelineEventCallParam* CPJHCALNJJN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_CPJHCALNJJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::TimelineEventArgument__TimelineEventCallParam* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_CPJHCALNJJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineEventArgument) == 0x28, "TimelineEventArgument size mismatch");
static_assert(offsetof(TimelineEventArgument, NonPerformer) == 0x10, "TimelineEventArgument.NonPerformer offset mismatch");
static_assert(offsetof(TimelineEventArgument, TypeEnumIdx) == 0x11, "TimelineEventArgument.TypeEnumIdx offset mismatch");
static_assert(offsetof(TimelineEventArgument, Key) == 0x18, "TimelineEventArgument.Key offset mismatch");
static_assert(offsetof(TimelineEventArgument, Parameters) == 0x20, "TimelineEventArgument.Parameters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
