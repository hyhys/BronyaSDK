#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCF120)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS86_0_APPLYRESOURCEPLATFORMOPERATIONS_B_0_OFFSET UNITYSDK_OFFSET(0xCDD3E40)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS86_0_APPLYRESOURCEPLATFORMOPERATIONS_B_1_OFFSET UNITYSDK_OFFSET(0xCDD40C0)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63041u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ownerEntity = 0x10u;
    static constexpr ::std::size_t kField_sourceName = 0x18u;
    static constexpr ::std::size_t kField_streaming = 0x20u;
    static constexpr ::std::size_t kField_targetPosition = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDCF120u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyResourcePlatformOperations_b_u_0 = 0xCDD3E40u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyResourcePlatformOperations_b_u_1 = 0xCDD40C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0_TypeDefinitionIndex = 63041u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ownerEntity; // 0x10
    ::System::String* sourceName; // 0x18
    ::RPG::GameCore::LittleGameSandboxStreamingConfig* streaming; // 0x20
    ::UnityEngine::Vector3 targetPosition; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDCF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS86_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyResourcePlatformOperations_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyResourcePlatformOperations_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDD3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyResourcePlatformOperations>b__0"; using Fn = Fn_u_u_ApplyResourcePlatformOperations_b_u_0; };
    ::System::Void u_u_ApplyResourcePlatformOperations_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS86_0_APPLYRESOURCEPLATFORMOPERATIONS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS86_0_APPLYRESOURCEPLATFORMOPERATIONS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyResourcePlatformOperations_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyResourcePlatformOperations_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDD40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyResourcePlatformOperations>b__1"; using Fn = Fn_u_u_ApplyResourcePlatformOperations_b_u_1; };
    ::System::Void u_u_ApplyResourcePlatformOperations_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS86_0_APPLYRESOURCEPLATFORMOPERATIONS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS86_0_APPLYRESOURCEPLATFORMOPERATIONS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0) == 0x38, "NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0, ownerEntity) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0.ownerEntity offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0, sourceName) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0.sourceName offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0, streaming) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0.streaming offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0, targetPosition) == 0x28, "NPPNOGNDFMJ__u_u_c_u_DisplayClass86_0.targetPosition offset mismatch");
UNITYSDK_DIAG_POP
