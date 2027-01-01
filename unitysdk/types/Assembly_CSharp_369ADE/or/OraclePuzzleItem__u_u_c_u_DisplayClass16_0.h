#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF16CF10)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_MOVETOTARGETPOSPERFORM_B_0_OFFSET UNITYSDK_OFFSET(0xF16D0A0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_MOVETOTARGETPOSPERFORM_B_1_OFFSET UNITYSDK_OFFSET(0xF16D1C0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_MOVETOTARGETPOSPERFORM_B_2_OFFSET UNITYSDK_OFFSET(0xF16D320)

namespace RPG::Client::Prop {
namespace offsets {
struct OraclePuzzleItem__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83373u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnPerformDone = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF16CF10u;
    static constexpr ::std::uintptr_t kRva_m_MoveToTargetPosPerform_b_u_0 = 0xF16D0A0u;
    static constexpr ::std::uintptr_t kRva_m_MoveToTargetPosPerform_b_u_1 = 0xF16D1C0u;
    static constexpr ::std::uintptr_t kRva_m_MoveToTargetPosPerform_b_u_2 = 0xF16D320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OraclePuzzleItem__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 83373u;
#pragma pack(push, 1)
class OraclePuzzleItem__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::System::Action* OnPerformDone; // 0x10
    ::System::Action* u_u_9_u_2; // 0x18
    ::RPG::Client::Prop::OraclePuzzleItem* u_u_4_u_this; // 0x20
    ::System::Action* u_u_9_u_1; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF16CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MoveToTargetPosPerform_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MoveToTargetPosPerform_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF16D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MoveToTargetPosPerform>b__0"; using Fn = Fn_m_MoveToTargetPosPerform_b_u_0; };
    ::System::Void m_MoveToTargetPosPerform_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_MOVETOTARGETPOSPERFORM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_MOVETOTARGETPOSPERFORM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MoveToTargetPosPerform_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MoveToTargetPosPerform_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF16D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MoveToTargetPosPerform>b__1"; using Fn = Fn_m_MoveToTargetPosPerform_b_u_1; };
    ::System::Void m_MoveToTargetPosPerform_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_MOVETOTARGETPOSPERFORM_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_MOVETOTARGETPOSPERFORM_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MoveToTargetPosPerform_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MoveToTargetPosPerform_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF16D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MoveToTargetPosPerform>b__2"; using Fn = Fn_m_MoveToTargetPosPerform_b_u_2; };
    ::System::Void m_MoveToTargetPosPerform_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_MOVETOTARGETPOSPERFORM_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEITEM_U_U_C_U_DISPLAYCLASS16_0_MOVETOTARGETPOSPERFORM_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OraclePuzzleItem__u_u_c_u_DisplayClass16_0) == 0x30, "OraclePuzzleItem__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(OraclePuzzleItem__u_u_c_u_DisplayClass16_0, OnPerformDone) == 0x10, "OraclePuzzleItem__u_u_c_u_DisplayClass16_0.OnPerformDone offset mismatch");
static_assert(offsetof(OraclePuzzleItem__u_u_c_u_DisplayClass16_0, u_u_9_u_2) == 0x18, "OraclePuzzleItem__u_u_c_u_DisplayClass16_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(OraclePuzzleItem__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x20, "OraclePuzzleItem__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OraclePuzzleItem__u_u_c_u_DisplayClass16_0, u_u_9_u_1) == 0x28, "OraclePuzzleItem__u_u_c_u_DisplayClass16_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
