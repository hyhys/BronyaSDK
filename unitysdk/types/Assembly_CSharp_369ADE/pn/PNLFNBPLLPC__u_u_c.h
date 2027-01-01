#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNLFNBPLLPC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4AC240)
#define PNLFNBPLLPC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD4AC280)
#define PNLFNBPLLPC_U_U_C_TRYUPDATECACHEDPLANRESULTRELICUID_B_14_0_OFFSET UNITYSDK_OFFSET(0xD4AC290)

namespace offsets {
struct PNLFNBPLLPC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x106D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x106D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4AC240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4AC280u;
    static constexpr ::std::uintptr_t kRva_u_u_TryUpdateCachedPlanResultRelicUID_b_u_14_0 = 0xD4AC290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNLFNBPLLPC__u_u_c_TypeDefinitionIndex = 77787u;
#pragma pack(push, 1)
class PNLFNBPLLPC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PNLFNBPLLPC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PNLFNBPLLPC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PNLFNBPLLPC__u_u_c_TypeDefinitionIndex, 0x106D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PNLFNBPLLPC__u_u_c_TypeDefinitionIndex, 0x106D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4AC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4AC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryUpdateCachedPlanResultRelicUID_b_u_14_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_u_u_TryUpdateCachedPlanResultRelicUID_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xD4AC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryUpdateCachedPlanResultRelicUID>b__14_0"; using Fn = Fn_u_u_TryUpdateCachedPlanResultRelicUID_b_u_14_0; };
    ::System::UInt32 u_u_TryUpdateCachedPlanResultRelicUID_b_u_14_0(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_U_U_C_TRYUPDATECACHEDPLANRESULTRELICUID_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_U_U_C_TRYUPDATECACHEDPLANRESULTRELICUID_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNLFNBPLLPC__u_u_c) == 0x10, "PNLFNBPLLPC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
