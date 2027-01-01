#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKFBNIHNLGG.h"

#define RPG_GAMECORE_BATTLEINSTANCE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA40800)
#define RPG_GAMECORE_BATTLEINSTANCE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFA40830)
#define RPG_GAMECORE_BATTLEINSTANCE_U_U_C_GENERATETURNSNAPSHOT_B_8_0_OFFSET UNITYSDK_OFFSET(0xFA40840)

namespace RPG::GameCore {
namespace offsets {
struct BattleInstance__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x5FBA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5FBA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA40800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA40830u;
    static constexpr ::std::uintptr_t kRva_m_GenerateTurnSnapshot_b_u_8_0 = 0xFA40840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleInstance__u_u_c_TypeDefinitionIndex = 58382u;
#pragma pack(push, 1)
class BattleInstance__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BattleInstance__u_u_c_TypeDefinitionIndex, 0x5FBA0u));
    }
    [[nodiscard]] static ::RPG::GameCore::BattleInstance__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::BattleInstance__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BattleInstance__u_u_c_TypeDefinitionIndex, 0x5FBA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA40800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA40830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateTurnSnapshot_b_u_8_0 = ::System::Int32 (*)(void*, ::PKFBNIHNLGG, ::PKFBNIHNLGG, const ::MethodInfo*);
    struct Hook_m_GenerateTurnSnapshot_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xFA40840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateTurnSnapshot>b__8_0"; using Fn = Fn_m_GenerateTurnSnapshot_b_u_8_0; };
    ::System::Int32 m_GenerateTurnSnapshot_b_u_8_0(::PKFBNIHNLGG a1, ::PKFBNIHNLGG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_U_U_C_GENERATETURNSNAPSHOT_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PKFBNIHNLGG, ::PKFBNIHNLGG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_U_U_C_GENERATETURNSNAPSHOT_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleInstance__u_u_c) == 0x10, "BattleInstance__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
