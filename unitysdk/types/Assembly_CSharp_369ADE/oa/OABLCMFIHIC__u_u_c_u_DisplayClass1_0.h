#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OABLCMFIHIC_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDDAB30)
#define OABLCMFIHIC_U_U_C_U_DISPLAYCLASS1_0_GETATTACHMENTDATA_B_0_OFFSET UNITYSDK_OFFSET(0xCDDB6F0)

namespace offsets {
struct OABLCMFIHIC__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64942u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDDAB30u;
    static constexpr ::std::uintptr_t kRva_m_GetAttachmentData_b_u_0 = 0xCDDB6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OABLCMFIHIC__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 64942u;
#pragma pack(push, 1)
class OABLCMFIHIC__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::UInt32 x; // 0x10
    ::System::UInt32 y; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDDAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAttachmentData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::AlleyBuffGridItemData*, const ::MethodInfo*);
    struct Hook_m_GetAttachmentData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDDB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAttachmentData>b__0"; using Fn = Fn_m_GetAttachmentData_b_u_0; };
    ::System::Boolean m_GetAttachmentData_b_u_0(::RPG::GameCore::AlleyBuffGridItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABLCMFIHIC_U_U_C_U_DISPLAYCLASS1_0_GETATTACHMENTDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AlleyBuffGridItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABLCMFIHIC_U_U_C_U_DISPLAYCLASS1_0_GETATTACHMENTDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OABLCMFIHIC__u_u_c_u_DisplayClass1_0) == 0x18, "OABLCMFIHIC__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(OABLCMFIHIC__u_u_c_u_DisplayClass1_0, x) == 0x10, "OABLCMFIHIC__u_u_c_u_DisplayClass1_0.x offset mismatch");
static_assert(offsetof(OABLCMFIHIC__u_u_c_u_DisplayClass1_0, y) == 0x14, "OABLCMFIHIC__u_u_c_u_DisplayClass1_0.y offset mismatch");
UNITYSDK_DIAG_POP
