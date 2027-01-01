#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC80F7B0)
#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_0_OFFSET UNITYSDK_OFFSET(0xC811D80)
#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_1_OFFSET UNITYSDK_OFFSET(0xC811DC0)
#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_2_OFFSET UNITYSDK_OFFSET(0xC811DF0)
#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_3_OFFSET UNITYSDK_OFFSET(0xC811E40)

namespace offsets {
struct BJPKBDFIHKF__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67729u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_npcSever = 0x18u;
    static constexpr ::std::size_t kField_craft = 0x20u;
    static constexpr ::std::size_t kField_trackDress = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC80F7B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNPC_b_u_0 = 0xC811D80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNPC_b_u_1 = 0xC811DC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNPC_b_u_2 = 0xC811DF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNPC_b_u_3 = 0xC811E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJPKBDFIHKF__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 67729u;
#pragma pack(push, 1)
class BJPKBDFIHKF__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::BJPKBDFIHKF* u_u_4_u_this; // 0x10
    ::GGAKNLJJNEI* npcSever; // 0x18
    ::System::Boolean craft; // 0x20
    ::System::Boolean trackDress; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC80F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateNPC_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_UpdateNPC_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC811D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateNPC>b__0"; using Fn = Fn_m_UpdateNPC_b_u_0; };
    ::System::Boolean m_UpdateNPC_b_u_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateNPC_b_u_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateNPC_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC811DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateNPC>b__1"; using Fn = Fn_m_UpdateNPC_b_u_1; };
    ::System::Boolean m_UpdateNPC_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateNPC_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipDressEvent*, const ::MethodInfo*);
    struct Hook_m_UpdateNPC_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC811DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateNPC>b__2"; using Fn = Fn_m_UpdateNPC_b_u_2; };
    ::System::Boolean m_UpdateNPC_b_u_2(::RPG::Client::GridFightEquipDressEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipDressEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateNPC_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipReturnPackEvent*, const ::MethodInfo*);
    struct Hook_m_UpdateNPC_b_u_3 { static constexpr ::std::uintptr_t rva = 0xC811E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateNPC>b__3"; using Fn = Fn_m_UpdateNPC_b_u_3; };
    ::System::Boolean m_UpdateNPC_b_u_3(::RPG::Client::GridFightEquipReturnPackEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipReturnPackEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS11_0_UPDATENPC_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJPKBDFIHKF__u_u_c_u_DisplayClass11_0) == 0x28, "BJPKBDFIHKF__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(BJPKBDFIHKF__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "BJPKBDFIHKF__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BJPKBDFIHKF__u_u_c_u_DisplayClass11_0, npcSever) == 0x18, "BJPKBDFIHKF__u_u_c_u_DisplayClass11_0.npcSever offset mismatch");
static_assert(offsetof(BJPKBDFIHKF__u_u_c_u_DisplayClass11_0, craft) == 0x20, "BJPKBDFIHKF__u_u_c_u_DisplayClass11_0.craft offset mismatch");
static_assert(offsetof(BJPKBDFIHKF__u_u_c_u_DisplayClass11_0, trackDress) == 0x21, "BJPKBDFIHKF__u_u_c_u_DisplayClass11_0.trackDress offset mismatch");
UNITYSDK_DIAG_POP
