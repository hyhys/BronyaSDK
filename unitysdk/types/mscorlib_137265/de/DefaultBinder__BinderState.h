#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DEFAULTBINDER_BINDERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E18CE10)

namespace System {
namespace offsets {
struct DefaultBinder__BinderState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 230u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_argsMap = 0x10u;
    static constexpr ::std::size_t kField_m_isParamArray = 0x18u;
    static constexpr ::std::size_t kField_m_originalSize = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E18CE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultBinder__BinderState_TypeDefinitionIndex = 230u;
#pragma pack(push, 1)
class DefaultBinder__BinderState : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* m_argsMap; // 0x10
    ::System::Boolean m_isParamArray; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_originalSize; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E18CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_BINDERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_BINDERSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultBinder__BinderState) == 0x20, "DefaultBinder__BinderState size mismatch");
static_assert(offsetof(DefaultBinder__BinderState, m_argsMap) == 0x10, "DefaultBinder__BinderState.m_argsMap offset mismatch");
static_assert(offsetof(DefaultBinder__BinderState, m_isParamArray) == 0x18, "DefaultBinder__BinderState.m_isParamArray offset mismatch");
static_assert(offsetof(DefaultBinder__BinderState, m_originalSize) == 0x1C, "DefaultBinder__BinderState.m_originalSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
