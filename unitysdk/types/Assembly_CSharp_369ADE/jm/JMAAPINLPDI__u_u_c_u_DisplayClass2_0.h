#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelValueSelectorType.h"

#define JMAAPINLPDI_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1733E0)
#define JMAAPINLPDI_U_U_C_U_DISPLAYCLASS2_0_SELECTTARGET_B_0_OFFSET UNITYSDK_OFFSET(0xC1733F0)

namespace offsets {
struct JMAAPINLPDI__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81863u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_selectType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1733E0u;
    static constexpr ::std::uintptr_t kRva_m_SelectTarget_b_u_0 = 0xC1733F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMAAPINLPDI__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 81863u;
#pragma pack(push, 1)
class JMAAPINLPDI__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelValueSelectorType selectType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1733E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAAPINLPDI_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAAPINLPDI_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectTarget_b_u_0 = ::System::Int32 (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_m_SelectTarget_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC1733F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectTarget>b__0"; using Fn = Fn_m_SelectTarget_b_u_0; };
    ::System::Int32 m_SelectTarget_b_u_0(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAAPINLPDI_U_U_C_U_DISPLAYCLASS2_0_SELECTTARGET_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAAPINLPDI_U_U_C_U_DISPLAYCLASS2_0_SELECTTARGET_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMAAPINLPDI__u_u_c_u_DisplayClass2_0) == 0x18, "JMAAPINLPDI__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(JMAAPINLPDI__u_u_c_u_DisplayClass2_0, selectType) == 0x10, "JMAAPINLPDI__u_u_c_u_DisplayClass2_0.selectType offset mismatch");
UNITYSDK_DIAG_POP
