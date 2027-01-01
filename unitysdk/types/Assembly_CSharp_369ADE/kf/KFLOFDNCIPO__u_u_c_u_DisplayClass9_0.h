#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFLOFDNCIPO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC341C80)
#define KFLOFDNCIPO_U_U_C_U_DISPLAYCLASS9_0_COMPILE_B_0_OFFSET UNITYSDK_OFFSET(0xC341D10)

namespace offsets {
struct KFLOFDNCIPO__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68228u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC341C80u;
    static constexpr ::std::uintptr_t kRva_m_Compile_b_u_0 = 0xC341D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFLOFDNCIPO__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 68228u;
#pragma pack(push, 1)
class KFLOFDNCIPO__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC341C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLOFDNCIPO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLOFDNCIPO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Compile_b_u_0 = ::System::Boolean (*)(void*, ::BLCOAJAODFE*, const ::MethodInfo*);
    struct Hook_m_Compile_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC341D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Compile>b__0"; using Fn = Fn_m_Compile_b_u_0; };
    ::System::Boolean m_Compile_b_u_0(::BLCOAJAODFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLOFDNCIPO_U_U_C_U_DISPLAYCLASS9_0_COMPILE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BLCOAJAODFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLOFDNCIPO_U_U_C_U_DISPLAYCLASS9_0_COMPILE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFLOFDNCIPO__u_u_c_u_DisplayClass9_0) == 0x18, "KFLOFDNCIPO__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(KFLOFDNCIPO__u_u_c_u_DisplayClass9_0, name) == 0x10, "KFLOFDNCIPO__u_u_c_u_DisplayClass9_0.name offset mismatch");
UNITYSDK_DIAG_POP
