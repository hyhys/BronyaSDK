#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCMJPMNKHGI_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCB8B3A0)
#define NCMJPMNKHGI_U_U_C_U_DISPLAYCLASS1_0_SELECTTARGET_B_0_OFFSET UNITYSDK_OFFSET(0xCB8B3C0)

namespace offsets {
struct NCMJPMNKHGI__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81840u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x10u;
    static constexpr ::std::size_t kField_context = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB8B3A0u;
    static constexpr ::std::uintptr_t kRva_u_u_SelectTarget_b_u_0 = 0xCB8B3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCMJPMNKHGI__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 81840u;
#pragma pack(push, 1)
class NCMJPMNKHGI__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelEntitiesFilterSelectorConfig* config; // 0x10
    ::HAJDFCHFBGN* context; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB8B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCMJPMNKHGI_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCMJPMNKHGI_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SelectTarget_b_u_0 = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_u_u_SelectTarget_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCB8B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SelectTarget>b__0"; using Fn = Fn_u_u_SelectTarget_b_u_0; };
    ::System::Boolean u_u_SelectTarget_b_u_0(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCMJPMNKHGI_U_U_C_U_DISPLAYCLASS1_0_SELECTTARGET_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCMJPMNKHGI_U_U_C_U_DISPLAYCLASS1_0_SELECTTARGET_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCMJPMNKHGI__u_u_c_u_DisplayClass1_0) == 0x20, "NCMJPMNKHGI__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(NCMJPMNKHGI__u_u_c_u_DisplayClass1_0, config) == 0x10, "NCMJPMNKHGI__u_u_c_u_DisplayClass1_0.config offset mismatch");
static_assert(offsetof(NCMJPMNKHGI__u_u_c_u_DisplayClass1_0, context) == 0x18, "NCMJPMNKHGI__u_u_c_u_DisplayClass1_0.context offset mismatch");
UNITYSDK_DIAG_POP
