#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BINHGGDFBJE_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC56E1B0)
#define BINHGGDFBJE_U_U_C_U_DISPLAYCLASS63_0_ISTASKRESCOMPLETED_B_0_OFFSET UNITYSDK_OFFSET(0xC56E610)
#define BINHGGDFBJE_U_U_C_U_DISPLAYCLASS63_0_ISTASKRESCOMPLETED_B_1_OFFSET UNITYSDK_OFFSET(0xC56E630)

namespace offsets {
struct BINHGGDFBJE__u_u_c_u_DisplayClass63_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62036u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_taskIds = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC56E1B0u;
    static constexpr ::std::uintptr_t kRva_m_IsTaskResCompleted_b_u_0 = 0xC56E610u;
    static constexpr ::std::uintptr_t kRva_m_IsTaskResCompleted_b_u_1 = 0xC56E630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BINHGGDFBJE__u_u_c_u_DisplayClass63_0_TypeDefinitionIndex = 62036u;
#pragma pack(push, 1)
class BINHGGDFBJE__u_u_c_u_DisplayClass63_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* taskIds; // 0x10
    ::Il2CppObject* u_u_9_u_1; // 0x18
    ::Il2CppObject* u_u_9_u_0; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC56E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsTaskResCompleted_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsTaskResCompleted_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC56E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsTaskResCompleted>b__0"; using Fn = Fn_m_IsTaskResCompleted_b_u_0; };
    ::System::Boolean m_IsTaskResCompleted_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_U_DISPLAYCLASS63_0_ISTASKRESCOMPLETED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_U_DISPLAYCLASS63_0_ISTASKRESCOMPLETED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsTaskResCompleted_b_u_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsTaskResCompleted_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC56E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsTaskResCompleted>b__1"; using Fn = Fn_m_IsTaskResCompleted_b_u_1; };
    ::System::Boolean m_IsTaskResCompleted_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_U_DISPLAYCLASS63_0_ISTASKRESCOMPLETED_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_U_DISPLAYCLASS63_0_ISTASKRESCOMPLETED_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BINHGGDFBJE__u_u_c_u_DisplayClass63_0) == 0x28, "BINHGGDFBJE__u_u_c_u_DisplayClass63_0 size mismatch");
static_assert(offsetof(BINHGGDFBJE__u_u_c_u_DisplayClass63_0, taskIds) == 0x10, "BINHGGDFBJE__u_u_c_u_DisplayClass63_0.taskIds offset mismatch");
static_assert(offsetof(BINHGGDFBJE__u_u_c_u_DisplayClass63_0, u_u_9_u_1) == 0x18, "BINHGGDFBJE__u_u_c_u_DisplayClass63_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(BINHGGDFBJE__u_u_c_u_DisplayClass63_0, u_u_9_u_0) == 0x20, "BINHGGDFBJE__u_u_c_u_DisplayClass63_0.u_u_9_u_0 offset mismatch");
UNITYSDK_DIAG_POP
