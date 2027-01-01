#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE62700)
#define RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS42_0_ONSERVERANNOUNCENOTIFY_B_0_OFFSET UNITYSDK_OFFSET(0xEE63970)

namespace RPG::Client {
namespace offsets {
struct OperationModule__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69549u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proto = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE62700u;
    static constexpr ::std::uintptr_t kRva_u_u_OnServerAnnounceNotify_b_u_0 = 0xEE63970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OperationModule__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 69549u;
#pragma pack(push, 1)
class OperationModule__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::NLNKIGMDODK* proto; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE62700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnServerAnnounceNotify_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::AnnounceData*, const ::MethodInfo*);
    struct Hook_u_u_OnServerAnnounceNotify_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE63970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnServerAnnounceNotify>b__0"; using Fn = Fn_u_u_OnServerAnnounceNotify_b_u_0; };
    ::System::Boolean u_u_OnServerAnnounceNotify_b_u_0(::RPG::Client::AnnounceData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS42_0_ONSERVERANNOUNCENOTIFY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AnnounceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS42_0_ONSERVERANNOUNCENOTIFY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OperationModule__u_u_c_u_DisplayClass42_0) == 0x18, "OperationModule__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(OperationModule__u_u_c_u_DisplayClass42_0, proto) == 0x10, "OperationModule__u_u_c_u_DisplayClass42_0.proto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
