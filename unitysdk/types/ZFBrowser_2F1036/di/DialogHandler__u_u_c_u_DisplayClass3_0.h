#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217FF270)
#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0x217FF450)
#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_1_OFFSET UNITYSDK_OFFSET(0x217FF5A0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct DialogHandler__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handler = 0x10u;
    static constexpr ::std::size_t kField_dialogCallback = 0x18u;
    static constexpr ::std::size_t kField_contextCallback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FF270u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0x217FF450u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1 = 0x217FF5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogHandler__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 41084u;
#pragma pack(push, 1)
class DialogHandler__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::DialogHandler* handler; // 0x10
    ::ZenFulcrum::EmbeddedBrowser::DialogHandler__DialogCallback* dialogCallback; // 0x18
    ::ZenFulcrum::EmbeddedBrowser::DialogHandler__MenuCallback* contextCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0x217FF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Void m_Create_b_u_0(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_1 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1 { static constexpr ::std::uintptr_t rva = 0x217FF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1"; using Fn = Fn_m_Create_b_u_1; };
    ::System::Void m_Create_b_u_1(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_U_U_C_U_DISPLAYCLASS3_0_CREATE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogHandler__u_u_c_u_DisplayClass3_0) == 0x28, "DialogHandler__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(DialogHandler__u_u_c_u_DisplayClass3_0, handler) == 0x10, "DialogHandler__u_u_c_u_DisplayClass3_0.handler offset mismatch");
static_assert(offsetof(DialogHandler__u_u_c_u_DisplayClass3_0, dialogCallback) == 0x18, "DialogHandler__u_u_c_u_DisplayClass3_0.dialogCallback offset mismatch");
static_assert(offsetof(DialogHandler__u_u_c_u_DisplayClass3_0, contextCallback) == 0x20, "DialogHandler__u_u_c_u_DisplayClass3_0.contextCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
