#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APLNKIAIFEA__KFAIOCOJFEL.h"

#define APLNKIAIFEA_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1769AB40)
#define APLNKIAIFEA_U_U_C_U_DISPLAYCLASS3_1_DEVELOPCARASYNC_B_1_OFFSET UNITYSDK_OFFSET(0x1769AB50)

namespace offsets {
struct APLNKIAIFEA__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87266u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_syncResult = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x20u;
    static constexpr ::std::size_t kField_oldPartID = 0x28u;
    static constexpr ::std::size_t kField_newPartID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1769AB40u;
    static constexpr ::std::uintptr_t kRva_m_DevelopCarAsync_b_u_1 = 0x1769AB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APLNKIAIFEA__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 87266u;
#pragma pack(push, 1)
class APLNKIAIFEA__u_u_c_u_DisplayClass3_1 : public ::Il2CppObject {
public:
    ::APLNKIAIFEA__KFAIOCOJFEL syncResult; // 0x10
    ::APLNKIAIFEA__u_u_c_u_DisplayClass3_0* CS_u_8_u_locals1; // 0x20
    ::System::UInt32 oldPartID; // 0x28
    ::System::UInt32 newPartID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1769AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLNKIAIFEA_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLNKIAIFEA_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DevelopCarAsync_b_u_1 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_DevelopCarAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1769AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DevelopCarAsync>b__1"; using Fn = Fn_m_DevelopCarAsync_b_u_1; };
    ::RPG::Client::Promises::IPromise* m_DevelopCarAsync_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLNKIAIFEA_U_U_C_U_DISPLAYCLASS3_1_DEVELOPCARASYNC_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLNKIAIFEA_U_U_C_U_DISPLAYCLASS3_1_DEVELOPCARASYNC_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APLNKIAIFEA__u_u_c_u_DisplayClass3_1) == 0x30, "APLNKIAIFEA__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass3_1, syncResult) == 0x10, "APLNKIAIFEA__u_u_c_u_DisplayClass3_1.syncResult offset mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass3_1, CS_u_8_u_locals1) == 0x20, "APLNKIAIFEA__u_u_c_u_DisplayClass3_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass3_1, oldPartID) == 0x28, "APLNKIAIFEA__u_u_c_u_DisplayClass3_1.oldPartID offset mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass3_1, newPartID) == 0x2C, "APLNKIAIFEA__u_u_c_u_DisplayClass3_1.newPartID offset mismatch");
UNITYSDK_DIAG_POP
