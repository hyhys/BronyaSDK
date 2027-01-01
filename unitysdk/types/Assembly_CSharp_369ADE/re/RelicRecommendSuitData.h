#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICRECOMMENDSUITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2AFED0)
#define RPG_CLIENT_RELICRECOMMENDSUITDATA_ISMATCH_OFFSET UNITYSDK_OFFSET(0xF2B0C00)
#define RPG_CLIENT_RELICRECOMMENDSUITDATA_GETMATCHPERCENT_OFFSET UNITYSDK_OFFSET(0xF2B1100)

namespace RPG::Client {
namespace offsets {
struct RelicRecommendSuitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69953u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetID2 = 0x10u;
    static constexpr ::std::size_t kField_Percent = 0x14u;
    static constexpr ::std::size_t kField_SetID1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2AFED0u;
    static constexpr ::std::uintptr_t kRva_IsMatch = 0xF2B0C00u;
    static constexpr ::std::uintptr_t kRva_GetMatchPercent = 0xF2B1100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicRecommendSuitData_TypeDefinitionIndex = 69953u;
#pragma pack(push, 1)
class RelicRecommendSuitData : public ::Il2CppObject {
public:
    ::System::UInt32 SetID2; // 0x10
    ::System::UInt32 Percent; // 0x14
    ::System::UInt32 SetID1; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2AFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDSUITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDSUITDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMatch = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMatch { static constexpr ::std::uintptr_t rva = 0xF2B0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatch"; using Fn = Fn_IsMatch; };
    ::System::Boolean IsMatch(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDSUITDATA_ISMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDSUITDATA_ISMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatchPercent = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMatchPercent { static constexpr ::std::uintptr_t rva = 0xF2B1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatchPercent"; using Fn = Fn_GetMatchPercent; };
    ::System::UInt32 GetMatchPercent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDSUITDATA_GETMATCHPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDSUITDATA_GETMATCHPERCENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicRecommendSuitData) == 0x20, "RelicRecommendSuitData size mismatch");
static_assert(offsetof(RelicRecommendSuitData, SetID2) == 0x10, "RelicRecommendSuitData.SetID2 offset mismatch");
static_assert(offsetof(RelicRecommendSuitData, Percent) == 0x14, "RelicRecommendSuitData.Percent offset mismatch");
static_assert(offsetof(RelicRecommendSuitData, SetID1) == 0x18, "RelicRecommendSuitData.SetID1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
