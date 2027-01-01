#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2BD6F0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2BD730)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_PINRELIC_B_17_1_OFFSET UNITYSDK_OFFSET(0xF2BD740)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_UNPINRELIC_B_18_1_OFFSET UNITYSDK_OFFSET(0xF2BD7D0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitComparePinOperator__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77793u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_1 = 0x6A950u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6A958u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_1 = 0x6A960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2BD6F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2BD730u;
    static constexpr ::std::uintptr_t kRva_m_PinRelic_b_u_17_1 = 0xF2BD740u;
    static constexpr ::std::uintptr_t kRva_m_UnPinRelic_b_u_18_1 = 0xF2BD7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitComparePinOperator__u_u_c_TypeDefinitionIndex = 77793u;
#pragma pack(push, 1)
class RelicSmartSuitComparePinOperator__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitComparePinOperator__u_u_c_TypeDefinitionIndex, 0x6A950u));
    }
    [[nodiscard]] static ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitComparePinOperator__u_u_c_TypeDefinitionIndex, 0x6A958u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitComparePinOperator__u_u_c_TypeDefinitionIndex, 0x6A960u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2BD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2BD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PinRelic_b_u_17_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_PinRelic_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0xF2BD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PinRelic>b__17_1"; using Fn = Fn_m_PinRelic_b_u_17_1; };
    ::System::Void m_PinRelic_b_u_17_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_PINRELIC_B_17_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_PINRELIC_B_17_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnPinRelic_b_u_18_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_UnPinRelic_b_u_18_1 { static constexpr ::std::uintptr_t rva = 0xF2BD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnPinRelic>b__18_1"; using Fn = Fn_m_UnPinRelic_b_u_18_1; };
    ::System::Void m_UnPinRelic_b_u_18_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_UNPINRELIC_B_18_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_U_U_C_UNPINRELIC_B_18_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitComparePinOperator__u_u_c) == 0x10, "RelicSmartSuitComparePinOperator__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
