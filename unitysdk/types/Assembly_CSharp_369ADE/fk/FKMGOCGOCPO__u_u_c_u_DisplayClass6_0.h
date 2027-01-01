#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKMGOCGOCPO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1726CC10)
#define FKMGOCGOCPO_U_U_C_U_DISPLAYCLASS6_0_BUILDANIMGROUPEVENTTASKISCLIENTONLYERRORLOG_B_0_OFFSET UNITYSDK_OFFSET(0x1726D4C0)

namespace offsets {
struct FKMGOCGOCPO__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58244u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stringBuilder = 0x10u;
    static constexpr ::std::size_t kField_ownerName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1726CC10u;
    static constexpr ::std::uintptr_t kRva_m_BuildAnimGroupEventTaskIsClientOnlyErrorLog_b_u_0 = 0x1726D4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKMGOCGOCPO__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 58244u;
#pragma pack(push, 1)
class FKMGOCGOCPO__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* stringBuilder; // 0x10
    ::System::String* ownerName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1726CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildAnimGroupEventTaskIsClientOnlyErrorLog_b_u_0 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_BuildAnimGroupEventTaskIsClientOnlyErrorLog_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1726D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildAnimGroupEventTaskIsClientOnlyErrorLog>b__0"; using Fn = Fn_m_BuildAnimGroupEventTaskIsClientOnlyErrorLog_b_u_0; };
    ::System::String* m_BuildAnimGroupEventTaskIsClientOnlyErrorLog_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_U_U_C_U_DISPLAYCLASS6_0_BUILDANIMGROUPEVENTTASKISCLIENTONLYERRORLOG_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_U_U_C_U_DISPLAYCLASS6_0_BUILDANIMGROUPEVENTTASKISCLIENTONLYERRORLOG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKMGOCGOCPO__u_u_c_u_DisplayClass6_0) == 0x20, "FKMGOCGOCPO__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(FKMGOCGOCPO__u_u_c_u_DisplayClass6_0, stringBuilder) == 0x10, "FKMGOCGOCPO__u_u_c_u_DisplayClass6_0.stringBuilder offset mismatch");
static_assert(offsetof(FKMGOCGOCPO__u_u_c_u_DisplayClass6_0, ownerName) == 0x18, "FKMGOCGOCPO__u_u_c_u_DisplayClass6_0.ownerName offset mismatch");
UNITYSDK_DIAG_POP
