#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE18A200)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE18A240)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_GETRESULTBARDATA_B_5_0_OFFSET UNITYSDK_OFFSET(0xE18A250)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_GETRESULTBARDATA_B_5_1_OFFSET UNITYSDK_OFFSET(0xE18A270)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildLevelFromProto__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x50DB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x50DB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x50DC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE18A200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE18A240u;
    static constexpr ::std::uintptr_t kRva_m_GetResultBarData_b_u_5_0 = 0xE18A250u;
    static constexpr ::std::uintptr_t kRva_m_GetResultBarData_b_u_5_1 = 0xE18A270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildLevelFromProto__u_u_c_TypeDefinitionIndex = 66424u;
#pragma pack(push, 1)
class EvolveBuildLevelFromProto__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildLevelFromProto__u_u_c_TypeDefinitionIndex, 0x50DB0u));
    }
    [[nodiscard]] static ::RPG::Client::EvolveBuildLevelFromProto__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::EvolveBuildLevelFromProto__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildLevelFromProto__u_u_c_TypeDefinitionIndex, 0x50DB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildLevelFromProto__u_u_c_TypeDefinitionIndex, 0x50DC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE18A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE18A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetResultBarData_b_u_5_0 = ::System::Double (*)(void*, ::HLFOOKANNDE*, const ::MethodInfo*);
    struct Hook_m_GetResultBarData_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE18A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetResultBarData>b__5_0"; using Fn = Fn_m_GetResultBarData_b_u_5_0; };
    ::System::Double m_GetResultBarData_b_u_5_0(::HLFOOKANNDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_GETRESULTBARDATA_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::HLFOOKANNDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_GETRESULTBARDATA_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetResultBarData_b_u_5_1 = ::System::Int32 (*)(void*, ::RPG::Client::EvolveBuildResultBarData*, ::RPG::Client::EvolveBuildResultBarData*, const ::MethodInfo*);
    struct Hook_m_GetResultBarData_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xE18A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetResultBarData>b__5_1"; using Fn = Fn_m_GetResultBarData_b_u_5_1; };
    ::System::Int32 m_GetResultBarData_b_u_5_1(::RPG::Client::EvolveBuildResultBarData* a1, ::RPG::Client::EvolveBuildResultBarData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_GETRESULTBARDATA_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::EvolveBuildResultBarData*, ::RPG::Client::EvolveBuildResultBarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_U_U_C_GETRESULTBARDATA_B_5_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildLevelFromProto__u_u_c) == 0x10, "EvolveBuildLevelFromProto__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
