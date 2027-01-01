#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOMFGKDLHIB_U_U_C_U_DISPLAYCLASS130_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA2F810)
#define BOMFGKDLHIB_U_U_C_U_DISPLAYCLASS130_0_GETPIECETYPEWEIGHT_B_0_OFFSET UNITYSDK_OFFSET(0x1EA2F820)

namespace offsets {
struct BOMFGKDLHIB__u_u_c_u_DisplayClass130_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44677u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemPackCount = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA2F810u;
    static constexpr ::std::uintptr_t kRva_u_u_GetPieceTypeWeight_b_u_0 = 0x1EA2F820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOMFGKDLHIB__u_u_c_u_DisplayClass130_0_TypeDefinitionIndex = 44677u;
#pragma pack(push, 1)
class BOMFGKDLHIB__u_u_c_u_DisplayClass130_0 : public ::Il2CppObject {
public:
    ::System::UInt32 itemPackCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA2F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOMFGKDLHIB_U_U_C_U_DISPLAYCLASS130_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOMFGKDLHIB_U_U_C_U_DISPLAYCLASS130_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetPieceTypeWeight_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::Match3::BirdPieceTypeWeightConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetPieceTypeWeight_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EA2F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetPieceTypeWeight>b__0"; using Fn = Fn_u_u_GetPieceTypeWeight_b_u_0; };
    ::System::Boolean u_u_GetPieceTypeWeight_b_u_0(::RPG::GameCore::Match3::BirdPieceTypeWeightConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOMFGKDLHIB_U_U_C_U_DISPLAYCLASS130_0_GETPIECETYPEWEIGHT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::Match3::BirdPieceTypeWeightConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOMFGKDLHIB_U_U_C_U_DISPLAYCLASS130_0_GETPIECETYPEWEIGHT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOMFGKDLHIB__u_u_c_u_DisplayClass130_0) == 0x18, "BOMFGKDLHIB__u_u_c_u_DisplayClass130_0 size mismatch");
static_assert(offsetof(BOMFGKDLHIB__u_u_c_u_DisplayClass130_0, itemPackCount) == 0x10, "BOMFGKDLHIB__u_u_c_u_DisplayClass130_0.itemPackCount offset mismatch");
UNITYSDK_DIAG_POP
