#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIGBEFNLENA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC103AE0)
#define JIGBEFNLENA_U_U_C_U_DISPLAYCLASS7_0_SYNC_B_0_OFFSET UNITYSDK_OFFSET(0xC103AF0)

namespace offsets {
struct JIGBEFNLENA__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69719u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_history = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC103AE0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_0 = 0xC103AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIGBEFNLENA__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 69719u;
#pragma pack(push, 1)
class JIGBEFNLENA__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::DFEPHMALKDK* history; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC103AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesTradingCardApplyItem*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC103AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__0"; using Fn = Fn_m_Sync_b_u_0; };
    ::System::Boolean m_Sync_b_u_0(::RPG::Client::PlanetFesTradingCardApplyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_U_DISPLAYCLASS7_0_SYNC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesTradingCardApplyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_U_DISPLAYCLASS7_0_SYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIGBEFNLENA__u_u_c_u_DisplayClass7_0) == 0x18, "JIGBEFNLENA__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(JIGBEFNLENA__u_u_c_u_DisplayClass7_0, history) == 0x10, "JIGBEFNLENA__u_u_c_u_DisplayClass7_0.history offset mismatch");
UNITYSDK_DIAG_POP
