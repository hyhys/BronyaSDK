#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB87F10)
#define RPG_CLIENT_CAKECATCHMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB87F50)
#define RPG_CLIENT_CAKECATCHMODULE_U_U_C_GETALLPERFORMANCEDATA_B_42_0_OFFSET UNITYSDK_OFFSET(0xDB87F60)

namespace RPG::Client {
namespace offsets {
struct CakeCatchModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65585u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_42_0 = 0x6DAA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6DAA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB87F10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB87F50u;
    static constexpr ::std::uintptr_t kRva_m_GetAllPerformanceData_b_u_42_0 = 0xDB87F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchModule__u_u_c_TypeDefinitionIndex = 65585u;
#pragma pack(push, 1)
class CakeCatchModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_42_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchModule__u_u_c_TypeDefinitionIndex, 0x6DAA0u));
    }
    [[nodiscard]] static ::RPG::Client::CakeCatchModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CakeCatchModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchModule__u_u_c_TypeDefinitionIndex, 0x6DAA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB87F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB87F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllPerformanceData_b_u_42_0 = ::System::Int32 (*)(void*, ::RPG::Client::CakeCatchPerformanceData*, ::RPG::Client::CakeCatchPerformanceData*, const ::MethodInfo*);
    struct Hook_m_GetAllPerformanceData_b_u_42_0 { static constexpr ::std::uintptr_t rva = 0xDB87F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllPerformanceData>b__42_0"; using Fn = Fn_m_GetAllPerformanceData_b_u_42_0; };
    ::System::Int32 m_GetAllPerformanceData_b_u_42_0(::RPG::Client::CakeCatchPerformanceData* a1, ::RPG::Client::CakeCatchPerformanceData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHMODULE_U_U_C_GETALLPERFORMANCEDATA_B_42_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::CakeCatchPerformanceData*, ::RPG::Client::CakeCatchPerformanceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHMODULE_U_U_C_GETALLPERFORMANCEDATA_B_42_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchModule__u_u_c) == 0x10, "CakeCatchModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
