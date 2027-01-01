#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D2B70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_INIT_B_0_OFFSET UNITYSDK_OFFSET(0xE7D3060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_INIT_B_2_OFFSET UNITYSDK_OFFSET(0xE7D3370)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_INIT_B_1_OFFSET UNITYSDK_OFFSET(0xE7D3400)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85141u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_sequence = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D2B70u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_0 = 0xE7D3060u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_2 = 0xE7D3370u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_1 = 0xE7D3400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 85141u;
#pragma pack(push, 1)
class LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* u_u_4_u_this; // 0x10
    ::System::Action* u_u_9_u_2; // 0x18
    ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* sequence; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7D3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__0"; using Fn = Fn_u_u_Init_b_u_0; };
    ::System::Void u_u_Init_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_INIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_INIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE7D3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__2"; using Fn = Fn_u_u_Init_b_u_2; };
    ::System::Void u_u_Init_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_INIT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_INIT_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE7D3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__1"; using Fn = Fn_u_u_Init_b_u_1; };
    ::System::Void u_u_Init_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_INIT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_INIT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0) == 0x28, "LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0, u_u_9_u_2) == 0x18, "LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0, sequence) == 0x20, "LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0.sequence offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
