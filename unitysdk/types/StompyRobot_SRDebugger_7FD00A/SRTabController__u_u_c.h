#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F0FE60)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0FEA0)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_SORTTABS_B_21_0_OFFSET UNITYSDK_OFFSET(0x20F0FEB0)

namespace SRDebugger::UI::Other {
namespace offsets {
struct SRTabController__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xBF10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0xBF18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F0FE60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0FEA0u;
    static constexpr ::std::uintptr_t kRva_m_SortTabs_b_u_21_0 = 0x20F0FEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRTabController__u_u_c_TypeDefinitionIndex = 39601u;
#pragma pack(push, 1)
class SRTabController__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SRDebugger::UI::Other::SRTabController__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::SRDebugger::UI::Other::SRTabController__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SRTabController__u_u_c_TypeDefinitionIndex, 0xBF10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SRTabController__u_u_c_TypeDefinitionIndex, 0xBF18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F0FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortTabs_b_u_21_0 = ::System::Int32 (*)(void*, ::SRDebugger::UI::Other::SRTab*, ::SRDebugger::UI::Other::SRTab*, const ::MethodInfo*);
    struct Hook_m_SortTabs_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x20F0FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortTabs>b__21_0"; using Fn = Fn_m_SortTabs_b_u_21_0; };
    ::System::Int32 m_SortTabs_b_u_21_0(::SRDebugger::UI::Other::SRTab* a1, ::SRDebugger::UI::Other::SRTab* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_SORTTABS_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::SRDebugger::UI::Other::SRTab*, ::SRDebugger::UI::Other::SRTab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_SORTTABS_B_21_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRTabController__u_u_c) == 0x10, "SRTabController__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
