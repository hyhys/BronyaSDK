#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define AMJAEAGBDJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1709C430)
#define AMJAEAGBDJM_POCDDLDAGAE_OFFSET UNITYSDK_OFFSET(0x1709C440)
#define AMJAEAGBDJM_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0x1709C4E0)
#define AMJAEAGBDJM_AJJFNDANCJH_OFFSET UNITYSDK_OFFSET(0x1709C4F0)

namespace offsets {
struct AMJAEAGBDJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80870u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x10u;
    static constexpr ::std::size_t kField_LDOLDOFGLCD = 0x18u;
    static constexpr ::std::size_t kField_m_EventType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709C430u;
    static constexpr ::std::uintptr_t kRva_POCDDLDAGAE = 0x1709C440u;
    static constexpr ::std::uintptr_t kRva_get_EventType = 0x1709C4E0u;
    static constexpr ::std::uintptr_t kRva_AJJFNDANCJH = 0x1709C4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMJAEAGBDJM_TypeDefinitionIndex = 80870u;
#pragma pack(push, 1)
class AMJAEAGBDJM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0_1 = ::AMJAEAGBDJM__u_u_c_u_DisplayClass1_0_1;
    ::System::Delegate* MBOEDFCNCJF; // 0x10
    ::Il2CppObject* LDOLDOFGLCD; // 0x18
    ::System::RuntimeTypeHandle m_EventType_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::RuntimeTypeHandle, ::System::Delegate*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::RuntimeTypeHandle a1, ::System::Delegate* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJAEAGBDJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeTypeHandle, ::System::Delegate*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJAEAGBDJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_POCDDLDAGAE = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_POCDDLDAGAE { static constexpr ::std::uintptr_t rva = 0x1709C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POCDDLDAGAE"; using Fn = Fn_POCDDLDAGAE; };
    ::Cysharp::Threading::Tasks::UniTask POCDDLDAGAE(::Il2CppObject* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJAEAGBDJM_POCDDLDAGAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJAEAGBDJM_POCDDLDAGAE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EventType = ::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventType { static constexpr ::std::uintptr_t rva = 0x1709C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventType"; using Fn = Fn_get_EventType; };
    ::System::RuntimeTypeHandle get_EventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJAEAGBDJM_GET_EVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeTypeHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJAEAGBDJM_GET_EVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJJFNDANCJH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AJJFNDANCJH { static constexpr ::std::uintptr_t rva = 0x1709C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJFNDANCJH"; using Fn = Fn_AJJFNDANCJH; };
    ::System::String* AJJFNDANCJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJAEAGBDJM_AJJFNDANCJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJAEAGBDJM_AJJFNDANCJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMJAEAGBDJM) == 0x28, "AMJAEAGBDJM size mismatch");
static_assert(offsetof(AMJAEAGBDJM, MBOEDFCNCJF) == 0x10, "AMJAEAGBDJM.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(AMJAEAGBDJM, LDOLDOFGLCD) == 0x18, "AMJAEAGBDJM.LDOLDOFGLCD offset mismatch");
static_assert(offsetof(AMJAEAGBDJM, m_EventType_k_u_BackingField) == 0x20, "AMJAEAGBDJM.m_EventType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
