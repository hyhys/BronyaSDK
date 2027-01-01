#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBOSSDETAILDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7957D0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBOSSDETAILDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD7956F0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBOSSDETAILDATA_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0xD795760)

namespace RPG::Client {
namespace offsets {
struct ActivityStrongChallengeBossDetailData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64497u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_BossDetailID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7957D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD7956F0u;
    static constexpr ::std::uintptr_t kRva_get_Detail = 0xD795760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStrongChallengeBossDetailData_TypeDefinitionIndex = 64497u;
#pragma pack(push, 1)
class ActivityStrongChallengeBossDetailData : public ::Il2CppObject {
public:
    ::RPG::GameCore::StrongChallengeBossDetailRow* m_Row; // 0x10
    ::System::UInt32 BossDetailID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7957D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBOSSDETAILDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBOSSDETAILDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD7956F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBOSSDETAILDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBOSSDETAILDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Detail = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Detail { static constexpr ::std::uintptr_t rva = 0xD795760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Detail"; using Fn = Fn_get_Detail; };
    ::RPG::Client::TextID get_Detail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBOSSDETAILDATA_GET_DETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBOSSDETAILDATA_GET_DETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStrongChallengeBossDetailData) == 0x20, "ActivityStrongChallengeBossDetailData size mismatch");
static_assert(offsetof(ActivityStrongChallengeBossDetailData, m_Row) == 0x10, "ActivityStrongChallengeBossDetailData.m_Row offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBossDetailData, BossDetailID) == 0x18, "ActivityStrongChallengeBossDetailData.BossDetailID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
