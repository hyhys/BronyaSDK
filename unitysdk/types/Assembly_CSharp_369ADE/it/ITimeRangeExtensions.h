#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITIMERANGEEXTENSIONS_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE6EEB40)
#define RPG_CLIENT_ITIMERANGEEXTENSIONS_ISNOTSTART_OFFSET UNITYSDK_OFFSET(0xE715B10)
#define RPG_CLIENT_ITIMERANGEEXTENSIONS_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE715CF0)
#define RPG_CLIENT_ITIMERANGEEXTENSIONS_ISFOREVER_OFFSET UNITYSDK_OFFSET(0xE715ED0)
#define RPG_CLIENT_ITIMERANGEEXTENSIONS_BETWEEN_OFFSET UNITYSDK_OFFSET(0xE716000)

namespace RPG::Client {
namespace offsets {
struct ITimeRangeExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71040u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsInSchedule = 0xE6EEB40u;
    static constexpr ::std::uintptr_t kRva_IsNotStart = 0xE715B10u;
    static constexpr ::std::uintptr_t kRva_IsExpired = 0xE715CF0u;
    static constexpr ::std::uintptr_t kRva_IsForever = 0xE715ED0u;
    static constexpr ::std::uintptr_t kRva_Between = 0xE716000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITimeRangeExtensions_TypeDefinitionIndex = 71040u;
#pragma pack(push, 1)
class ITimeRangeExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsInSchedule = ::System::Boolean (*)(::RPG::Client::ITimeRange*, const ::MethodInfo*);
    struct Hook_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xE6EEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSchedule"; using Fn = Fn_IsInSchedule; };
    static ::System::Boolean IsInSchedule(::RPG::Client::ITimeRange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITIMERANGEEXTENSIONS_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ITimeRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITIMERANGEEXTENSIONS_ISINSCHEDULE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNotStart = ::System::Boolean (*)(::RPG::Client::ITimeRange*, const ::MethodInfo*);
    struct Hook_IsNotStart { static constexpr ::std::uintptr_t rva = 0xE715B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotStart"; using Fn = Fn_IsNotStart; };
    static ::System::Boolean IsNotStart(::RPG::Client::ITimeRange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITIMERANGEEXTENSIONS_ISNOTSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ITimeRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITIMERANGEEXTENSIONS_ISNOTSTART_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsExpired = ::System::Boolean (*)(::RPG::Client::ITimeRange*, const ::MethodInfo*);
    struct Hook_IsExpired { static constexpr ::std::uintptr_t rva = 0xE715CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExpired"; using Fn = Fn_IsExpired; };
    static ::System::Boolean IsExpired(::RPG::Client::ITimeRange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITIMERANGEEXTENSIONS_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ITimeRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITIMERANGEEXTENSIONS_ISEXPIRED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsForever = ::System::Boolean (*)(::RPG::Client::ITimeRange*, const ::MethodInfo*);
    struct Hook_IsForever { static constexpr ::std::uintptr_t rva = 0xE715ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsForever"; using Fn = Fn_IsForever; };
    static ::System::Boolean IsForever(::RPG::Client::ITimeRange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITIMERANGEEXTENSIONS_ISFOREVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ITimeRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITIMERANGEEXTENSIONS_ISFOREVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Between = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Between { static constexpr ::std::uintptr_t rva = 0xE716000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Between"; using Fn = Fn_Between; };
    static ::System::Boolean Between(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITIMERANGEEXTENSIONS_BETWEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITIMERANGEEXTENSIONS_BETWEEN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITimeRangeExtensions) == 0x10, "ITimeRangeExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
