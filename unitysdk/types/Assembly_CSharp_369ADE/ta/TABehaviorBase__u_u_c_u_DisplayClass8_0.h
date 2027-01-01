#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TABEHAVIORBASE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF62EEB0)
#define RPG_CLIENT_TABEHAVIORBASE_U_U_C_U_DISPLAYCLASS8_0_PRELOADDEPENDENTASSET_B_0_OFFSET UNITYSDK_OFFSET(0xF62F2B0)

namespace RPG::Client {
namespace offsets {
struct TABehaviorBase__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73962u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_completeCallback = 0x20u;
    static constexpr ::std::size_t kField_taskCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF62EEB0u;
    static constexpr ::std::uintptr_t kRva_m_PreloadDependentAsset_b_u_0 = 0xF62F2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TABehaviorBase__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 73962u;
#pragma pack(push, 1)
class TABehaviorBase__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::RPG::Client::TABehaviorBase* u_u_4_u_this; // 0x18
    ::System::Action* completeCallback; // 0x20
    ::System::Int32 taskCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF62EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreloadDependentAsset_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_PreloadDependentAsset_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF62F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadDependentAsset>b__0"; using Fn = Fn_m_PreloadDependentAsset_b_u_0; };
    ::System::Void m_PreloadDependentAsset_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_U_U_C_U_DISPLAYCLASS8_0_PRELOADDEPENDENTASSET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_U_U_C_U_DISPLAYCLASS8_0_PRELOADDEPENDENTASSET_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TABehaviorBase__u_u_c_u_DisplayClass8_0) == 0x30, "TABehaviorBase__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(TABehaviorBase__u_u_c_u_DisplayClass8_0, u_u_9_u_0) == 0x10, "TABehaviorBase__u_u_c_u_DisplayClass8_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(TABehaviorBase__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x18, "TABehaviorBase__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TABehaviorBase__u_u_c_u_DisplayClass8_0, completeCallback) == 0x20, "TABehaviorBase__u_u_c_u_DisplayClass8_0.completeCallback offset mismatch");
static_assert(offsetof(TABehaviorBase__u_u_c_u_DisplayClass8_0, taskCount) == 0x28, "TABehaviorBase__u_u_c_u_DisplayClass8_0.taskCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
