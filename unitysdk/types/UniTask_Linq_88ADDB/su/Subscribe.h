#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_CCTOR_OFFSET UNITYSDK_OFFSET(0x212B5A90)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Subscribe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47458u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NopCompleted = 0x11C0u;
    static constexpr ::std::uint32_t kStatic_NopError = 0x11C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212B5A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Subscribe_TypeDefinitionIndex = 47458u;
#pragma pack(push, 1)
class Subscribe : public ::Il2CppObject {
public:
    using u_u_c = ::Cysharp::Threading::Tasks::Linq::Subscribe__u_u_c;
    using m_SubscribeAwaitCore_d_u_6_1 = ::Cysharp::Threading::Tasks::Linq::Subscribe__m_SubscribeAwaitCore_d_u_6_1;
    using m_SubscribeAwaitCore_d_u_7_1 = ::Cysharp::Threading::Tasks::Linq::Subscribe__m_SubscribeAwaitCore_d_u_7_1;
    using m_SubscribeCore_d_u_2_1 = ::Cysharp::Threading::Tasks::Linq::Subscribe__m_SubscribeCore_d_u_2_1;
    using m_SubscribeCore_d_u_3_1 = ::Cysharp::Threading::Tasks::Linq::Subscribe__m_SubscribeCore_d_u_3_1;
    using m_SubscribeCore_d_u_4_1 = ::Cysharp::Threading::Tasks::Linq::Subscribe__m_SubscribeCore_d_u_4_1;
    using m_SubscribeCore_d_u_5_1 = ::Cysharp::Threading::Tasks::Linq::Subscribe__m_SubscribeCore_d_u_5_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_NopCompleted() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Subscribe_TypeDefinitionIndex, 0x11C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_NopError() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Subscribe_TypeDefinitionIndex, 0x11C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212B5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_SUBSCRIBE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Subscribe) == 0x10, "Subscribe size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
