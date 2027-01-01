#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNGAKGHOLFK_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A82E0)
#define LNGAKGHOLFK_GET_CARDINDEX_OFFSET UNITYSDK_OFFSET(0xC7A82F0)
#define LNGAKGHOLFK_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC7A8300)

namespace offsets {
struct LNGAKGHOLFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85422u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A82E0u;
    static constexpr ::std::uintptr_t kRva_get_CardIndex = 0xC7A82F0u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xC7A8300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNGAKGHOLFK_TypeDefinitionIndex = 85422u;
#pragma pack(push, 1)
class LNGAKGHOLFK : public ::Il2CppObject {
public:
    ::System::Int32 m_CardIndex_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGAKGHOLFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGAKGHOLFK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardIndex { static constexpr ::std::uintptr_t rva = 0xC7A82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardIndex"; using Fn = Fn_get_CardIndex; };
    ::System::Int32 get_CardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGAKGHOLFK_GET_CARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGAKGHOLFK_GET_CARDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xC7A8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGAKGHOLFK_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGAKGHOLFK_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNGAKGHOLFK) == 0x18, "LNGAKGHOLFK size mismatch");
static_assert(offsetof(LNGAKGHOLFK, m_CardIndex_k_u_BackingField) == 0x10, "LNGAKGHOLFK.m_CardIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
