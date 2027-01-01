#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0B89B0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B89F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_LOADCHIMERAWITHANCHOR_B_15_0_OFFSET UNITYSDK_OFFSET(0xF0B8A00)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleBattleView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83012u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x496D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x496D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0B89B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B89F0u;
    static constexpr ::std::uintptr_t kRva_m_LoadChimeraWithAnchor_b_u_15_0 = 0xF0B8A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleBattleView__u_u_c_TypeDefinitionIndex = 83012u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleBattleView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleBattleView__u_u_c_TypeDefinitionIndex, 0x496D0u));
    }
    [[nodiscard]] static ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleBattleView__u_u_c_TypeDefinitionIndex, 0x496D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0B89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadChimeraWithAnchor_b_u_15_0 = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView*, const ::MethodInfo*);
    struct Hook_m_LoadChimeraWithAnchor_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xF0B8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadChimeraWithAnchor>b__15_0"; using Fn = Fn_m_LoadChimeraWithAnchor_b_u_15_0; };
    ::System::Void m_LoadChimeraWithAnchor_b_u_15_0(::RPG::Client::Prop::ChimeraDuelChimeraModelView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_LOADCHIMERAWITHANCHOR_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_LOADCHIMERAWITHANCHOR_B_15_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleBattleView__u_u_c) == 0x10, "ChimeraDuelMainPuzzleBattleView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
