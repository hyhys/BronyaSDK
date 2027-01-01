#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF114B30)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_TRANSFERCURRENTINSERTIONITEM_B_1_OFFSET UNITYSDK_OFFSET(0xF114B40)

namespace RPG::Client::Prop {
namespace offsets {
struct InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83267u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_OnTransferDone = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF114B30u;
    static constexpr ::std::uintptr_t kRva_m_TransferCurrentInsertionItem_b_u_1 = 0xF114B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 83267u;
#pragma pack(push, 1)
class InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::InsertionPuzzleItem* item; // 0x10
    ::RPG::Client::Prop::InsertionPuzzleBoard* u_u_4_u_this; // 0x18
    ::DPLLFKALLIN* OnTransferDone; // 0x20
    ::DPLLFKALLIN* u_u_9_u_1; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF114B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferCurrentInsertionItem_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferCurrentInsertionItem_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF114B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferCurrentInsertionItem>b__1"; using Fn = Fn_m_TransferCurrentInsertionItem_b_u_1; };
    ::System::Void m_TransferCurrentInsertionItem_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_TRANSFERCURRENTINSERTIONITEM_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_TRANSFERCURRENTINSERTIONITEM_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0) == 0x30, "InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0, item) == 0x10, "InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0.item offset mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x18, "InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0, OnTransferDone) == 0x20, "InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0.OnTransferDone offset mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0, u_u_9_u_1) == 0x28, "InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
