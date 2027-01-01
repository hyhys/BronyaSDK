#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPNMGGINMFC_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17612E10)
#define GPNMGGINMFC_U_U_C_U_DISPLAYCLASS24_0_GETLOOPCGKEYBYPATH_B_0_OFFSET UNITYSDK_OFFSET(0x176132B0)

namespace offsets {
struct GPNMGGINMFC__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76574u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_compareFileName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17612E10u;
    static constexpr ::std::uintptr_t kRva_m_GetLoopCGKeyByPath_b_u_0 = 0x176132B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPNMGGINMFC__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 76574u;
#pragma pack(push, 1)
class GPNMGGINMFC__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::System::String* compareFileName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17612E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPNMGGINMFC_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPNMGGINMFC_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLoopCGKeyByPath_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::LoopCGConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetLoopCGKeyByPath_b_u_0 { static constexpr ::std::uintptr_t rva = 0x176132B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetLoopCGKeyByPath>b__0"; using Fn = Fn_m_GetLoopCGKeyByPath_b_u_0; };
    ::System::Boolean m_GetLoopCGKeyByPath_b_u_0(::RPG::GameCore::LoopCGConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPNMGGINMFC_U_U_C_U_DISPLAYCLASS24_0_GETLOOPCGKEYBYPATH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LoopCGConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPNMGGINMFC_U_U_C_U_DISPLAYCLASS24_0_GETLOOPCGKEYBYPATH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPNMGGINMFC__u_u_c_u_DisplayClass24_0) == 0x18, "GPNMGGINMFC__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(GPNMGGINMFC__u_u_c_u_DisplayClass24_0, compareFileName) == 0x10, "GPNMGGINMFC__u_u_c_u_DisplayClass24_0.compareFileName offset mismatch");
UNITYSDK_DIAG_POP
