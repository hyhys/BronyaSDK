#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INFOENTRY_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE1EC0)
#define SRDEBUGGER_INFOENTRY_U_U_C_U_DISPLAYCLASS12_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0x20EE1ED0)

namespace SRDebugger {
namespace offsets {
struct InfoEntry__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39557u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE1EC0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0x20EE1ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InfoEntry__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 39557u;
#pragma pack(push, 1)
class InfoEntry__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* value; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INFOENTRY_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INFOENTRY_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20EE1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::Il2CppObject* m_Create_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INFOENTRY_U_U_C_U_DISPLAYCLASS12_0_CREATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INFOENTRY_U_U_C_U_DISPLAYCLASS12_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InfoEntry__u_u_c_u_DisplayClass12_0) == 0x18, "InfoEntry__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(InfoEntry__u_u_c_u_DisplayClass12_0, value) == 0x10, "InfoEntry__u_u_c_u_DisplayClass12_0.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
