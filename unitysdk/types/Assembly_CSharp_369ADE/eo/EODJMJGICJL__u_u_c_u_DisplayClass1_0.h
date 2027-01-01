#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EODJMJGICJL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F97100)
#define EODJMJGICJL_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0x16F97910)

namespace offsets {
struct EODJMJGICJL__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55226u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_selectionIndex = 0x10u;
    static constexpr ::std::size_t kField_textJoinID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F97100u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0x16F97910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EODJMJGICJL__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 55226u;
#pragma pack(push, 1)
class EODJMJGICJL__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::Int32 selectionIndex; // 0x10
    ::System::UInt32 textJoinID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F97100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODJMJGICJL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODJMJGICJL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, ::DOEOMHPIPKE*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F97910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(::DOEOMHPIPKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODJMJGICJL_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOEOMHPIPKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODJMJGICJL_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EODJMJGICJL__u_u_c_u_DisplayClass1_0) == 0x18, "EODJMJGICJL__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(EODJMJGICJL__u_u_c_u_DisplayClass1_0, selectionIndex) == 0x10, "EODJMJGICJL__u_u_c_u_DisplayClass1_0.selectionIndex offset mismatch");
static_assert(offsetof(EODJMJGICJL__u_u_c_u_DisplayClass1_0, textJoinID) == 0x14, "EODJMJGICJL__u_u_c_u_DisplayClass1_0.textJoinID offset mismatch");
UNITYSDK_DIAG_POP
