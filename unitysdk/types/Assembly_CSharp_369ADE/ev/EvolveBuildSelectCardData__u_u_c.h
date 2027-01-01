#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB12BF0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFB12C30)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_U_U_C_SETPRESELECTCARDID_B_6_1_OFFSET UNITYSDK_OFFSET(0xFB12C40)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildSelectCardData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x6AE20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6AE28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB12BF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB12C30u;
    static constexpr ::std::uintptr_t kRva_m_SetPreSelectCardID_b_u_6_1 = 0xFB12C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildSelectCardData__u_u_c_TypeDefinitionIndex = 55866u;
#pragma pack(push, 1)
class EvolveBuildSelectCardData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildSelectCardData__u_u_c_TypeDefinitionIndex, 0x6AE20u));
    }
    [[nodiscard]] static ::RPG::GameCore::EvolveBuildSelectCardData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::EvolveBuildSelectCardData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildSelectCardData__u_u_c_TypeDefinitionIndex, 0x6AE28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB12BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB12C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPreSelectCardID_b_u_6_1 = ::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildCard*, const ::MethodInfo*);
    struct Hook_m_SetPreSelectCardID_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xFB12C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetPreSelectCardID>b__6_1"; using Fn = Fn_m_SetPreSelectCardID_b_u_6_1; };
    ::System::Boolean m_SetPreSelectCardID_b_u_6_1(::RPG::Client::EvolveBuildCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_U_U_C_SETPRESELECTCARDID_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_U_U_C_SETPRESELECTCARDID_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildSelectCardData__u_u_c) == 0x10, "EvolveBuildSelectCardData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
