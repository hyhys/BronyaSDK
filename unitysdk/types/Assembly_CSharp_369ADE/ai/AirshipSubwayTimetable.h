#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F5490)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_GET_TABLECOUNT_OFFSET UNITYSDK_OFFSET(0xF5F52E0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_GET_OFFSET UNITYSDK_OFFSET(0xF5F5340)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_FIND_OFFSET UNITYSDK_OFFSET(0xF5F53D0)

namespace RPG::Client::Subway {
namespace offsets {
struct AirshipSubwayTimetable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88449u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SignName = 0x18u;
    static constexpr ::std::size_t kField_Schedule = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F5490u;
    static constexpr ::std::uintptr_t kRva_get_TableCount = 0xF5F52E0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xF5F5340u;
    static constexpr ::std::uintptr_t kRva_Find = 0xF5F53D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipSubwayTimetable_TypeDefinitionIndex = 88449u;
#pragma pack(push, 1)
class AirshipSubwayTimetable : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* SignName; // 0x18
    ::AirShipSubwaySchedule* Schedule; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TableCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TableCount { static constexpr ::std::uintptr_t rva = 0xF5F52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TableCount"; using Fn = Fn_get_TableCount; };
    ::System::Int32 get_TableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_GET_TABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_GET_TABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::SubwayScheduleData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xF5F5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::SubwayScheduleData* Get(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SubwayScheduleData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Find = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0xF5F53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    ::System::Int32 Find(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_FIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYTIMETABLE_FIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipSubwayTimetable) == 0x28, "AirshipSubwayTimetable size mismatch");
static_assert(offsetof(AirshipSubwayTimetable, SignName) == 0x18, "AirshipSubwayTimetable.SignName offset mismatch");
static_assert(offsetof(AirshipSubwayTimetable, Schedule) == 0x20, "AirshipSubwayTimetable.Schedule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
