#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x212B5BB0)
#define CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x212B5BF0)
#define CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CCTOR_B_8_0_OFFSET UNITYSDK_OFFSET(0x212B5C00)
#define CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CCTOR_B_8_1_OFFSET UNITYSDK_OFFSET(0x212B5C10)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Subscribe__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47459u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212B5BB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212B5BF0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_8_0 = 0x212B5C00u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_8_1 = 0x212B5C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Subscribe__u_u_c_TypeDefinitionIndex = 47459u;
#pragma pack(push, 1)
class Subscribe__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cysharp::Threading::Tasks::Linq::Subscribe__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Cysharp::Threading::Tasks::Linq::Subscribe__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Subscribe__u_u_c_TypeDefinitionIndex, 0x11B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212B5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212B5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_8_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x212B5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__8_0"; using Fn = Fn_u_u_cctor_b_u_8_0; };
    ::System::Void u_u_cctor_b_u_8_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CCTOR_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CCTOR_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_8_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x212B5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__8_1"; using Fn = Fn_u_u_cctor_b_u_8_1; };
    ::System::Void u_u_cctor_b_u_8_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CCTOR_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_U_U_C_CCTOR_B_8_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Subscribe__u_u_c) == 0x10, "Subscribe__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
