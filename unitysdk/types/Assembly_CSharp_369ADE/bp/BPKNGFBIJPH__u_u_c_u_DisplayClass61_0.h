#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPKNGFBIJPH_U_U_C_U_DISPLAYCLASS61_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD1605E0)
#define BPKNGFBIJPH_U_U_C_U_DISPLAYCLASS61_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xD160C60)
#define BPKNGFBIJPH_U_U_C_U_DISPLAYCLASS61_0_CREATE_B_1_OFFSET UNITYSDK_OFFSET(0xD160C70)

namespace offsets {
struct BPKNGFBIJPH__u_u_c_u_DisplayClass61_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88126u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_instanceID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1605E0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xD160C60u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1 = 0xD160C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPKNGFBIJPH__u_u_c_u_DisplayClass61_0_TypeDefinitionIndex = 88126u;
#pragma pack(push, 1)
class BPKNGFBIJPH__u_u_c_u_DisplayClass61_0 : public ::Il2CppObject {
public:
    ::System::UInt32 instanceID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1605E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKNGFBIJPH_U_U_C_U_DISPLAYCLASS61_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKNGFBIJPH_U_U_C_U_DISPLAYCLASS61_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD160C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Boolean m_Create_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKNGFBIJPH_U_U_C_U_DISPLAYCLASS61_0_CREATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKNGFBIJPH_U_U_C_U_DISPLAYCLASS61_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD160C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1"; using Fn = Fn_m_Create_b_u_1; };
    ::System::Boolean m_Create_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKNGFBIJPH_U_U_C_U_DISPLAYCLASS61_0_CREATE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKNGFBIJPH_U_U_C_U_DISPLAYCLASS61_0_CREATE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPKNGFBIJPH__u_u_c_u_DisplayClass61_0) == 0x18, "BPKNGFBIJPH__u_u_c_u_DisplayClass61_0 size mismatch");
static_assert(offsetof(BPKNGFBIJPH__u_u_c_u_DisplayClass61_0, instanceID) == 0x10, "BPKNGFBIJPH__u_u_c_u_DisplayClass61_0.instanceID offset mismatch");
UNITYSDK_DIAG_POP
