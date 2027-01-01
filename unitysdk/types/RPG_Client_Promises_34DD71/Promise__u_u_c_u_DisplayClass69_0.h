#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEFA00)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_RACE_B_0_OFFSET UNITYSDK_OFFSET(0x1EBF0FF0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_RACE_B_2_OFFSET UNITYSDK_OFFSET(0x1EBF12A0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_RACE_B_3_OFFSET UNITYSDK_OFFSET(0x1EBF12D0)

namespace RPG::Client::Promises {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass69_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10065u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x10u;
    static constexpr ::std::size_t kField_progress = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x20u;
    static constexpr ::std::size_t kField_resultPromise = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEFA00u;
    static constexpr ::std::uintptr_t kRva_m_Race_b_u_0 = 0x1EBF0FF0u;
    static constexpr ::std::uintptr_t kRva_m_Race_b_u_2 = 0x1EBF12A0u;
    static constexpr ::std::uintptr_t kRva_m_Race_b_u_3 = 0x1EBF12D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass69_0_TypeDefinitionIndex = 10065u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass69_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_2; // 0x10
    ::Il2CppArray<::System::Single>* progress; // 0x18
    ::System::Action* u_u_9_u_3; // 0x20
    ::RPG::Client::Promises::Promise* resultPromise; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Race_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::Promises::IPromise*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Race_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EBF0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Race>b__0"; using Fn = Fn_m_Race_b_u_0; };
    ::System::Void m_Race_b_u_0(::RPG::Client::Promises::IPromise* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_RACE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::IPromise*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_RACE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Race_b_u_2 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Race_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1EBF12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Race>b__2"; using Fn = Fn_m_Race_b_u_2; };
    ::System::Void m_Race_b_u_2(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_RACE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_RACE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Race_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Race_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1EBF12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Race>b__3"; using Fn = Fn_m_Race_b_u_3; };
    ::System::Void m_Race_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_RACE_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS69_0_RACE_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass69_0) == 0x30, "Promise__u_u_c_u_DisplayClass69_0 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass69_0, u_u_9_u_2) == 0x10, "Promise__u_u_c_u_DisplayClass69_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass69_0, progress) == 0x18, "Promise__u_u_c_u_DisplayClass69_0.progress offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass69_0, u_u_9_u_3) == 0x20, "Promise__u_u_c_u_DisplayClass69_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass69_0, resultPromise) == 0x28, "Promise__u_u_c_u_DisplayClass69_0.resultPromise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
