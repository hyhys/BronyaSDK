#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPDAPGHPAAC_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD157290)
#define BPDAPGHPAAC_U_U_C_U_DISPLAYCLASS14_0_CREATEBATTLEEVENTPANEL_B_0_OFFSET UNITYSDK_OFFSET(0xD157FC0)

namespace offsets {
struct BPDAPGHPAAC__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74820u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_battleEventPanel = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::size_t kField_slotIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD157290u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateBattleEventPanel_b_u_0 = 0xD157FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPDAPGHPAAC__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 74820u;
#pragma pack(push, 1)
class BPDAPGHPAAC__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::INNLEDLNDNN* battleEventPanel; // 0x10
    ::RPG::GameCore::GameEntity* entity; // 0x18
    ::System::UInt32 slotIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD157290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDAPGHPAAC_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDAPGHPAAC_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateBattleEventPanel_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateBattleEventPanel_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD157FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateBattleEventPanel>b__0"; using Fn = Fn_u_u_CreateBattleEventPanel_b_u_0; };
    ::System::Void u_u_CreateBattleEventPanel_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDAPGHPAAC_U_U_C_U_DISPLAYCLASS14_0_CREATEBATTLEEVENTPANEL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDAPGHPAAC_U_U_C_U_DISPLAYCLASS14_0_CREATEBATTLEEVENTPANEL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPDAPGHPAAC__u_u_c_u_DisplayClass14_0) == 0x28, "BPDAPGHPAAC__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(BPDAPGHPAAC__u_u_c_u_DisplayClass14_0, battleEventPanel) == 0x10, "BPDAPGHPAAC__u_u_c_u_DisplayClass14_0.battleEventPanel offset mismatch");
static_assert(offsetof(BPDAPGHPAAC__u_u_c_u_DisplayClass14_0, entity) == 0x18, "BPDAPGHPAAC__u_u_c_u_DisplayClass14_0.entity offset mismatch");
static_assert(offsetof(BPDAPGHPAAC__u_u_c_u_DisplayClass14_0, slotIndex) == 0x20, "BPDAPGHPAAC__u_u_c_u_DisplayClass14_0.slotIndex offset mismatch");
UNITYSDK_DIAG_POP
