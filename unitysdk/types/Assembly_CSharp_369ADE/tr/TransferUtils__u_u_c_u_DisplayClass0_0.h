#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRANSFERUTILS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF76F0B0)
#define RPG_CLIENT_TRANSFERUTILS_U_U_C_U_DISPLAYCLASS0_0_TRANSFERCHECK_B_0_OFFSET UNITYSDK_OFFSET(0xF76F0C0)
#define RPG_CLIENT_TRANSFERUTILS_U_U_C_U_DISPLAYCLASS0_0_TRANSFERCHECK_B_1_OFFSET UNITYSDK_OFFSET(0xF76F0E0)

namespace RPG::Client {
namespace offsets {
struct TransferUtils__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71326u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF76F0B0u;
    static constexpr ::std::uintptr_t kRva_m_TransferCheck_b_u_0 = 0xF76F0C0u;
    static constexpr ::std::uintptr_t kRva_m_TransferCheck_b_u_1 = 0xF76F0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransferUtils__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 71326u;
#pragma pack(push, 1)
class TransferUtils__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF76F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERUTILS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERUTILS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferCheck_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TransferCheck_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF76F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferCheck>b__0"; using Fn = Fn_m_TransferCheck_b_u_0; };
    ::System::Void m_TransferCheck_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERUTILS_U_U_C_U_DISPLAYCLASS0_0_TRANSFERCHECK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERUTILS_U_U_C_U_DISPLAYCLASS0_0_TRANSFERCHECK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TransferCheck_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TransferCheck_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF76F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferCheck>b__1"; using Fn = Fn_m_TransferCheck_b_u_1; };
    ::System::Void m_TransferCheck_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERUTILS_U_U_C_U_DISPLAYCLASS0_0_TRANSFERCHECK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERUTILS_U_U_C_U_DISPLAYCLASS0_0_TRANSFERCHECK_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransferUtils__u_u_c_u_DisplayClass0_0) == 0x18, "TransferUtils__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(TransferUtils__u_u_c_u_DisplayClass0_0, callback) == 0x10, "TransferUtils__u_u_c_u_DisplayClass0_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
