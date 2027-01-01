#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x171FB5B0)
#define FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS4_0_PLAYFORMULASTORY_B_0_OFFSET UNITYSDK_OFFSET(0x171FBC30)

namespace offsets {
struct FIHMMMCPAOI__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70785u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_info = 0x10u;
    static constexpr ::std::size_t kField_data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FB5B0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayFormulaStory_b_u_0 = 0x171FBC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIHMMMCPAOI__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 70785u;
#pragma pack(push, 1)
class FIHMMMCPAOI__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::HFEOGNAMHCG* info; // 0x10
    ::RPG::Client::RogueFormulaData* data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FB5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayFormulaStory_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayFormulaStory_b_u_0 { static constexpr ::std::uintptr_t rva = 0x171FBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayFormulaStory>b__0"; using Fn = Fn_u_u_PlayFormulaStory_b_u_0; };
    ::RPG::Client::Promises::IPromise* u_u_PlayFormulaStory_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS4_0_PLAYFORMULASTORY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_U_U_C_U_DISPLAYCLASS4_0_PLAYFORMULASTORY_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIHMMMCPAOI__u_u_c_u_DisplayClass4_0) == 0x20, "FIHMMMCPAOI__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(FIHMMMCPAOI__u_u_c_u_DisplayClass4_0, info) == 0x10, "FIHMMMCPAOI__u_u_c_u_DisplayClass4_0.info offset mismatch");
static_assert(offsetof(FIHMMMCPAOI__u_u_c_u_DisplayClass4_0, data) == 0x18, "FIHMMMCPAOI__u_u_c_u_DisplayClass4_0.data offset mismatch");
UNITYSDK_DIAG_POP
