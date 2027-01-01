#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF0B80)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_1_ALL_B_1_OFFSET UNITYSDK_OFFSET(0x1EBF0BC0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_1_ALL_B_2_OFFSET UNITYSDK_OFFSET(0x1EBF0C30)

namespace RPG::Client::Promises {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass62_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10059u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF0B80u;
    static constexpr ::std::uintptr_t kRva_m_All_b_u_1 = 0x1EBF0BC0u;
    static constexpr ::std::uintptr_t kRva_m_All_b_u_2 = 0x1EBF0C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass62_1_TypeDefinitionIndex = 10059u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass62_1 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass62_0* CS_u_8_u_locals1; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_All_b_u_1 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_All_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1EBF0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<All>b__1"; using Fn = Fn_m_All_b_u_1; };
    ::System::Void m_All_b_u_1(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_1_ALL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_1_ALL_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_All_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_All_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1EBF0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<All>b__2"; using Fn = Fn_m_All_b_u_2; };
    ::System::Void m_All_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_1_ALL_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_1_ALL_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass62_1) == 0x20, "Promise__u_u_c_u_DisplayClass62_1 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass62_1, CS_u_8_u_locals1) == 0x10, "Promise__u_u_c_u_DisplayClass62_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass62_1, index) == 0x18, "Promise__u_u_c_u_DisplayClass62_1.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
