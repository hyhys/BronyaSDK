#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BA710)
#define RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS69_0_CREATEBLOCKER_B_0_OFFSET UNITYSDK_OFFSET(0xF8BAB90)

namespace RPG::Client {
namespace offsets {
struct UIUtils__u_u_c_u_DisplayClass69_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76537u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blocker = 0x10u;
    static constexpr ::std::size_t kField_exceptBlockNodeCanvas = 0x18u;
    static constexpr ::std::size_t kField_blockClickCallback = 0x20u;
    static constexpr ::std::size_t kField_overrideSorting = 0x28u;
    static constexpr ::std::size_t kField_sortingOrder = 0x2Cu;
    static constexpr ::std::size_t kField_sortingLayerID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BA710u;
    static constexpr ::std::uintptr_t kRva_m_CreateBlocker_b_u_0 = 0xF8BAB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIUtils__u_u_c_u_DisplayClass69_0_TypeDefinitionIndex = 76537u;
#pragma pack(push, 1)
class UIUtils__u_u_c_u_DisplayClass69_0 : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* blocker; // 0x10
    ::UnityEngine::Canvas* exceptBlockNodeCanvas; // 0x18
    ::UnityEngine::Events::UnityAction* blockClickCallback; // 0x20
    ::System::Boolean overrideSorting; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 sortingOrder; // 0x2C
    ::System::Int32 sortingLayerID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateBlocker_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateBlocker_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF8BAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateBlocker>b__0"; using Fn = Fn_m_CreateBlocker_b_u_0; };
    ::System::Void m_CreateBlocker_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS69_0_CREATEBLOCKER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_U_U_C_U_DISPLAYCLASS69_0_CREATEBLOCKER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIUtils__u_u_c_u_DisplayClass69_0) == 0x38, "UIUtils__u_u_c_u_DisplayClass69_0 size mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass69_0, blocker) == 0x10, "UIUtils__u_u_c_u_DisplayClass69_0.blocker offset mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass69_0, exceptBlockNodeCanvas) == 0x18, "UIUtils__u_u_c_u_DisplayClass69_0.exceptBlockNodeCanvas offset mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass69_0, blockClickCallback) == 0x20, "UIUtils__u_u_c_u_DisplayClass69_0.blockClickCallback offset mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass69_0, overrideSorting) == 0x28, "UIUtils__u_u_c_u_DisplayClass69_0.overrideSorting offset mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass69_0, sortingOrder) == 0x2C, "UIUtils__u_u_c_u_DisplayClass69_0.sortingOrder offset mismatch");
static_assert(offsetof(UIUtils__u_u_c_u_DisplayClass69_0, sortingLayerID) == 0x30, "UIUtils__u_u_c_u_DisplayClass69_0.sortingLayerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
