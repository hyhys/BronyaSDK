#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DACBBLDKCFF_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A6520)
#define DACBBLDKCFF_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xF5A6750)
#define DACBBLDKCFF_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_1_OFFSET UNITYSDK_OFFSET(0xF5A6780)

namespace offsets {
struct DACBBLDKCFF__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84334u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_sortedExamIDs = 0x18u;
    static constexpr ::std::size_t kField_currentExamID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A6520u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xF5A6750u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1 = 0xF5A6780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DACBBLDKCFF__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 84334u;
#pragma pack(push, 1)
class DACBBLDKCFF__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::DACBBLDKCFF* u_u_4_u_this; // 0x10
    ::Il2CppObject* sortedExamIDs; // 0x18
    ::System::UInt32 currentExamID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACBBLDKCFF_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACBBLDKCFF_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::FKNABMFHPCN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF5A6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::FKNABMFHPCN* m_Create_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACBBLDKCFF_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKNABMFHPCN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACBBLDKCFF_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_1 = ::System::Boolean (*)(void*, ::FKNABMFHPCN*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF5A6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1"; using Fn = Fn_m_Create_b_u_1; };
    ::System::Boolean m_Create_b_u_1(::FKNABMFHPCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACBBLDKCFF_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKNABMFHPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACBBLDKCFF_U_U_C_U_DISPLAYCLASS6_0_CREATE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DACBBLDKCFF__u_u_c_u_DisplayClass6_0) == 0x28, "DACBBLDKCFF__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(DACBBLDKCFF__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "DACBBLDKCFF__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DACBBLDKCFF__u_u_c_u_DisplayClass6_0, sortedExamIDs) == 0x18, "DACBBLDKCFF__u_u_c_u_DisplayClass6_0.sortedExamIDs offset mismatch");
static_assert(offsetof(DACBBLDKCFF__u_u_c_u_DisplayClass6_0, currentExamID) == 0x20, "DACBBLDKCFF__u_u_c_u_DisplayClass6_0.currentExamID offset mismatch");
UNITYSDK_DIAG_POP
