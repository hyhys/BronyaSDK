#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9BF5F0)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE9BF630)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_SETUPVIEW_B_24_1_OFFSET UNITYSDK_OFFSET(0xE9BF640)
#define RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_SETUPVIEW_B_24_0_OFFSET UNITYSDK_OFFSET(0xE9BF660)

namespace RPG::Client {
namespace offsets {
struct MatchThreePropPanel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x57370u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x57378u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_1 = 0x57380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9BF5F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9BF630u;
    static constexpr ::std::uintptr_t kRva_m_SetupView_b_u_24_1 = 0xE9BF640u;
    static constexpr ::std::uintptr_t kRva_m_SetupView_b_u_24_0 = 0xE9BF660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreePropPanel__u_u_c_TypeDefinitionIndex = 69094u;
#pragma pack(push, 1)
class MatchThreePropPanel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MatchThreePropPanel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MatchThreePropPanel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreePropPanel__u_u_c_TypeDefinitionIndex, 0x57370u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreePropPanel__u_u_c_TypeDefinitionIndex, 0x57378u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreePropPanel__u_u_c_TypeDefinitionIndex, 0x57380u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9BF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9BF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView_b_u_24_1 = ::System::Boolean (*)(void*, ::RPG::Client::MatchThreePropItemPanel*, ::RPG::Client::MatchThreeGameProp*, const ::MethodInfo*);
    struct Hook_m_SetupView_b_u_24_1 { static constexpr ::std::uintptr_t rva = 0xE9BF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupView>b__24_1"; using Fn = Fn_m_SetupView_b_u_24_1; };
    ::System::Boolean m_SetupView_b_u_24_1(::RPG::Client::MatchThreePropItemPanel* a1, ::RPG::Client::MatchThreeGameProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_SETUPVIEW_B_24_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MatchThreePropItemPanel*, ::RPG::Client::MatchThreeGameProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_SETUPVIEW_B_24_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupView_b_u_24_0 = ::System::Int32 (*)(void*, ::RPG::Client::MatchThreePropItemPanel*, ::RPG::Client::MatchThreePropItemPanel*, const ::MethodInfo*);
    struct Hook_m_SetupView_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xE9BF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupView>b__24_0"; using Fn = Fn_m_SetupView_b_u_24_0; };
    ::System::Int32 m_SetupView_b_u_24_0(::RPG::Client::MatchThreePropItemPanel* a1, ::RPG::Client::MatchThreePropItemPanel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_SETUPVIEW_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MatchThreePropItemPanel*, ::RPG::Client::MatchThreePropItemPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPPANEL_U_U_C_SETUPVIEW_B_24_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreePropPanel__u_u_c) == 0x10, "MatchThreePropPanel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
