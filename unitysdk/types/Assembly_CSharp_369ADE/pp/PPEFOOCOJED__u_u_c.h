#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPEFOOCOJED_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4E10D0)
#define PPEFOOCOJED_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD4E1100)
#define PPEFOOCOJED_U_U_C_PREPARETIPSDATA_B_4_0_OFFSET UNITYSDK_OFFSET(0xD4E1110)

namespace offsets {
struct PPEFOOCOJED__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x18E20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x18E28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4E10D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4E1100u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareTipsData_b_u_4_0 = 0xD4E1110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPEFOOCOJED__u_u_c_TypeDefinitionIndex = 65516u;
#pragma pack(push, 1)
class PPEFOOCOJED__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PPEFOOCOJED__u_u_c_TypeDefinitionIndex, 0x18E20u));
    }
    [[nodiscard]] static ::PPEFOOCOJED__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PPEFOOCOJED__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PPEFOOCOJED__u_u_c_TypeDefinitionIndex, 0x18E28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4E10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEFOOCOJED_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEFOOCOJED_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4E1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEFOOCOJED_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEFOOCOJED_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PrepareTipsData_b_u_4_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::BattleFailureTipsConfigRow*, ::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_PrepareTipsData_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD4E1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareTipsData>b__4_0"; using Fn = Fn_u_u_PrepareTipsData_b_u_4_0; };
    ::System::Int32 u_u_PrepareTipsData_b_u_4_0(::RPG::GameCore::BattleFailureTipsConfigRow* a1, ::RPG::GameCore::BattleFailureTipsConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEFOOCOJED_U_U_C_PREPARETIPSDATA_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::BattleFailureTipsConfigRow*, ::RPG::GameCore::BattleFailureTipsConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEFOOCOJED_U_U_C_PREPARETIPSDATA_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPEFOOCOJED__u_u_c) == 0x10, "PPEFOOCOJED__u_u_c size mismatch");
UNITYSDK_DIAG_POP
