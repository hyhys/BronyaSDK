#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define CEMMGHAFEGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC29330)
#define CEMMGHAFEGO_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x1FC29320)

namespace offsets {
struct CEMMGHAFEGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11048u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC29330u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x1FC29320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEMMGHAFEGO_TypeDefinitionIndex = 11048u;
#pragma pack(push, 1)
class CEMMGHAFEGO : public ::System::Attribute {
public:
    ::System::Int32 m_Order_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC29330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEMMGHAFEGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEMMGHAFEGO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x1FC29320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEMMGHAFEGO_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEMMGHAFEGO_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEMMGHAFEGO) == 0x18, "CEMMGHAFEGO size mismatch");
static_assert(offsetof(CEMMGHAFEGO, m_Order_k_u_BackingField) == 0x10, "CEMMGHAFEGO.m_Order_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
