#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E508A50)
#define BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS16_0_CREATEPROGRESS_B_0_OFFSET UNITYSDK_OFFSET(0x1E50A110)

namespace offsets {
struct BILJOFMFHAJ__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43439u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_board = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E508A50u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateProgress_b_u_0 = 0x1E50A110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BILJOFMFHAJ__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 43439u;
#pragma pack(push, 1)
class BILJOFMFHAJ__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::FIBKHDABPHD* board; // 0x10
    ::BILJOFMFHAJ* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E508A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateProgress_b_u_0 = ::POIONNNNCMJ* (*)(void*, ::KKGMHJNMOID*, const ::MethodInfo*);
    struct Hook_u_u_CreateProgress_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E50A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateProgress>b__0"; using Fn = Fn_u_u_CreateProgress_b_u_0; };
    ::POIONNNNCMJ* u_u_CreateProgress_b_u_0(::KKGMHJNMOID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS16_0_CREATEPROGRESS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POIONNNNCMJ* (*)(void*, ::KKGMHJNMOID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS16_0_CREATEPROGRESS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BILJOFMFHAJ__u_u_c_u_DisplayClass16_0) == 0x20, "BILJOFMFHAJ__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(BILJOFMFHAJ__u_u_c_u_DisplayClass16_0, board) == 0x10, "BILJOFMFHAJ__u_u_c_u_DisplayClass16_0.board offset mismatch");
static_assert(offsetof(BILJOFMFHAJ__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x18, "BILJOFMFHAJ__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
