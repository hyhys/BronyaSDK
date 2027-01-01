#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0BB530)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BB570)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_INITPUZZLE_B_6_0_OFFSET UNITYSDK_OFFSET(0xF0BB580)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_INITPUZZLE_B_6_1_OFFSET UNITYSDK_OFFSET(0xF0BB5A0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleBoard__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82942u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x49880u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x49888u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x49890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0BB530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BB570u;
    static constexpr ::std::uintptr_t kRva_m_InitPuzzle_b_u_6_0 = 0xF0BB580u;
    static constexpr ::std::uintptr_t kRva_m_InitPuzzle_b_u_6_1 = 0xF0BB5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleBoard__u_u_c_TypeDefinitionIndex = 82942u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleBoard__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleBoard__u_u_c_TypeDefinitionIndex, 0x49880u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleBoard__u_u_c_TypeDefinitionIndex, 0x49888u));
    }
    [[nodiscard]] static ::RPG::Client::Prop::ChimeraDuelMainPuzzleBoard__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleBoard__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleBoard__u_u_c_TypeDefinitionIndex, 0x49890u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0BB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPuzzle_b_u_6_0 = ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleConfig__StateEntry*, const ::MethodInfo*);
    struct Hook_m_InitPuzzle_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xF0BB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitPuzzle>b__6_0"; using Fn = Fn_m_InitPuzzle_b_u_6_0; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType m_InitPuzzle_b_u_6_0(::RPG::Client::Prop::ChimeraDuelMainPuzzleConfig__StateEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_INITPUZZLE_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleConfig__StateEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_INITPUZZLE_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitPuzzle_b_u_6_1 = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleConfig__StateEntry*, const ::MethodInfo*);
    struct Hook_m_InitPuzzle_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xF0BB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitPuzzle>b__6_1"; using Fn = Fn_m_InitPuzzle_b_u_6_1; };
    ::UnityEngine::GameObject* m_InitPuzzle_b_u_6_1(::RPG::Client::Prop::ChimeraDuelMainPuzzleConfig__StateEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_INITPUZZLE_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleConfig__StateEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_U_U_C_INITPUZZLE_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleBoard__u_u_c) == 0x10, "ChimeraDuelMainPuzzleBoard__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
