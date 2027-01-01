#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEACAD90)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEACADC0)
#define RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_U_U_C_REFRESH_B_7_1_OFFSET UNITYSDK_OFFSET(0xEACADD0)

namespace RPG::Client {
namespace offsets {
struct MechanicThresholdHPMarkDataContainer__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74874u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x62A50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x62A58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEACAD90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEACADC0u;
    static constexpr ::std::uintptr_t kRva_m_Refresh_b_u_7_1 = 0xEACADD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechanicThresholdHPMarkDataContainer__u_u_c_TypeDefinitionIndex = 74874u;
#pragma pack(push, 1)
class MechanicThresholdHPMarkDataContainer__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechanicThresholdHPMarkDataContainer__u_u_c_TypeDefinitionIndex, 0x62A50u));
    }
    [[nodiscard]] static ::RPG::Client::MechanicThresholdHPMarkDataContainer__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MechanicThresholdHPMarkDataContainer__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MechanicThresholdHPMarkDataContainer__u_u_c_TypeDefinitionIndex, 0x62A58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEACAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEACADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Refresh_b_u_7_1 = ::System::Int32 (*)(void*, ::RPG::Client::MechanicThresholdHPMarkData*, ::RPG::Client::MechanicThresholdHPMarkData*, const ::MethodInfo*);
    struct Hook_m_Refresh_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xEACADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Refresh>b__7_1"; using Fn = Fn_m_Refresh_b_u_7_1; };
    ::System::Int32 m_Refresh_b_u_7_1(::RPG::Client::MechanicThresholdHPMarkData* a1, ::RPG::Client::MechanicThresholdHPMarkData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_U_U_C_REFRESH_B_7_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MechanicThresholdHPMarkData*, ::RPG::Client::MechanicThresholdHPMarkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHANICTHRESHOLDHPMARKDATACONTAINER_U_U_C_REFRESH_B_7_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechanicThresholdHPMarkDataContainer__u_u_c) == 0x10, "MechanicThresholdHPMarkDataContainer__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
