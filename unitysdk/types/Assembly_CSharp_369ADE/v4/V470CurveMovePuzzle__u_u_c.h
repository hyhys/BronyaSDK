#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/v4/V470CurveMovePuzzle__KDKCMJDOPDB.h"

#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1E5C60)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF1E5CA0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_U_U_C_BUILDALIASSPEEDPOINTS_B_21_0_OFFSET UNITYSDK_OFFSET(0xF1E5CB0)

namespace RPG::Client::Prop {
namespace offsets {
struct V470CurveMovePuzzle__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83592u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5EE00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x5EE08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1E5C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1E5CA0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildAliasSpeedPoints_b_u_21_0 = 0xF1E5CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t V470CurveMovePuzzle__u_u_c_TypeDefinitionIndex = 83592u;
#pragma pack(push, 1)
class V470CurveMovePuzzle__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::Prop::V470CurveMovePuzzle__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::V470CurveMovePuzzle__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(V470CurveMovePuzzle__u_u_c_TypeDefinitionIndex, 0x5EE00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(V470CurveMovePuzzle__u_u_c_TypeDefinitionIndex, 0x5EE08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1E5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1E5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildAliasSpeedPoints_b_u_21_0 = ::System::Int32 (*)(void*, ::RPG::Client::Prop::V470CurveMovePuzzle__KDKCMJDOPDB, ::RPG::Client::Prop::V470CurveMovePuzzle__KDKCMJDOPDB, const ::MethodInfo*);
    struct Hook_u_u_BuildAliasSpeedPoints_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xF1E5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildAliasSpeedPoints>b__21_0"; using Fn = Fn_u_u_BuildAliasSpeedPoints_b_u_21_0; };
    ::System::Int32 u_u_BuildAliasSpeedPoints_b_u_21_0(::RPG::Client::Prop::V470CurveMovePuzzle__KDKCMJDOPDB a1, ::RPG::Client::Prop::V470CurveMovePuzzle__KDKCMJDOPDB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_U_U_C_BUILDALIASSPEEDPOINTS_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Prop::V470CurveMovePuzzle__KDKCMJDOPDB, ::RPG::Client::Prop::V470CurveMovePuzzle__KDKCMJDOPDB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_U_U_C_BUILDALIASSPEEDPOINTS_B_21_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(V470CurveMovePuzzle__u_u_c) == 0x10, "V470CurveMovePuzzle__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
