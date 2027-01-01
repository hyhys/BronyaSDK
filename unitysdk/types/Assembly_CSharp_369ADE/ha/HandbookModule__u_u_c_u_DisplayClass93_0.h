#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DB180)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS93_0_GOTOTOGUIDEROGUE_B_0_OFFSET UNITYSDK_OFFSET(0xE6DB190)

namespace RPG::Client {
namespace offsets {
struct HandbookModule__u_u_c_u_DisplayClass93_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68754u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_autoShow = 0x10u;
    static constexpr ::std::size_t kField_useCustomizedAreaID = 0x11u;
    static constexpr ::std::size_t kField_customizedAreaID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DB180u;
    static constexpr ::std::uintptr_t kRva_m_GotoToGuideRogue_b_u_0 = 0xE6DB190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookModule__u_u_c_u_DisplayClass93_0_TypeDefinitionIndex = 68754u;
#pragma pack(push, 1)
class HandbookModule__u_u_c_u_DisplayClass93_0 : public ::Il2CppObject {
public:
    ::System::Boolean autoShow; // 0x10
    ::System::Boolean useCustomizedAreaID; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 customizedAreaID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoToGuideRogue_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoToGuideRogue_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6DB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoToGuideRogue>b__0"; using Fn = Fn_m_GotoToGuideRogue_b_u_0; };
    ::System::Void m_GotoToGuideRogue_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS93_0_GOTOTOGUIDEROGUE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS93_0_GOTOTOGUIDEROGUE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookModule__u_u_c_u_DisplayClass93_0) == 0x18, "HandbookModule__u_u_c_u_DisplayClass93_0 size mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass93_0, autoShow) == 0x10, "HandbookModule__u_u_c_u_DisplayClass93_0.autoShow offset mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass93_0, useCustomizedAreaID) == 0x11, "HandbookModule__u_u_c_u_DisplayClass93_0.useCustomizedAreaID offset mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass93_0, customizedAreaID) == 0x14, "HandbookModule__u_u_c_u_DisplayClass93_0.customizedAreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
