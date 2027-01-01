#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_DEFAULTEXECUTIONORDER_CTOR_OFFSET UNITYSDK_OFFSET(0x215902B0)
#define UNITYENGINE_DEFAULTEXECUTIONORDER_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x215902C0)

namespace UnityEngine {
namespace offsets {
struct DefaultExecutionOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4311u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Order = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215902B0u;
    static constexpr ::std::uintptr_t kRva_get_order = 0x215902C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultExecutionOrder_TypeDefinitionIndex = 4311u;
#pragma pack(push, 1)
class DefaultExecutionOrder : public ::System::Attribute {
public:
    ::System::Int32 m_Order; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215902B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTEXECUTIONORDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTEXECUTIONORDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_order { static constexpr ::std::uintptr_t rva = 0x215902C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_order"; using Fn = Fn_get_order; };
    ::System::Int32 get_order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTEXECUTIONORDER_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTEXECUTIONORDER_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultExecutionOrder) == 0x18, "DefaultExecutionOrder size mismatch");
static_assert(offsetof(DefaultExecutionOrder, m_Order) == 0x10, "DefaultExecutionOrder.m_Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
