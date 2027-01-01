#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD68D770)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD68D7B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_U_U_C_ISALLBOSSNODEFINISHED_B_49_0_OFFSET UNITYSDK_OFFSET(0xD68D7C0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveChapter__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_0 = 0x30BC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x30BC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD68D770u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68D7B0u;
    static constexpr ::std::uintptr_t kRva_m_IsAllBossNodeFinished_b_u_49_0 = 0xD68D7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveChapter__u_u_c_TypeDefinitionIndex = 78719u;
#pragma pack(push, 1)
class IdleLiveChapter__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveChapter__u_u_c_TypeDefinitionIndex, 0x30BC0u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveChapter__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChapter__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveChapter__u_u_c_TypeDefinitionIndex, 0x30BC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD68D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllBossNodeFinished_b_u_49_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_m_IsAllBossNodeFinished_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0xD68D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsAllBossNodeFinished>b__49_0"; using Fn = Fn_m_IsAllBossNodeFinished_b_u_49_0; };
    ::System::Boolean m_IsAllBossNodeFinished_b_u_49_0(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_U_U_C_ISALLBOSSNODEFINISHED_B_49_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHAPTER_U_U_C_ISALLBOSSNODEFINISHED_B_49_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveChapter__u_u_c) == 0x10, "IdleLiveChapter__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
