#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCE22A10)
#define BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_INSTANCERENDERSTUB_B_0_OFFSET UNITYSDK_OFFSET(0xCE24930)
#define BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_INSTANCERENDERSTUB_B_1_OFFSET UNITYSDK_OFFSET(0xCE24AF0)
#define BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_INSTANCERENDERSTUB_B_2_OFFSET UNITYSDK_OFFSET(0xCE24E00)

namespace offsets {
struct BMIKHDAIIMO__u_u_c_u_DisplayClass93_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77239u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_animator = 0x10u;
    static constexpr ::std::size_t kField_effectController = 0x18u;
    static constexpr ::std::size_t kField_instObj = 0x20u;
    static constexpr ::std::size_t kField_monoRenderPerfOptIndicator = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE22A10u;
    static constexpr ::std::uintptr_t kRva_m_InstanceRenderStub_b_u_0 = 0xCE24930u;
    static constexpr ::std::uintptr_t kRva_m_InstanceRenderStub_b_u_1 = 0xCE24AF0u;
    static constexpr ::std::uintptr_t kRva_m_InstanceRenderStub_b_u_2 = 0xCE24E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMIKHDAIIMO__u_u_c_u_DisplayClass93_0_TypeDefinitionIndex = 77239u;
#pragma pack(push, 1)
class BMIKHDAIIMO__u_u_c_u_DisplayClass93_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Animator* animator; // 0x10
    ::Il2CppList<::RPG::Client::PolymerEffectControllBase*>* effectController; // 0x18
    ::UnityEngine::GameObject* instObj; // 0x20
    ::RPG::Client::MonoRenderPerfOptIndicator* monoRenderPerfOptIndicator; // 0x28
    ::BMIKHDAIIMO* u_u_4_u_this; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE22A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InstanceRenderStub_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_InstanceRenderStub_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCE24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InstanceRenderStub>b__0"; using Fn = Fn_m_InstanceRenderStub_b_u_0; };
    ::System::Void m_InstanceRenderStub_b_u_0(::RPG::Client::OpenWorld::StreamingItemData* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_INSTANCERENDERSTUB_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_INSTANCERENDERSTUB_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InstanceRenderStub_b_u_1 = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_InstanceRenderStub_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCE24AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InstanceRenderStub>b__1"; using Fn = Fn_m_InstanceRenderStub_b_u_1; };
    ::System::Void m_InstanceRenderStub_b_u_1(::RPG::Client::OpenWorld::StreamingItemData* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_INSTANCERENDERSTUB_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_INSTANCERENDERSTUB_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InstanceRenderStub_b_u_2 = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_m_InstanceRenderStub_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCE24E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InstanceRenderStub>b__2"; using Fn = Fn_m_InstanceRenderStub_b_u_2; };
    ::System::Void m_InstanceRenderStub_b_u_2(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_INSTANCERENDERSTUB_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS93_0_INSTANCERENDERSTUB_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMIKHDAIIMO__u_u_c_u_DisplayClass93_0) == 0x38, "BMIKHDAIIMO__u_u_c_u_DisplayClass93_0 size mismatch");
static_assert(offsetof(BMIKHDAIIMO__u_u_c_u_DisplayClass93_0, animator) == 0x10, "BMIKHDAIIMO__u_u_c_u_DisplayClass93_0.animator offset mismatch");
static_assert(offsetof(BMIKHDAIIMO__u_u_c_u_DisplayClass93_0, effectController) == 0x18, "BMIKHDAIIMO__u_u_c_u_DisplayClass93_0.effectController offset mismatch");
static_assert(offsetof(BMIKHDAIIMO__u_u_c_u_DisplayClass93_0, instObj) == 0x20, "BMIKHDAIIMO__u_u_c_u_DisplayClass93_0.instObj offset mismatch");
static_assert(offsetof(BMIKHDAIIMO__u_u_c_u_DisplayClass93_0, monoRenderPerfOptIndicator) == 0x28, "BMIKHDAIIMO__u_u_c_u_DisplayClass93_0.monoRenderPerfOptIndicator offset mismatch");
static_assert(offsetof(BMIKHDAIIMO__u_u_c_u_DisplayClass93_0, u_u_4_u_this) == 0x30, "BMIKHDAIIMO__u_u_c_u_DisplayClass93_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
