#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDDAD1B0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDDAD1E0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_SYNCARRANGEDCOMMON_B_50_0_OFFSET UNITYSDK_OFFSET(0xDDAD1F0)
#define RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_FILTERARRANGEMENTBYDEATH_B_55_0_OFFSET UNITYSDK_OFFSET(0xDDAD200)

namespace RPG::Client {
namespace offsets {
struct ChimeraArrangementInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66026u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x14390u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_0 = 0x14398u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_0 = 0x143A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDDAD1B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDAD1E0u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncArrangedCommon_b_u_50_0 = 0xDDAD1F0u;
    static constexpr ::std::uintptr_t kRva_u_u_FilterArrangementByDeath_b_u_55_0 = 0xDDAD200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementInfo__u_u_c_TypeDefinitionIndex = 66026u;
#pragma pack(push, 1)
class ChimeraArrangementInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChimeraArrangementInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraArrangementInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraArrangementInfo__u_u_c_TypeDefinitionIndex, 0x14390u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraArrangementInfo__u_u_c_TypeDefinitionIndex, 0x14398u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraArrangementInfo__u_u_c_TypeDefinitionIndex, 0x143A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDDAD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDAD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncArrangedCommon_b_u_50_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_SyncArrangedCommon_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0xDDAD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncArrangedCommon>b__50_0"; using Fn = Fn_u_u_SyncArrangedCommon_b_u_50_0; };
    ::System::Boolean u_u_SyncArrangedCommon_b_u_50_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_SYNCARRANGEDCOMMON_B_50_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_SYNCARRANGEDCOMMON_B_50_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FilterArrangementByDeath_b_u_55_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_FilterArrangementByDeath_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xDDAD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FilterArrangementByDeath>b__55_0"; using Fn = Fn_u_u_FilterArrangementByDeath_b_u_55_0; };
    ::System::Boolean u_u_FilterArrangementByDeath_b_u_55_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_FILTERARRANGEMENTBYDEATH_B_55_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAARRANGEMENTINFO_U_U_C_FILTERARRANGEMENTBYDEATH_B_55_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementInfo__u_u_c) == 0x10, "ChimeraArrangementInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
