#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/pr/PropertyChangedEventArgs.h"

#define HFIHEEMCCEO_CTOR_OFFSET UNITYSDK_OFFSET(0x177361E0)
#define HFIHEEMCCEO_GET_ROLEUID_OFFSET UNITYSDK_OFFSET(0x17736220)

namespace offsets {
struct HFIHEEMCCEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67282u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoleUID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177361E0u;
    static constexpr ::std::uintptr_t kRva_get_RoleUID = 0x17736220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFIHEEMCCEO_TypeDefinitionIndex = 67282u;
#pragma pack(push, 1)
class HFIHEEMCCEO : public ::System::ComponentModel::PropertyChangedEventArgs {
public:
    ::System::UInt32 m_RoleUID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177361E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIHEEMCCEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIHEEMCCEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RoleUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleUID { static constexpr ::std::uintptr_t rva = 0x17736220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleUID"; using Fn = Fn_get_RoleUID; };
    ::System::UInt32 get_RoleUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIHEEMCCEO_GET_ROLEUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIHEEMCCEO_GET_ROLEUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFIHEEMCCEO) == 0x20, "HFIHEEMCCEO size mismatch");
static_assert(offsetof(HFIHEEMCCEO, m_RoleUID_k_u_BackingField) == 0x18, "HFIHEEMCCEO.m_RoleUID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
