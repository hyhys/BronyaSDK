#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172A3A30)
#define FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS30_0_ONCHIPPIECEROTATED_B_0_OFFSET UNITYSDK_OFFSET(0x172A4760)

namespace offsets {
struct FLNGKAJHEEE__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84166u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_piece = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A3A30u;
    static constexpr ::std::uintptr_t kRva_u_u_OnChipPieceRotated_b_u_0 = 0x172A4760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLNGKAJHEEE__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 84166u;
#pragma pack(push, 1)
class FLNGKAJHEEE__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::NKIJFPHFJCO* piece; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnChipPieceRotated_b_u_0 = ::System::Boolean (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_u_u_OnChipPieceRotated_b_u_0 { static constexpr ::std::uintptr_t rva = 0x172A4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnChipPieceRotated>b__0"; using Fn = Fn_u_u_OnChipPieceRotated_b_u_0; };
    ::System::Boolean u_u_OnChipPieceRotated_b_u_0(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS30_0_ONCHIPPIECEROTATED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS30_0_ONCHIPPIECEROTATED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLNGKAJHEEE__u_u_c_u_DisplayClass30_0) == 0x18, "FLNGKAJHEEE__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(FLNGKAJHEEE__u_u_c_u_DisplayClass30_0, piece) == 0x10, "FLNGKAJHEEE__u_u_c_u_DisplayClass30_0.piece offset mismatch");
UNITYSDK_DIAG_POP
