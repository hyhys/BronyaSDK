#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF4AA520)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_DESTROYLOCALENTITY_B_0_OFFSET UNITYSDK_OFFSET(0xF4AA530)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_DESTROYLOCALENTITY_B_1_OFFSET UNITYSDK_OFFSET(0xF4AA560)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_DESTROYLOCALENTITY_B_2_OFFSET UNITYSDK_OFFSET(0xF4AA590)

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__u_u_c_u_DisplayClass136_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64663u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupID = 0x10u;
    static constexpr ::std::size_t kField_instanceID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4AA520u;
    static constexpr ::std::uintptr_t kRva_m_DestroyLocalEntity_b_u_0 = 0xF4AA530u;
    static constexpr ::std::uintptr_t kRva_m_DestroyLocalEntity_b_u_1 = 0xF4AA560u;
    static constexpr ::std::uintptr_t kRva_m_DestroyLocalEntity_b_u_2 = 0xF4AA590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeGroupManager__u_u_c_u_DisplayClass136_0_TypeDefinitionIndex = 64663u;
#pragma pack(push, 1)
class RuntimeGroupManager__u_u_c_u_DisplayClass136_0 : public ::Il2CppObject {
public:
    ::System::UInt32 groupID; // 0x10
    ::System::UInt32 instanceID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4AA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyLocalEntity_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_m_DestroyLocalEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF4AA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DestroyLocalEntity>b__0"; using Fn = Fn_m_DestroyLocalEntity_b_u_0; };
    ::System::Boolean m_DestroyLocalEntity_b_u_0(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_DESTROYLOCALENTITY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_DESTROYLOCALENTITY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestroyLocalEntity_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_m_DestroyLocalEntity_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF4AA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DestroyLocalEntity>b__1"; using Fn = Fn_m_DestroyLocalEntity_b_u_1; };
    ::System::Boolean m_DestroyLocalEntity_b_u_1(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_DESTROYLOCALENTITY_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_DESTROYLOCALENTITY_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestroyLocalEntity_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_m_DestroyLocalEntity_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF4AA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DestroyLocalEntity>b__2"; using Fn = Fn_m_DestroyLocalEntity_b_u_2; };
    ::System::Boolean m_DestroyLocalEntity_b_u_2(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_DESTROYLOCALENTITY_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_U_U_C_U_DISPLAYCLASS136_0_DESTROYLOCALENTITY_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeGroupManager__u_u_c_u_DisplayClass136_0) == 0x18, "RuntimeGroupManager__u_u_c_u_DisplayClass136_0 size mismatch");
static_assert(offsetof(RuntimeGroupManager__u_u_c_u_DisplayClass136_0, groupID) == 0x10, "RuntimeGroupManager__u_u_c_u_DisplayClass136_0.groupID offset mismatch");
static_assert(offsetof(RuntimeGroupManager__u_u_c_u_DisplayClass136_0, instanceID) == 0x14, "RuntimeGroupManager__u_u_c_u_DisplayClass136_0.instanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
