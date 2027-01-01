#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS65_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF0EC0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS65_1_SEQUENCE_B_1_OFFSET UNITYSDK_OFFSET(0x1EBF0ED0)
#define RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS65_1_SEQUENCE_B_2_OFFSET UNITYSDK_OFFSET(0x1EBF0F40)

namespace RPG::Client::Promises {
namespace offsets {
struct Promise__u_u_c_u_DisplayClass65_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10062u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fn = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::size_t kField_itemSequence = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF0EC0u;
    static constexpr ::std::uintptr_t kRva_m_Sequence_b_u_1 = 0x1EBF0ED0u;
    static constexpr ::std::uintptr_t kRva_m_Sequence_b_u_2 = 0x1EBF0F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__u_u_c_u_DisplayClass65_1_TypeDefinitionIndex = 10062u;
#pragma pack(push, 1)
class Promise__u_u_c_u_DisplayClass65_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* fn; // 0x10
    ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass65_0* CS_u_8_u_locals1; // 0x18
    ::System::Int32 itemSequence; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS65_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS65_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sequence_b_u_1 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Sequence_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1EBF0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sequence>b__1"; using Fn = Fn_m_Sequence_b_u_1; };
    ::RPG::Client::Promises::IPromise* m_Sequence_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS65_1_SEQUENCE_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS65_1_SEQUENCE_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sequence_b_u_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_Sequence_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1EBF0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sequence>b__2"; using Fn = Fn_m_Sequence_b_u_2; };
    ::System::Void m_Sequence_b_u_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS65_1_SEQUENCE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_U_U_C_U_DISPLAYCLASS65_1_SEQUENCE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__u_u_c_u_DisplayClass65_1) == 0x28, "Promise__u_u_c_u_DisplayClass65_1 size mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass65_1, fn) == 0x10, "Promise__u_u_c_u_DisplayClass65_1.fn offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass65_1, CS_u_8_u_locals1) == 0x18, "Promise__u_u_c_u_DisplayClass65_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(Promise__u_u_c_u_DisplayClass65_1, itemSequence) == 0x20, "Promise__u_u_c_u_DisplayClass65_1.itemSequence offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
