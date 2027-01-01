#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CATGOD_CATGODVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD8530)
#define RPG_CLIENT_CATGOD_CATGODVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xDBD8580)
#define RPG_CLIENT_CATGOD_CATGODVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0xDBD8690)

namespace RPG::Client::CatGod {
namespace offsets {
struct CatGodViewModel__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87110u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_catGodService = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD8530u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xDBD8580u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0xDBD8690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CatGodViewModel__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 87110u;
#pragma pack(push, 1)
class CatGodViewModel__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::GNNOKOIPMLA* catGodService; // 0x10
    ::RPG::Client::CatGod::CatGodViewModel* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDBD8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Void u_u_ctor_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDBD8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Void u_u_ctor_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CatGodViewModel__u_u_c_u_DisplayClass0_0) == 0x20, "CatGodViewModel__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(CatGodViewModel__u_u_c_u_DisplayClass0_0, catGodService) == 0x10, "CatGodViewModel__u_u_c_u_DisplayClass0_0.catGodService offset mismatch");
static_assert(offsetof(CatGodViewModel__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x18, "CatGodViewModel__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CatGod
