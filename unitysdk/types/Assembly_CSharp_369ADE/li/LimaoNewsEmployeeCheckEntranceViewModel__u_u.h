#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE780CA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE780CE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_U_U_C_BUILDSORTEDEMPLOYEEDATAS_B_2_0_OFFSET UNITYSDK_OFFSET(0xE780CF0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsEmployeeCheckEntranceViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x323A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x323A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE780CA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE780CE0u;
    static constexpr ::std::uintptr_t kRva_m_BuildSortedEmployeeDatas_b_u_2_0 = 0xE780CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsEmployeeCheckEntranceViewModel__u_u_c_TypeDefinitionIndex = 85112u;
#pragma pack(push, 1)
class LimaoNewsEmployeeCheckEntranceViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LimaoNewsEmployeeCheckEntranceViewModel__u_u_c_TypeDefinitionIndex, 0x323A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LimaoNewsEmployeeCheckEntranceViewModel__u_u_c_TypeDefinitionIndex, 0x323A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE780CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE780CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildSortedEmployeeDatas_b_u_2_0 = ::System::Int32 (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*);
    struct Hook_m_BuildSortedEmployeeDatas_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE780CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildSortedEmployeeDatas>b__2_0"; using Fn = Fn_m_BuildSortedEmployeeDatas_b_u_2_0; };
    ::System::Int32 m_BuildSortedEmployeeDatas_b_u_2_0(::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* a1, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_U_U_C_BUILDSORTEDEMPLOYEEDATAS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_U_U_C_BUILDSORTEDEMPLOYEEDATAS_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsEmployeeCheckEntranceViewModel__u_u_c) == 0x10, "LimaoNewsEmployeeCheckEntranceViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
