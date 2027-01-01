#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172A4730)
#define FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS33_0_ONONLYORDERINGCHANGED_B_0_OFFSET UNITYSDK_OFFSET(0x172A4780)

namespace offsets {
struct FLNGKAJHEEE__u_u_c_u_DisplayClass33_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84167u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_indexOfPiece = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A4730u;
    static constexpr ::std::uintptr_t kRva_u_u_OnOnlyOrderingChanged_b_u_0 = 0x172A4780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLNGKAJHEEE__u_u_c_u_DisplayClass33_0_TypeDefinitionIndex = 84167u;
#pragma pack(push, 1)
class FLNGKAJHEEE__u_u_c_u_DisplayClass33_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::NKIJFPHFJCO*, ::System::Int32>* indexOfPiece; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnOnlyOrderingChanged_b_u_0 = ::System::Int32 (*)(void*, ::IAJGGEMFOMB*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_u_u_OnOnlyOrderingChanged_b_u_0 { static constexpr ::std::uintptr_t rva = 0x172A4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnOnlyOrderingChanged>b__0"; using Fn = Fn_u_u_OnOnlyOrderingChanged_b_u_0; };
    ::System::Int32 u_u_OnOnlyOrderingChanged_b_u_0(::IAJGGEMFOMB* a1, ::IAJGGEMFOMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS33_0_ONONLYORDERINGCHANGED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IAJGGEMFOMB*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNGKAJHEEE_U_U_C_U_DISPLAYCLASS33_0_ONONLYORDERINGCHANGED_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLNGKAJHEEE__u_u_c_u_DisplayClass33_0) == 0x18, "FLNGKAJHEEE__u_u_c_u_DisplayClass33_0 size mismatch");
static_assert(offsetof(FLNGKAJHEEE__u_u_c_u_DisplayClass33_0, indexOfPiece) == 0x10, "FLNGKAJHEEE__u_u_c_u_DisplayClass33_0.indexOfPiece offset mismatch");
UNITYSDK_DIAG_POP
