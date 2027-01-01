#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LINEUPCONTEXT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFBCCC10)
#define RPG_GAMECORE_LINEUPCONTEXT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFBCCC50)
#define RPG_GAMECORE_LINEUPCONTEXT_U_U_C_GETMONSTERWAVESTAGECOUNT_B_2_0_OFFSET UNITYSDK_OFFSET(0xFBCCC60)

namespace RPG::GameCore {
namespace offsets {
struct LineUpContext__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x6E140u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E148u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFBCCC10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBCCC50u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterWaveStageCount_b_u_2_0 = 0xFBCCC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineUpContext__u_u_c_TypeDefinitionIndex = 58643u;
#pragma pack(push, 1)
class LineUpContext__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LineUpContext__u_u_c_TypeDefinitionIndex, 0x6E140u));
    }
    [[nodiscard]] static ::RPG::GameCore::LineUpContext__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::LineUpContext__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LineUpContext__u_u_c_TypeDefinitionIndex, 0x6E148u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFBCCC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBCCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMonsterWaveStageCount_b_u_2_0 = ::System::Boolean (*)(void*, ::HIJGDJLAOKI*, const ::MethodInfo*);
    struct Hook_m_GetMonsterWaveStageCount_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xFBCCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterWaveStageCount>b__2_0"; using Fn = Fn_m_GetMonsterWaveStageCount_b_u_2_0; };
    ::System::Boolean m_GetMonsterWaveStageCount_b_u_2_0(::HIJGDJLAOKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_U_U_C_GETMONSTERWAVESTAGECOUNT_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIJGDJLAOKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_U_U_C_GETMONSTERWAVESTAGECOUNT_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineUpContext__u_u_c) == 0x10, "LineUpContext__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
