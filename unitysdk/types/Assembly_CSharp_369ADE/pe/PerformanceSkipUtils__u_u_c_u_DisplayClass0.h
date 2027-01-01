#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEEB3910)
#define RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_0_SHOWPERFORMANCESKIPDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0xEEB4720)
#define RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_0_SHOWPERFORMANCESKIPDIALOG_B_1_OFFSET UNITYSDK_OFFSET(0xEEB4780)

namespace RPG::Client {
namespace offsets {
struct PerformanceSkipUtils__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63281u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dispatch = 0x10u;
    static constexpr ::std::size_t kField_performanceID = 0x18u;
    static constexpr ::std::size_t kField_guid = 0x1Cu;
    static constexpr ::std::size_t kField_performanceType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEB3910u;
    static constexpr ::std::uintptr_t kRva_m_ShowPerformanceSkipDialog_b_u_0 = 0xEEB4720u;
    static constexpr ::std::uintptr_t kRva_m_ShowPerformanceSkipDialog_b_u_1 = 0xEEB4780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceSkipUtils__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 63281u;
#pragma pack(push, 1)
class PerformanceSkipUtils__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* dispatch; // 0x10
    ::System::UInt32 performanceID; // 0x18
    ::System::Guid guid; // 0x1C
    ::RPG::GameCore::ELevelPerformanceType performanceType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEB3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPerformanceSkipDialog_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShowPerformanceSkipDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEEB4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPerformanceSkipDialog>b__0"; using Fn = Fn_m_ShowPerformanceSkipDialog_b_u_0; };
    ::System::Void m_ShowPerformanceSkipDialog_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_0_SHOWPERFORMANCESKIPDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_0_SHOWPERFORMANCESKIPDIALOG_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowPerformanceSkipDialog_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShowPerformanceSkipDialog_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEEB4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPerformanceSkipDialog>b__1"; using Fn = Fn_m_ShowPerformanceSkipDialog_b_u_1; };
    ::System::Void m_ShowPerformanceSkipDialog_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_0_SHOWPERFORMANCESKIPDIALOG_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_0_SHOWPERFORMANCESKIPDIALOG_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceSkipUtils__u_u_c_u_DisplayClass0_0) == 0x30, "PerformanceSkipUtils__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(PerformanceSkipUtils__u_u_c_u_DisplayClass0_0, dispatch) == 0x10, "PerformanceSkipUtils__u_u_c_u_DisplayClass0_0.dispatch offset mismatch");
static_assert(offsetof(PerformanceSkipUtils__u_u_c_u_DisplayClass0_0, performanceID) == 0x18, "PerformanceSkipUtils__u_u_c_u_DisplayClass0_0.performanceID offset mismatch");
static_assert(offsetof(PerformanceSkipUtils__u_u_c_u_DisplayClass0_0, guid) == 0x1C, "PerformanceSkipUtils__u_u_c_u_DisplayClass0_0.guid offset mismatch");
static_assert(offsetof(PerformanceSkipUtils__u_u_c_u_DisplayClass0_0, performanceType) == 0x2C, "PerformanceSkipUtils__u_u_c_u_DisplayClass0_0.performanceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
