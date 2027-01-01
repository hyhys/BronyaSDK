#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEHANDBOOKINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB9C50)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_U_U_C_U_DISPLAYCLASS11_0_SYNCLIST_B_1_OFFSET UNITYSDK_OFFSET(0xDBB9D80)

namespace RPG::Client {
namespace offsets {
struct CakeRaceHandbookInfo__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65668u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proto = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB9C50u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncList_b_u_1 = 0xDBB9D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHandbookInfo__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 65668u;
#pragma pack(push, 1)
class CakeRaceHandbookInfo__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::GKCNOIGHOPM* proto; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncList_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::CakeRaceHandbookCatItem*, const ::MethodInfo*);
    struct Hook_u_u_SyncList_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDBB9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncList>b__1"; using Fn = Fn_u_u_SyncList_b_u_1; };
    ::System::Boolean u_u_SyncList_b_u_1(::RPG::Client::CakeRaceHandbookCatItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_U_U_C_U_DISPLAYCLASS11_0_SYNCLIST_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CakeRaceHandbookCatItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_U_U_C_U_DISPLAYCLASS11_0_SYNCLIST_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHandbookInfo__u_u_c_u_DisplayClass11_0) == 0x18, "CakeRaceHandbookInfo__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(CakeRaceHandbookInfo__u_u_c_u_DisplayClass11_0, proto) == 0x10, "CakeRaceHandbookInfo__u_u_c_u_DisplayClass11_0.proto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
