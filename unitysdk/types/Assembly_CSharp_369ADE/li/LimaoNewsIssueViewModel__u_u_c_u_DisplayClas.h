#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE795040)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xE795820)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0xE7958A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_2_OFFSET UNITYSDK_OFFSET(0xE795910)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_3_OFFSET UNITYSDK_OFFSET(0xE795980)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_4_OFFSET UNITYSDK_OFFSET(0xE7959D0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueViewModel__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85155u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_guid = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE795040u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xE795820u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0xE7958A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2 = 0xE795910u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3 = 0xE795980u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_4 = 0xE7959D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueViewModel__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 85155u;
#pragma pack(push, 1)
class LimaoNewsIssueViewModel__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsIssueViewModel* u_u_4_u_this; // 0x10
    ::System::Guid guid; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE795040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE795820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Void u_u_ctor_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE7958A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Void u_u_ctor_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE795910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2"; using Fn = Fn_u_u_ctor_b_u_2; };
    ::System::Void u_u_ctor_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE795980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3"; using Fn = Fn_u_u_ctor_b_u_3; };
    ::System::Void u_u_ctor_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_4 { static constexpr ::std::uintptr_t rva = 0xE7959D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__4"; using Fn = Fn_u_u_ctor_b_u_4; };
    ::System::Void u_u_ctor_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueViewModel__u_u_c_u_DisplayClass0_0) == 0x28, "LimaoNewsIssueViewModel__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x10, "LimaoNewsIssueViewModel__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LimaoNewsIssueViewModel__u_u_c_u_DisplayClass0_0, guid) == 0x18, "LimaoNewsIssueViewModel__u_u_c_u_DisplayClass0_0.guid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
