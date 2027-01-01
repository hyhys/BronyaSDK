#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHLFKNFJMBC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51BFD0)
#define GHLFKNFJMBC_U_U_C_U_DISPLAYCLASS3_0_GETSORTEDTYPES_B_0_OFFSET UNITYSDK_OFFSET(0x1E51BFE0)

namespace offsets {
struct GHLFKNFJMBC__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43509u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayConfigRepository = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51BFD0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedTypes_b_u_0 = 0x1E51BFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHLFKNFJMBC__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 43509u;
#pragma pack(push, 1)
class GHLFKNFJMBC__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::NDCLBAKBEIP* displayConfigRepository; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLFKNFJMBC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLFKNFJMBC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedTypes_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_m_GetSortedTypes_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E51BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedTypes>b__0"; using Fn = Fn_m_GetSortedTypes_b_u_0; };
    ::System::Int32 m_GetSortedTypes_b_u_0(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::RPG::Client::MechCraft::MechCraftAttributeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLFKNFJMBC_U_U_C_U_DISPLAYCLASS3_0_GETSORTEDTYPES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLFKNFJMBC_U_U_C_U_DISPLAYCLASS3_0_GETSORTEDTYPES_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHLFKNFJMBC__u_u_c_u_DisplayClass3_0) == 0x18, "GHLFKNFJMBC__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(GHLFKNFJMBC__u_u_c_u_DisplayClass3_0, displayConfigRepository) == 0x10, "GHLFKNFJMBC__u_u_c_u_DisplayClass3_0.displayConfigRepository offset mismatch");
UNITYSDK_DIAG_POP
