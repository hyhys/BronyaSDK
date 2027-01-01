#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPOPGAAKKAD_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B4D50)
#define IPOPGAAKKAD_U_U_C_U_DISPLAYCLASS55_0_PREPARESPARKLEOCCUR_B_0_OFFSET UNITYSDK_OFFSET(0x1E6B56A0)

namespace offsets {
struct IPOPGAAKKAD__u_u_c_u_DisplayClass55_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38897u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sparkleEntity = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_nextWaitEndTime = 0x20u;
    static constexpr ::std::size_t kField_transferFloatingUnits = 0x28u;
    static constexpr ::std::size_t kField_sparkleOccurZ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6B4D50u;
    static constexpr ::std::uintptr_t kRva_m_PrepareSparkleOccur_b_u_0 = 0x1E6B56A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPOPGAAKKAD__u_u_c_u_DisplayClass55_0_TypeDefinitionIndex = 38897u;
#pragma pack(push, 1)
class IPOPGAAKKAD__u_u_c_u_DisplayClass55_0 : public ::Il2CppObject {
public:
    ::IFBFJDCECML* sparkleEntity; // 0x10
    ::IPOPGAAKKAD* u_u_4_u_this; // 0x18
    ::System::UInt64 nextWaitEndTime; // 0x20
    ::System::UInt32 transferFloatingUnits; // 0x28
    ::System::UInt32 sparkleOccurZ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6B4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareSparkleOccur_b_u_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareSparkleOccur_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E6B56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrepareSparkleOccur>b__0"; using Fn = Fn_m_PrepareSparkleOccur_b_u_0; };
    ::System::Boolean m_PrepareSparkleOccur_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_U_U_C_U_DISPLAYCLASS55_0_PREPARESPARKLEOCCUR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_U_U_C_U_DISPLAYCLASS55_0_PREPARESPARKLEOCCUR_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPOPGAAKKAD__u_u_c_u_DisplayClass55_0) == 0x30, "IPOPGAAKKAD__u_u_c_u_DisplayClass55_0 size mismatch");
static_assert(offsetof(IPOPGAAKKAD__u_u_c_u_DisplayClass55_0, sparkleEntity) == 0x10, "IPOPGAAKKAD__u_u_c_u_DisplayClass55_0.sparkleEntity offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__u_u_c_u_DisplayClass55_0, u_u_4_u_this) == 0x18, "IPOPGAAKKAD__u_u_c_u_DisplayClass55_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__u_u_c_u_DisplayClass55_0, nextWaitEndTime) == 0x20, "IPOPGAAKKAD__u_u_c_u_DisplayClass55_0.nextWaitEndTime offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__u_u_c_u_DisplayClass55_0, transferFloatingUnits) == 0x28, "IPOPGAAKKAD__u_u_c_u_DisplayClass55_0.transferFloatingUnits offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__u_u_c_u_DisplayClass55_0, sparkleOccurZ) == 0x2C, "IPOPGAAKKAD__u_u_c_u_DisplayClass55_0.sparkleOccurZ offset mismatch");
UNITYSDK_DIAG_POP
