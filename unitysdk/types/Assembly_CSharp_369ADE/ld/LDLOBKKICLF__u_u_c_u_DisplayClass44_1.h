#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC61F850)
#define LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_1_CREATE_B_5_OFFSET UNITYSDK_OFFSET(0xC61F860)

namespace offsets {
struct LDLOBKKICLF__u_u_c_u_DisplayClass44_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88029u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_instanceID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC61F850u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_5 = 0xC61F860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDLOBKKICLF__u_u_c_u_DisplayClass44_1_TypeDefinitionIndex = 88029u;
#pragma pack(push, 1)
class LDLOBKKICLF__u_u_c_u_DisplayClass44_1 : public ::Il2CppObject {
public:
    ::System::Int32 instanceID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC61F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_5 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_5 { static constexpr ::std::uintptr_t rva = 0xC61F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__5"; using Fn = Fn_m_Create_b_u_5; };
    ::System::Boolean m_Create_b_u_5(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_1_CREATE_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLOBKKICLF_U_U_C_U_DISPLAYCLASS44_1_CREATE_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDLOBKKICLF__u_u_c_u_DisplayClass44_1) == 0x18, "LDLOBKKICLF__u_u_c_u_DisplayClass44_1 size mismatch");
static_assert(offsetof(LDLOBKKICLF__u_u_c_u_DisplayClass44_1, instanceID) == 0x10, "LDLOBKKICLF__u_u_c_u_DisplayClass44_1.instanceID offset mismatch");
UNITYSDK_DIAG_POP
