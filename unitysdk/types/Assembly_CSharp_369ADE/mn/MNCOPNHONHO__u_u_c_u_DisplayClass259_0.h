#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS259_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA4DED0)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS259_0_CREATETRIGGEREVENTEMITTERTRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0xCA56C60)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS259_0_CREATETRIGGEREVENTEMITTERTRIGGER_B_1_OFFSET UNITYSDK_OFFSET(0xCA56CE0)

namespace offsets {
struct MNCOPNHONHO__u_u_c_u_DisplayClass259_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80274u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_emitterConfig = 0x18u;
    static constexpr ::std::size_t kField_propEntity = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA4DED0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTriggerEventEmitterTrigger_b_u_0 = 0xCA56C60u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTriggerEventEmitterTrigger_b_u_1 = 0xCA56CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__u_u_c_u_DisplayClass259_0_TypeDefinitionIndex = 80274u;
#pragma pack(push, 1)
class MNCOPNHONHO__u_u_c_u_DisplayClass259_0 : public ::Il2CppObject {
public:
    ::MNCOPNHONHO* u_u_4_u_this; // 0x10
    ::RPG::GameCore::FiveDimTriggerEventEmitterConfig* emitterConfig; // 0x18
    ::INMMPMDELKE* propEntity; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA4DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS259_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS259_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateTriggerEventEmitterTrigger_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_CreateTriggerEventEmitterTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA56C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTriggerEventEmitterTrigger>b__0"; using Fn = Fn_u_u_CreateTriggerEventEmitterTrigger_b_u_0; };
    ::System::Void u_u_CreateTriggerEventEmitterTrigger_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS259_0_CREATETRIGGEREVENTEMITTERTRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS259_0_CREATETRIGGEREVENTEMITTERTRIGGER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateTriggerEventEmitterTrigger_b_u_1 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_CreateTriggerEventEmitterTrigger_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCA56CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTriggerEventEmitterTrigger>b__1"; using Fn = Fn_u_u_CreateTriggerEventEmitterTrigger_b_u_1; };
    ::System::Void u_u_CreateTriggerEventEmitterTrigger_b_u_1(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS259_0_CREATETRIGGEREVENTEMITTERTRIGGER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS259_0_CREATETRIGGEREVENTEMITTERTRIGGER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__u_u_c_u_DisplayClass259_0) == 0x28, "MNCOPNHONHO__u_u_c_u_DisplayClass259_0 size mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass259_0, u_u_4_u_this) == 0x10, "MNCOPNHONHO__u_u_c_u_DisplayClass259_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass259_0, emitterConfig) == 0x18, "MNCOPNHONHO__u_u_c_u_DisplayClass259_0.emitterConfig offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass259_0, propEntity) == 0x20, "MNCOPNHONHO__u_u_c_u_DisplayClass259_0.propEntity offset mismatch");
UNITYSDK_DIAG_POP
