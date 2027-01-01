#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS127_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF4A7110)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS127_0_REMOVELOCALLEGACYPROP_B_0_OFFSET UNITYSDK_OFFSET(0xF4AA4D0)

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__u_u_c_u_DisplayClass127_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64661u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_instanceID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4A7110u;
    static constexpr ::std::uintptr_t kRva_m_RemoveLocalLegacyProp_b_u_0 = 0xF4AA4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeGroupManager__u_u_c_u_DisplayClass127_0_TypeDefinitionIndex = 64661u;
#pragma pack(push, 1)
class RuntimeGroupManager__u_u_c_u_DisplayClass127_0 : public ::Il2CppObject {
public:
    ::System::UInt32 instanceID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4A7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS127_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS127_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveLocalLegacyProp_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_m_RemoveLocalLegacyProp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF4AA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveLocalLegacyProp>b__0"; using Fn = Fn_m_RemoveLocalLegacyProp_b_u_0; };
    ::System::Boolean m_RemoveLocalLegacyProp_b_u_0(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS127_0_REMOVELOCALLEGACYPROP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS127_0_REMOVELOCALLEGACYPROP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeGroupManager__u_u_c_u_DisplayClass127_0) == 0x18, "RuntimeGroupManager__u_u_c_u_DisplayClass127_0 size mismatch");
static_assert(offsetof(RuntimeGroupManager__u_u_c_u_DisplayClass127_0, instanceID) == 0x10, "RuntimeGroupManager__u_u_c_u_DisplayClass127_0.instanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
