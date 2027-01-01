#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/IInterpolation.h"

#define SPINE_POW_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4ED70)
#define SPINE_POW_GET_POWER_OFFSET UNITYSDK_OFFSET(0x20E56B10)
#define SPINE_POW_SET_POWER_OFFSET UNITYSDK_OFFSET(0x20E56B20)
#define SPINE_POW_APPLY_OFFSET UNITYSDK_OFFSET(0x20E56B30)

namespace Spine {
namespace offsets {
struct Pow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41266u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Power_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4ED70u;
    static constexpr ::std::uintptr_t kRva_get_Power = 0x20E56B10u;
    static constexpr ::std::uintptr_t kRva_set_Power = 0x20E56B20u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E56B30u;
    static constexpr int kSlot_Apply = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Pow_TypeDefinitionIndex = 41266u;
#pragma pack(push, 1)
class Pow : public ::Spine::IInterpolation {
public:
    ::System::Single m_Power_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Power = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Power { static constexpr ::std::uintptr_t rva = 0x20E56B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Power"; using Fn = Fn_get_Power; };
    ::System::Single get_Power(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POW_GET_POWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POW_GET_POWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Power = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Power { static constexpr ::std::uintptr_t rva = 0x20E56B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Power"; using Fn = Fn_set_Power; };
    ::System::Void set_Power(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POW_SET_POWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POW_SET_POWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E56B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Single Apply(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POW_APPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POW_APPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_Apply(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Pow) == 0x18, "Pow size mismatch");
static_assert(offsetof(Pow, m_Power_k_u_BackingField) == 0x10, "Pow.m_Power_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
