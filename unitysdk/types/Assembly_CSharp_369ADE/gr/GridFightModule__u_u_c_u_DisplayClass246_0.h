#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE518670)
#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_0_OFFSET UNITYSDK_OFFSET(0xE524BD0)
#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_1_OFFSET UNITYSDK_OFFSET(0xE524C50)
#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_3_OFFSET UNITYSDK_OFFSET(0xE524D30)
#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_2_OFFSET UNITYSDK_OFFSET(0xE524DD0)

namespace RPG::Client {
namespace offsets {
struct GridFightModule__u_u_c_u_DisplayClass246_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67612u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE518670u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetCurDataByCdn_b_u_0 = 0xE524BD0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetCurDataByCdn_b_u_1 = 0xE524C50u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetCurDataByCdn_b_u_3 = 0xE524D30u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetCurDataByCdn_b_u_2 = 0xE524DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModule__u_u_c_u_DisplayClass246_0_TypeDefinitionIndex = 67612u;
#pragma pack(push, 1)
class GridFightModule__u_u_c_u_DisplayClass246_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightModule* u_u_4_u_this; // 0x10
    ::System::Action* callback; // 0x18
    ::Il2CppObject* u_u_9_u_3; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE518670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryGetCurDataByCdn_b_u_0 = ::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_u_u_TryGetCurDataByCdn_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE524BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetCurDataByCdn>b__0"; using Fn = Fn_u_u_TryGetCurDataByCdn_b_u_0; };
    ::System::Void u_u_TryGetCurDataByCdn_b_u_0(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryGetCurDataByCdn_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_TryGetCurDataByCdn_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE524C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetCurDataByCdn>b__1"; using Fn = Fn_u_u_TryGetCurDataByCdn_b_u_1; };
    ::System::Void u_u_TryGetCurDataByCdn_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryGetCurDataByCdn_b_u_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_TryGetCurDataByCdn_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE524D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetCurDataByCdn>b__3"; using Fn = Fn_u_u_TryGetCurDataByCdn_b_u_3; };
    ::System::Void u_u_TryGetCurDataByCdn_b_u_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryGetCurDataByCdn_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryGetCurDataByCdn_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE524DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetCurDataByCdn>b__2"; using Fn = Fn_u_u_TryGetCurDataByCdn_b_u_2; };
    ::System::Void u_u_TryGetCurDataByCdn_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS246_0_TRYGETCURDATABYCDN_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModule__u_u_c_u_DisplayClass246_0) == 0x28, "GridFightModule__u_u_c_u_DisplayClass246_0 size mismatch");
static_assert(offsetof(GridFightModule__u_u_c_u_DisplayClass246_0, u_u_4_u_this) == 0x10, "GridFightModule__u_u_c_u_DisplayClass246_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightModule__u_u_c_u_DisplayClass246_0, callback) == 0x18, "GridFightModule__u_u_c_u_DisplayClass246_0.callback offset mismatch");
static_assert(offsetof(GridFightModule__u_u_c_u_DisplayClass246_0, u_u_9_u_3) == 0x20, "GridFightModule__u_u_c_u_DisplayClass246_0.u_u_9_u_3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
