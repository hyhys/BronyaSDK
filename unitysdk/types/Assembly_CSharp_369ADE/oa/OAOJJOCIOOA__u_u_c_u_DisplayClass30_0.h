#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF5220)
#define OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS30_0_ACQUIRETEMPORARYSUBSTAGE_B_0_OFFSET UNITYSDK_OFFSET(0xCDF8120)

namespace offsets {
struct OAOJJOCIOOA__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63098u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_leaseID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF5220u;
    static constexpr ::std::uintptr_t kRva_m_AcquireTemporarySubStage_b_u_0 = 0xCDF8120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAOJJOCIOOA__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 63098u;
#pragma pack(push, 1)
class OAOJJOCIOOA__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::OAOJJOCIOOA* u_u_4_u_this; // 0x10
    ::System::Int64 leaseID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AcquireTemporarySubStage_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_AcquireTemporarySubStage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDF8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AcquireTemporarySubStage>b__0"; using Fn = Fn_m_AcquireTemporarySubStage_b_u_0; };
    ::Il2CppObject* m_AcquireTemporarySubStage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS30_0_ACQUIRETEMPORARYSUBSTAGE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS30_0_ACQUIRETEMPORARYSUBSTAGE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAOJJOCIOOA__u_u_c_u_DisplayClass30_0) == 0x20, "OAOJJOCIOOA__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(OAOJJOCIOOA__u_u_c_u_DisplayClass30_0, u_u_4_u_this) == 0x10, "OAOJJOCIOOA__u_u_c_u_DisplayClass30_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__u_u_c_u_DisplayClass30_0, leaseID) == 0x18, "OAOJJOCIOOA__u_u_c_u_DisplayClass30_0.leaseID offset mismatch");
UNITYSDK_DIAG_POP
