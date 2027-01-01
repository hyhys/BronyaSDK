#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF1161A0)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_U_U_C_U_DISPLAYCLASS25_0_SETDITHERALPHAWITHANIMATION_B_0_OFFSET UNITYSDK_OFFSET(0xF116240)

namespace RPG::Client::Prop {
namespace offsets {
struct InsertionPuzzleItem__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83276u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnDitherDone = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1161A0u;
    static constexpr ::std::uintptr_t kRva_m_SetDitherAlphaWithAnimation_b_u_0 = 0xF116240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InsertionPuzzleItem__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 83276u;
#pragma pack(push, 1)
class InsertionPuzzleItem__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::DPLLFKALLIN* OnDitherDone; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1161A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDitherAlphaWithAnimation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetDitherAlphaWithAnimation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF116240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetDitherAlphaWithAnimation>b__0"; using Fn = Fn_m_SetDitherAlphaWithAnimation_b_u_0; };
    ::System::Void m_SetDitherAlphaWithAnimation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_U_U_C_U_DISPLAYCLASS25_0_SETDITHERALPHAWITHANIMATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_U_U_C_U_DISPLAYCLASS25_0_SETDITHERALPHAWITHANIMATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InsertionPuzzleItem__u_u_c_u_DisplayClass25_0) == 0x18, "InsertionPuzzleItem__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(InsertionPuzzleItem__u_u_c_u_DisplayClass25_0, OnDitherDone) == 0x10, "InsertionPuzzleItem__u_u_c_u_DisplayClass25_0.OnDitherDone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
