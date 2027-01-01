#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAOGNFIIOBL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17077810)
#define FAOGNFIIOBL_U_U_C_U_DISPLAYCLASS3_0_TRYREMOVESHOWDATA_B_0_OFFSET UNITYSDK_OFFSET(0x17078160)
#define FAOGNFIIOBL_U_U_C_U_DISPLAYCLASS3_0_TRYREMOVESHOWDATA_B_1_OFFSET UNITYSDK_OFFSET(0x17078180)

namespace offsets {
struct FAOGNFIIOBL__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75320u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17077810u;
    static constexpr ::std::uintptr_t kRva_m_TryRemoveShowData_b_u_0 = 0x17078160u;
    static constexpr ::std::uintptr_t kRva_m_TryRemoveShowData_b_u_1 = 0x17078180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAOGNFIIOBL__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 75320u;
#pragma pack(push, 1)
class FAOGNFIIOBL__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::EANJILGOKBE* data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17077810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRemoveShowData_b_u_0 = ::System::Boolean (*)(void*, ::IOIIFAENPNH*, const ::MethodInfo*);
    struct Hook_m_TryRemoveShowData_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17078160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryRemoveShowData>b__0"; using Fn = Fn_m_TryRemoveShowData_b_u_0; };
    ::System::Boolean m_TryRemoveShowData_b_u_0(::IOIIFAENPNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_U_U_C_U_DISPLAYCLASS3_0_TRYREMOVESHOWDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IOIIFAENPNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_U_U_C_U_DISPLAYCLASS3_0_TRYREMOVESHOWDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRemoveShowData_b_u_1 = ::System::Boolean (*)(void*, ::IOIIFAENPNH*, const ::MethodInfo*);
    struct Hook_m_TryRemoveShowData_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17078180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryRemoveShowData>b__1"; using Fn = Fn_m_TryRemoveShowData_b_u_1; };
    ::System::Boolean m_TryRemoveShowData_b_u_1(::IOIIFAENPNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_U_U_C_U_DISPLAYCLASS3_0_TRYREMOVESHOWDATA_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IOIIFAENPNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_U_U_C_U_DISPLAYCLASS3_0_TRYREMOVESHOWDATA_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAOGNFIIOBL__u_u_c_u_DisplayClass3_0) == 0x18, "FAOGNFIIOBL__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(FAOGNFIIOBL__u_u_c_u_DisplayClass3_0, data) == 0x10, "FAOGNFIIOBL__u_u_c_u_DisplayClass3_0.data offset mismatch");
UNITYSDK_DIAG_POP
