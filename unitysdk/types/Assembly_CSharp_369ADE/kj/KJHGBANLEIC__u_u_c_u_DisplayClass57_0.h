#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJHGBANLEIC_U_U_C_U_DISPLAYCLASS57_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E4AA0)
#define KJHGBANLEIC_U_U_C_U_DISPLAYCLASS57_0_ADDTEM_B_0_OFFSET UNITYSDK_OFFSET(0xC3E7950)

namespace offsets {
struct KJHGBANLEIC__u_u_c_u_DisplayClass57_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62014u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_path = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E4AA0u;
    static constexpr ::std::uintptr_t kRva_m_Addtem_b_u_0 = 0xC3E7950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJHGBANLEIC__u_u_c_u_DisplayClass57_0_TypeDefinitionIndex = 62014u;
#pragma pack(push, 1)
class KJHGBANLEIC__u_u_c_u_DisplayClass57_0 : public ::Il2CppObject {
public:
    ::System::String* path; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_U_DISPLAYCLASS57_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_U_DISPLAYCLASS57_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Addtem_b_u_0 = ::System::Boolean (*)(void*, ::EGEJIOKOFOF*, const ::MethodInfo*);
    struct Hook_m_Addtem_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC3E7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Addtem>b__0"; using Fn = Fn_m_Addtem_b_u_0; };
    ::System::Boolean m_Addtem_b_u_0(::EGEJIOKOFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_U_DISPLAYCLASS57_0_ADDTEM_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EGEJIOKOFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_U_DISPLAYCLASS57_0_ADDTEM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJHGBANLEIC__u_u_c_u_DisplayClass57_0) == 0x18, "KJHGBANLEIC__u_u_c_u_DisplayClass57_0 size mismatch");
static_assert(offsetof(KJHGBANLEIC__u_u_c_u_DisplayClass57_0, path) == 0x10, "KJHGBANLEIC__u_u_c_u_DisplayClass57_0.path offset mismatch");
UNITYSDK_DIAG_POP
