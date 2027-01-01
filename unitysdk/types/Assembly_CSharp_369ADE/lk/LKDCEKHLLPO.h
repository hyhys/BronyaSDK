#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDMAOFKFDEE.h"

#define LKDCEKHLLPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC72DA30)
#define LKDCEKHLLPO_GET_HIT_OFFSET UNITYSDK_OFFSET(0xC72DA40)

namespace offsets {
struct LKDCEKHLLPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81106u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Hit_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC72DA30u;
    static constexpr ::std::uintptr_t kRva_get_Hit = 0xC72DA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKDCEKHLLPO_TypeDefinitionIndex = 81106u;
#pragma pack(push, 1)
class LKDCEKHLLPO : public ::CDMAOFKFDEE {
public:
    ::APGANJFJAGL* m_Hit_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APGANJFJAGL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC72DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APGANJFJAGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKDCEKHLLPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APGANJFJAGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKDCEKHLLPO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hit = ::APGANJFJAGL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hit { static constexpr ::std::uintptr_t rva = 0xC72DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hit"; using Fn = Fn_get_Hit; };
    ::APGANJFJAGL* get_Hit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKDCEKHLLPO_GET_HIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APGANJFJAGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKDCEKHLLPO_GET_HIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKDCEKHLLPO) == 0x18, "LKDCEKHLLPO size mismatch");
static_assert(offsetof(LKDCEKHLLPO, m_Hit_k_u_BackingField) == 0x10, "LKDCEKHLLPO.m_Hit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
