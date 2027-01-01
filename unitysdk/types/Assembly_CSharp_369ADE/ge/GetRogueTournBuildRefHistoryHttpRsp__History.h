#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_GETROGUETOURNBUILDREFHISTORYHTTPRSP_HISTORYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3CA9B0)
#define RPG_CLIENT_GETROGUETOURNBUILDREFHISTORYHTTPRSP_HISTORYDATA_GET_TIME_OFFSET UNITYSDK_OFFSET(0xE3CA900)

namespace RPG::Client {
namespace offsets {
struct GetRogueTournBuildRefHistoryHttpRsp__HistoryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70939u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuildRefID = 0x10u;
    static constexpr ::std::size_t kField_TimestampSec = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3CA9B0u;
    static constexpr ::std::uintptr_t kRva_get_Time = 0xE3CA900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GetRogueTournBuildRefHistoryHttpRsp__HistoryData_TypeDefinitionIndex = 70939u;
#pragma pack(push, 1)
class GetRogueTournBuildRefHistoryHttpRsp__HistoryData : public ::Il2CppObject {
public:
    ::System::String* BuildRefID; // 0x10
    ::System::UInt64 TimestampSec; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3CA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GETROGUETOURNBUILDREFHISTORYHTTPRSP_HISTORYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GETROGUETOURNBUILDREFHISTORYHTTPRSP_HISTORYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Time = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_Time { static constexpr ::std::uintptr_t rva = 0xE3CA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Time"; using Fn = Fn_get_Time; };
    ::RPG::Client::DateTimePro get_Time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GETROGUETOURNBUILDREFHISTORYHTTPRSP_HISTORYDATA_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GETROGUETOURNBUILDREFHISTORYHTTPRSP_HISTORYDATA_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GetRogueTournBuildRefHistoryHttpRsp__HistoryData) == 0x20, "GetRogueTournBuildRefHistoryHttpRsp__HistoryData size mismatch");
static_assert(offsetof(GetRogueTournBuildRefHistoryHttpRsp__HistoryData, BuildRefID) == 0x10, "GetRogueTournBuildRefHistoryHttpRsp__HistoryData.BuildRefID offset mismatch");
static_assert(offsetof(GetRogueTournBuildRefHistoryHttpRsp__HistoryData, TimestampSec) == 0x18, "GetRogueTournBuildRefHistoryHttpRsp__HistoryData.TimestampSec offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
