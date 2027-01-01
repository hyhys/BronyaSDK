#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNDDDDKENPN_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20D93FB0)
#define GNDDDDKENPN_U_U_C_U_DISPLAYCLASS44_0_DELETEFILES_B_0_OFFSET UNITYSDK_OFFSET(0x20D9B620)

namespace offsets {
struct GNDDDDKENPN__u_u_c_u_DisplayClass44_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36994u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_exceptName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D93FB0u;
    static constexpr ::std::uintptr_t kRva_m_DeleteFiles_b_u_0 = 0x20D9B620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNDDDDKENPN__u_u_c_u_DisplayClass44_0_TypeDefinitionIndex = 36994u;
#pragma pack(push, 1)
class GNDDDDKENPN__u_u_c_u_DisplayClass44_0 : public ::Il2CppObject {
public:
    ::System::String* exceptName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D93FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeleteFiles_b_u_0 = ::System::Boolean (*)(void*, ::System::IO::FileInfo*, const ::MethodInfo*);
    struct Hook_m_DeleteFiles_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20D9B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DeleteFiles>b__0"; using Fn = Fn_m_DeleteFiles_b_u_0; };
    ::System::Boolean m_DeleteFiles_b_u_0(::System::IO::FileInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_U_U_C_U_DISPLAYCLASS44_0_DELETEFILES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IO::FileInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_U_U_C_U_DISPLAYCLASS44_0_DELETEFILES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNDDDDKENPN__u_u_c_u_DisplayClass44_0) == 0x18, "GNDDDDKENPN__u_u_c_u_DisplayClass44_0 size mismatch");
static_assert(offsetof(GNDDDDKENPN__u_u_c_u_DisplayClass44_0, exceptName) == 0x10, "GNDDDDKENPN__u_u_c_u_DisplayClass44_0.exceptName offset mismatch");
UNITYSDK_DIAG_POP
