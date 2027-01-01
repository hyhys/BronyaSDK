#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF112680)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS37_0_RETREATTRANSFEROPERATION_B_0_OFFSET UNITYSDK_OFFSET(0xF115190)

namespace RPG::Client::Prop {
namespace offsets {
struct InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83270u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_transferCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF112680u;
    static constexpr ::std::uintptr_t kRva_u_u_RetreatTransferOperation_b_u_0 = 0xF115190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 83270u;
#pragma pack(push, 1)
class InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::DPLLFKALLIN* u_u_9_u_0; // 0x10
    ::RPG::Client::Prop::InsertionPuzzleBoard* u_u_4_u_this; // 0x18
    ::System::Int32 transferCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF112680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RetreatTransferOperation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RetreatTransferOperation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF115190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RetreatTransferOperation>b__0"; using Fn = Fn_u_u_RetreatTransferOperation_b_u_0; };
    ::System::Void u_u_RetreatTransferOperation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS37_0_RETREATTRANSFEROPERATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS37_0_RETREATTRANSFEROPERATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0) == 0x28, "InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0, u_u_9_u_0) == 0x10, "InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0, u_u_4_u_this) == 0x18, "InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0, transferCount) == 0x20, "InsertionPuzzleBoard__u_u_c_u_DisplayClass37_0.transferCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
