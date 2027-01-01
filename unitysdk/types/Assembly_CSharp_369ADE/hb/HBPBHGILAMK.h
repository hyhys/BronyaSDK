#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBPBHGILAMK_CTOR_OFFSET UNITYSDK_OFFSET(0x17677840)
#define HBPBHGILAMK_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0x17677830)

namespace offsets {
struct HBPBHGILAMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79135u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Response_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17677840u;
    static constexpr ::std::uintptr_t kRva_get_Response = 0x17677830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBPBHGILAMK_TypeDefinitionIndex = 79135u;
#pragma pack(push, 1)
class HBPBHGILAMK : public ::Il2CppObject {
public:
    ::DOJOHDFGJLB* m_Response_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DOJOHDFGJLB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17677840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DOJOHDFGJLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPBHGILAMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOJOHDFGJLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPBHGILAMK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Response = ::DOJOHDFGJLB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Response { static constexpr ::std::uintptr_t rva = 0x17677830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Response"; using Fn = Fn_get_Response; };
    ::DOJOHDFGJLB* get_Response(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPBHGILAMK_GET_RESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOJOHDFGJLB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPBHGILAMK_GET_RESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBPBHGILAMK) == 0x18, "HBPBHGILAMK size mismatch");
static_assert(offsetof(HBPBHGILAMK, m_Response_k_u_BackingField) == 0x10, "HBPBHGILAMK.m_Response_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
