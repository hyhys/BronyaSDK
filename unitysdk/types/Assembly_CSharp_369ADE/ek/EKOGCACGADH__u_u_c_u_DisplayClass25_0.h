#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKOGCACGADH_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F21400)
#define EKOGCACGADH_U_U_C_U_DISPLAYCLASS25_0_ASYNCLOADPARALLEL_B_0_OFFSET UNITYSDK_OFFSET(0x16F222C0)

namespace offsets {
struct EKOGCACGADH__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74540u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::size_t kField_total = 0x20u;
    static constexpr ::std::size_t kField_count = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F21400u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncLoadParallel_b_u_0 = 0x16F222C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKOGCACGADH__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 74540u;
#pragma pack(push, 1)
class EKOGCACGADH__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
    ::System::Int32 total; // 0x20
    ::System::Int32 count; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F21400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOGCACGADH_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOGCACGADH_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncLoadParallel_b_u_0 = ::System::Void (*)(void*, ::AHIJMGKPIMF*, const ::MethodInfo*);
    struct Hook_u_u_AsyncLoadParallel_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F222C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncLoadParallel>b__0"; using Fn = Fn_u_u_AsyncLoadParallel_b_u_0; };
    ::System::Void u_u_AsyncLoadParallel_b_u_0(::AHIJMGKPIMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOGCACGADH_U_U_C_U_DISPLAYCLASS25_0_ASYNCLOADPARALLEL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHIJMGKPIMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOGCACGADH_U_U_C_U_DISPLAYCLASS25_0_ASYNCLOADPARALLEL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKOGCACGADH__u_u_c_u_DisplayClass25_0) == 0x28, "EKOGCACGADH__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(EKOGCACGADH__u_u_c_u_DisplayClass25_0, callback) == 0x10, "EKOGCACGADH__u_u_c_u_DisplayClass25_0.callback offset mismatch");
static_assert(offsetof(EKOGCACGADH__u_u_c_u_DisplayClass25_0, u_u_9_u_0) == 0x18, "EKOGCACGADH__u_u_c_u_DisplayClass25_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(EKOGCACGADH__u_u_c_u_DisplayClass25_0, total) == 0x20, "EKOGCACGADH__u_u_c_u_DisplayClass25_0.total offset mismatch");
static_assert(offsetof(EKOGCACGADH__u_u_c_u_DisplayClass25_0, count) == 0x24, "EKOGCACGADH__u_u_c_u_DisplayClass25_0.count offset mismatch");
UNITYSDK_DIAG_POP
