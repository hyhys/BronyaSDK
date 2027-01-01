#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS183_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF82A640)
#define RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS183_0_GETABOVEDIALOGBYNAME_B_0_OFFSET UNITYSDK_OFFSET(0xF82C520)

namespace RPG::Client {
namespace offsets {
struct UIManager__u_u_c_u_DisplayClass183_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76430u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dialogName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF82A640u;
    static constexpr ::std::uintptr_t kRva_m_GetAboveDialogByName_b_u_0 = 0xF82C520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIManager__u_u_c_u_DisplayClass183_0_TypeDefinitionIndex = 76430u;
#pragma pack(push, 1)
class UIManager__u_u_c_u_DisplayClass183_0 : public ::Il2CppObject {
public:
    ::System::String* dialogName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF82A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS183_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS183_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAboveDialogByName_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_GetAboveDialogByName_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF82C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAboveDialogByName>b__0"; using Fn = Fn_m_GetAboveDialogByName_b_u_0; };
    ::System::Boolean m_GetAboveDialogByName_b_u_0(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS183_0_GETABOVEDIALOGBYNAME_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_U_U_C_U_DISPLAYCLASS183_0_GETABOVEDIALOGBYNAME_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIManager__u_u_c_u_DisplayClass183_0) == 0x18, "UIManager__u_u_c_u_DisplayClass183_0 size mismatch");
static_assert(offsetof(UIManager__u_u_c_u_DisplayClass183_0, dialogName) == 0x10, "UIManager__u_u_c_u_DisplayClass183_0.dialogName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
