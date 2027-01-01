#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D1890)
#define LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS6_0_DOSHOWENTRANCEPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xC7D20D0)
#define LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS6_0_DOSHOWENTRANCEPAGE_B_1_OFFSET UNITYSDK_OFFSET(0xC7D21B0)

namespace offsets {
struct LOHFIAOJHKN__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55223u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_popWindowList = 0x10u;
    static constexpr ::std::size_t kField_currentPlanData = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D1890u;
    static constexpr ::std::uintptr_t kRva_u_u_DoShowEntrancePage_b_u_0 = 0xC7D20D0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoShowEntrancePage_b_u_1 = 0xC7D21B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOHFIAOJHKN__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 55223u;
#pragma pack(push, 1)
class LOHFIAOJHKN__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>* popWindowList; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsPlanData* currentPlanData; // 0x18
    ::LOHFIAOJHKN* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoShowEntrancePage_b_u_0 = ::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_u_u_DoShowEntrancePage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC7D20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoShowEntrancePage>b__0"; using Fn = Fn_u_u_DoShowEntrancePage_b_u_0; };
    ::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* u_u_DoShowEntrancePage_b_u_0(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS6_0_DOSHOWENTRANCEPAGE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS6_0_DOSHOWENTRANCEPAGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DoShowEntrancePage_b_u_1 = ::System::Void (*)(void*, ::GNPIEPGLNPC*, const ::MethodInfo*);
    struct Hook_u_u_DoShowEntrancePage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC7D21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoShowEntrancePage>b__1"; using Fn = Fn_u_u_DoShowEntrancePage_b_u_1; };
    ::System::Void u_u_DoShowEntrancePage_b_u_1(::GNPIEPGLNPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS6_0_DOSHOWENTRANCEPAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNPIEPGLNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS6_0_DOSHOWENTRANCEPAGE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOHFIAOJHKN__u_u_c_u_DisplayClass6_0) == 0x28, "LOHFIAOJHKN__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(LOHFIAOJHKN__u_u_c_u_DisplayClass6_0, popWindowList) == 0x10, "LOHFIAOJHKN__u_u_c_u_DisplayClass6_0.popWindowList offset mismatch");
static_assert(offsetof(LOHFIAOJHKN__u_u_c_u_DisplayClass6_0, currentPlanData) == 0x18, "LOHFIAOJHKN__u_u_c_u_DisplayClass6_0.currentPlanData offset mismatch");
static_assert(offsetof(LOHFIAOJHKN__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x20, "LOHFIAOJHKN__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
