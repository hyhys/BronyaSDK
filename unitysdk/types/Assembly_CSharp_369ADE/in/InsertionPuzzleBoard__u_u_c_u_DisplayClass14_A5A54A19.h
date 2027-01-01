#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET UNITYSDK_OFFSET(0xF114B90)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_1_TRANSFERCURRENTINSERTIONITEM_B_0_OFFSET UNITYSDK_OFFSET(0xF114BA0)

namespace RPG::Client::Prop {
namespace offsets {
struct InsertionPuzzleBoard__u_u_c_u_DisplayClass14_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83268u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_targetTransfer = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF114B90u;
    static constexpr ::std::uintptr_t kRva_m_TransferCurrentInsertionItem_b_u_0 = 0xF114BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InsertionPuzzleBoard__u_u_c_u_DisplayClass14_1_TypeDefinitionIndex = 83268u;
#pragma pack(push, 1)
class InsertionPuzzleBoard__u_u_c_u_DisplayClass14_1 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::InsertionPuzzleBoard__u_u_c_u_DisplayClass14_0* CS_u_8_u_locals1; // 0x10
    ::RPG::Client::Prop::InsertionPuzzleItem* targetTransfer; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF114B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferCurrentInsertionItem_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferCurrentInsertionItem_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF114BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferCurrentInsertionItem>b__0"; using Fn = Fn_m_TransferCurrentInsertionItem_b_u_0; };
    ::System::Void m_TransferCurrentInsertionItem_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_1_TRANSFERCURRENTINSERTIONITEM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_1_TRANSFERCURRENTINSERTIONITEM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InsertionPuzzleBoard__u_u_c_u_DisplayClass14_1) == 0x20, "InsertionPuzzleBoard__u_u_c_u_DisplayClass14_1 size mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass14_1, CS_u_8_u_locals1) == 0x10, "InsertionPuzzleBoard__u_u_c_u_DisplayClass14_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass14_1, targetTransfer) == 0x18, "InsertionPuzzleBoard__u_u_c_u_DisplayClass14_1.targetTransfer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
