#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIOAHMPNJCH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC56EE50)
#define BIOAHMPNJCH_U_U_C_U_DISPLAYCLASS4_0_OPENENTRANCEWINDOWPROMISED_B_0_OFFSET UNITYSDK_OFFSET(0xC56FAE0)

namespace offsets {
struct BIOAHMPNJCH__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87620u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::size_t kField_initSelectLevelGroupID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC56EE50u;
    static constexpr ::std::uintptr_t kRva_m_OpenEntranceWindowPromised_b_u_0 = 0xC56FAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIOAHMPNJCH__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 87620u;
#pragma pack(push, 1)
class BIOAHMPNJCH__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::BIOAHMPNJCH* u_u_4_u_this; // 0x10
    ::Il2CppObject* promise; // 0x18
    ::System::UInt32 initSelectLevelGroupID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC56EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenEntranceWindowPromised_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenEntranceWindowPromised_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC56FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenEntranceWindowPromised>b__0"; using Fn = Fn_m_OpenEntranceWindowPromised_b_u_0; };
    ::System::Void m_OpenEntranceWindowPromised_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_U_U_C_U_DISPLAYCLASS4_0_OPENENTRANCEWINDOWPROMISED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_U_U_C_U_DISPLAYCLASS4_0_OPENENTRANCEWINDOWPROMISED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIOAHMPNJCH__u_u_c_u_DisplayClass4_0) == 0x28, "BIOAHMPNJCH__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(BIOAHMPNJCH__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "BIOAHMPNJCH__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BIOAHMPNJCH__u_u_c_u_DisplayClass4_0, promise) == 0x18, "BIOAHMPNJCH__u_u_c_u_DisplayClass4_0.promise offset mismatch");
static_assert(offsetof(BIOAHMPNJCH__u_u_c_u_DisplayClass4_0, initSelectLevelGroupID) == 0x20, "BIOAHMPNJCH__u_u_c_u_DisplayClass4_0.initSelectLevelGroupID offset mismatch");
UNITYSDK_DIAG_POP
