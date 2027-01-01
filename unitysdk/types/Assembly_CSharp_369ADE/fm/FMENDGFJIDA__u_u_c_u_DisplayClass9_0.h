#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMENDGFJIDA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172B74B0)
#define FMENDGFJIDA_U_U_C_U_DISPLAYCLASS9_0_ASYNCLOAD_B_0_OFFSET UNITYSDK_OFFSET(0x172B8B50)

namespace offsets {
struct FMENDGFJIDA__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51754u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172B74B0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoad_b_u_0 = 0x172B8B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMENDGFJIDA__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 51754u;
#pragma pack(push, 1)
class FMENDGFJIDA__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::FMENDGFJIDA* u_u_4_u_this; // 0x18
    ::System::Type* type; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172B74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoad_b_u_0 = ::GLJKFCBLBBM* (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncLoad_b_u_0 { static constexpr ::std::uintptr_t rva = 0x172B8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoad>b__0"; using Fn = Fn_m_AsyncLoad_b_u_0; };
    ::GLJKFCBLBBM* m_AsyncLoad_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_U_U_C_U_DISPLAYCLASS9_0_ASYNCLOAD_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLJKFCBLBBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_U_U_C_U_DISPLAYCLASS9_0_ASYNCLOAD_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMENDGFJIDA__u_u_c_u_DisplayClass9_0) == 0x28, "FMENDGFJIDA__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(FMENDGFJIDA__u_u_c_u_DisplayClass9_0, name) == 0x10, "FMENDGFJIDA__u_u_c_u_DisplayClass9_0.name offset mismatch");
static_assert(offsetof(FMENDGFJIDA__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x18, "FMENDGFJIDA__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FMENDGFJIDA__u_u_c_u_DisplayClass9_0, type) == 0x20, "FMENDGFJIDA__u_u_c_u_DisplayClass9_0.type offset mismatch");
UNITYSDK_DIAG_POP
