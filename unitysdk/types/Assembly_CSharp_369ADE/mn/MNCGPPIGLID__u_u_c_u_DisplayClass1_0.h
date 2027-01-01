#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCGPPIGLID_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA3A6E0)
#define MNCGPPIGLID_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0xCA3A8F0)

namespace offsets {
struct MNCGPPIGLID__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54896u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_chenLingVisitorView = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA3A6E0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0xCA3A8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCGPPIGLID__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 54896u;
#pragma pack(push, 1)
class MNCGPPIGLID__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::MNCGPPIGLID* u_u_4_u_this; // 0x10
    ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesItemView* chenLingVisitorView; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA3A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCGPPIGLID_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCGPPIGLID_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA3A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCGPPIGLID_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCGPPIGLID_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCGPPIGLID__u_u_c_u_DisplayClass1_0) == 0x20, "MNCGPPIGLID__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(MNCGPPIGLID__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "MNCGPPIGLID__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MNCGPPIGLID__u_u_c_u_DisplayClass1_0, chenLingVisitorView) == 0x18, "MNCGPPIGLID__u_u_c_u_DisplayClass1_0.chenLingVisitorView offset mismatch");
UNITYSDK_DIAG_POP
