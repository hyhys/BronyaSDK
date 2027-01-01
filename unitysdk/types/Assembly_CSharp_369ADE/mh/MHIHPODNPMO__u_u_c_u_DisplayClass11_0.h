#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHIHPODNPMO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC97BC00)
#define MHIHPODNPMO_U_U_C_U_DISPLAYCLASS11_0_INITIALIZE_B_0_OFFSET UNITYSDK_OFFSET(0xC980450)

namespace offsets {
struct MHIHPODNPMO__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80357u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_config = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC97BC00u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_0 = 0xC980450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHIHPODNPMO__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 80357u;
#pragma pack(push, 1)
class MHIHPODNPMO__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::MHIHPODNPMO* u_u_4_u_this; // 0x10
    ::RPG::GameCore::FourRotateVoxelPortalConfig* config; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC97BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIHPODNPMO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIHPODNPMO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC980450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__0"; using Fn = Fn_m_Initialize_b_u_0; };
    ::System::Void m_Initialize_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIHPODNPMO_U_U_C_U_DISPLAYCLASS11_0_INITIALIZE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIHPODNPMO_U_U_C_U_DISPLAYCLASS11_0_INITIALIZE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHIHPODNPMO__u_u_c_u_DisplayClass11_0) == 0x20, "MHIHPODNPMO__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(MHIHPODNPMO__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "MHIHPODNPMO__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MHIHPODNPMO__u_u_c_u_DisplayClass11_0, config) == 0x18, "MHIHPODNPMO__u_u_c_u_DisplayClass11_0.config offset mismatch");
UNITYSDK_DIAG_POP
