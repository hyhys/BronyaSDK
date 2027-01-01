#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_GJOFLMMLHHK_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9BB10)
#define JCDJJEDDIMP_GJOFLMMLHHK_U_U_C_U_DISPLAYCLASS0_0_ONENTER_B_1_OFFSET UNITYSDK_OFFSET(0xBF9BB20)

namespace offsets {
struct JCDJJEDDIMP__GJOFLMMLHHK__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67315u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_portalBuffSelect = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF9BB10u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter_b_u_1 = 0xBF9BB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__GJOFLMMLHHK__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 67315u;
#pragma pack(push, 1)
class JCDJJEDDIMP__GJOFLMMLHHK__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LuaUIController* portalBuffSelect; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF9BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_GJOFLMMLHHK_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_GJOFLMMLHHK_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter_b_u_1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnter_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBF9BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnter>b__1"; using Fn = Fn_m_OnEnter_b_u_1; };
    ::System::Boolean m_OnEnter_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_GJOFLMMLHHK_U_U_C_U_DISPLAYCLASS0_0_ONENTER_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_GJOFLMMLHHK_U_U_C_U_DISPLAYCLASS0_0_ONENTER_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDJJEDDIMP__GJOFLMMLHHK__u_u_c_u_DisplayClass0_0) == 0x18, "JCDJJEDDIMP__GJOFLMMLHHK__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(JCDJJEDDIMP__GJOFLMMLHHK__u_u_c_u_DisplayClass0_0, portalBuffSelect) == 0x10, "JCDJJEDDIMP__GJOFLMMLHHK__u_u_c_u_DisplayClass0_0.portalBuffSelect offset mismatch");
UNITYSDK_DIAG_POP
