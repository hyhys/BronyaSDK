#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEF1B0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_0_ALL_B_0_OFFSET UNITYSDK_OFFSET(0x1EBF0930)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_0_ALL_B_3_OFFSET UNITYSDK_OFFSET(0x1EBF0B90)

namespace RPG::Client::Promises {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass62_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10058u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x10u;
    static constexpr ::std::size_t kField_progress = 0x18u;
    static constexpr ::std::size_t kField_resultPromise = 0x20u;
    static constexpr ::std::size_t kField_remainingCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEF1B0u;
    static constexpr ::std::uintptr_t kRva_m_All_b_u_0 = 0x1EBF0930u;
    static constexpr ::std::uintptr_t kRva_m_All_b_u_3 = 0x1EBF0B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass62_0_TypeDefinitionIndex = 10058u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass62_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_3; // 0x10
    ::Il2CppArray<::System::Single>* progress; // 0x18
    ::RPG::Client::Promises::Promise* resultPromise; // 0x20
    ::System::Int32 remainingCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_All_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::Promises::IPromise*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_All_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EBF0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<All>b__0"; using Fn = Fn_m_All_b_u_0; };
    ::System::Void m_All_b_u_0(::RPG::Client::Promises::IPromise* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_0_ALL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::IPromise*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_0_ALL_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_All_b_u_3 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_All_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1EBF0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<All>b__3"; using Fn = Fn_m_All_b_u_3; };
    ::System::Void m_All_b_u_3(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_0_ALL_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS62_0_ALL_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass62_0) == 0x30, "Promise__u_u_c_u_DisplayClass62_0 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass62_0, u_u_9_u_3) == 0x10, "Promise__u_u_c_u_DisplayClass62_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass62_0, progress) == 0x18, "Promise__u_u_c_u_DisplayClass62_0.progress offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass62_0, resultPromise) == 0x20, "Promise__u_u_c_u_DisplayClass62_0.resultPromise offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass62_0, remainingCount) == 0x28, "Promise__u_u_c_u_DisplayClass62_0.remainingCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
