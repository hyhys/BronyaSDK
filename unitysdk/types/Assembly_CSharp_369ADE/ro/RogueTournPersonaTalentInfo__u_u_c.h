#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF45EEF0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF45EF20)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xF45EF30)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_INIT_B_1_1_OFFSET UNITYSDK_OFFSET(0xF45EF70)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaTalentInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70908u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x77320u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x77328u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77330u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF45EEF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF45EF20u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0xF45EF30u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_1 = 0xF45EF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaTalentInfo__u_u_c_TypeDefinitionIndex = 70908u;
#pragma pack(push, 1)
class RogueTournPersonaTalentInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaTalentInfo__u_u_c_TypeDefinitionIndex, 0x77320u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaTalentInfo__u_u_c_TypeDefinitionIndex, 0x77328u));
    }
    [[nodiscard]] static ::RPG::Client::RogueTournPersonaTalentInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournPersonaTalentInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaTalentInfo__u_u_c_TypeDefinitionIndex, 0x77330u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF45EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF45EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::System::Int32 (*)(void*, ::RPG::Client::RogueTournPersonaTalentGroupData*, ::RPG::Client::RogueTournPersonaTalentGroupData*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xF45EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::Int32 m_Init_b_u_1_0(::RPG::Client::RogueTournPersonaTalentGroupData* a1, ::RPG::Client::RogueTournPersonaTalentGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_INIT_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueTournPersonaTalentGroupData*, ::RPG::Client::RogueTournPersonaTalentGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_INIT_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_1 = ::System::Int32 (*)(void*, ::RPG::Client::RogueTournPersonaTalentNodeData*, ::RPG::Client::RogueTournPersonaTalentNodeData*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xF45EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_1"; using Fn = Fn_m_Init_b_u_1_1; };
    ::System::Int32 m_Init_b_u_1_1(::RPG::Client::RogueTournPersonaTalentNodeData* a1, ::RPG::Client::RogueTournPersonaTalentNodeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_INIT_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueTournPersonaTalentNodeData*, ::RPG::Client::RogueTournPersonaTalentNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_U_U_C_INIT_B_1_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaTalentInfo__u_u_c) == 0x10, "RogueTournPersonaTalentInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
