#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/pl/PLHLAIJKMOD.h"

#define DGHDHELLBBC_CTOR_OFFSET UNITYSDK_OFFSET(0x10362920)
#define DGHDHELLBBC_GET_MOLD_OFFSET UNITYSDK_OFFSET(0x103628D0)
#define DGHDHELLBBC_SET_MOLD_OFFSET UNITYSDK_OFFSET(0x103628E0)
#define DGHDHELLBBC_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x103628F0)
#define DGHDHELLBBC_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x10362910)

namespace offsets {
struct DGHDHELLBBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84175u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mold_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Transform_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10362920u;
    static constexpr ::std::uintptr_t kRva_get_Mold = 0x103628D0u;
    static constexpr ::std::uintptr_t kRva_set_Mold = 0x103628E0u;
    static constexpr ::std::uintptr_t kRva_get_Transform = 0x103628F0u;
    static constexpr ::std::uintptr_t kRva_set_Transform = 0x10362910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGHDHELLBBC_TypeDefinitionIndex = 84175u;
#pragma pack(push, 1)
class DGHDHELLBBC : public ::Il2CppObject {
public:
    ::CHGHIALKMFM* m_Mold_k_u_BackingField; // 0x10
    ::PLHLAIJKMOD m_Transform_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10362920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGHDHELLBBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGHDHELLBBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mold = ::CHGHIALKMFM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mold { static constexpr ::std::uintptr_t rva = 0x103628D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mold"; using Fn = Fn_get_Mold; };
    ::CHGHIALKMFM* get_Mold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGHDHELLBBC_GET_MOLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHGHIALKMFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGHDHELLBBC_GET_MOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mold = ::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_set_Mold { static constexpr ::std::uintptr_t rva = 0x103628E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mold"; using Fn = Fn_set_Mold; };
    ::System::Void set_Mold(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGHDHELLBBC_SET_MOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGHDHELLBBC_SET_MOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Transform = ::PLHLAIJKMOD (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transform { static constexpr ::std::uintptr_t rva = 0x103628F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Transform"; using Fn = Fn_get_Transform; };
    ::PLHLAIJKMOD get_Transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGHDHELLBBC_GET_TRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PLHLAIJKMOD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGHDHELLBBC_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Transform = ::System::Void (*)(void*, ::PLHLAIJKMOD, const ::MethodInfo*);
    struct Hook_set_Transform { static constexpr ::std::uintptr_t rva = 0x10362910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Transform"; using Fn = Fn_set_Transform; };
    ::System::Void set_Transform(::PLHLAIJKMOD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGHDHELLBBC_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLHLAIJKMOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGHDHELLBBC_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGHDHELLBBC) == 0x28, "DGHDHELLBBC size mismatch");
static_assert(offsetof(DGHDHELLBBC, m_Mold_k_u_BackingField) == 0x10, "DGHDHELLBBC.m_Mold_k_u_BackingField offset mismatch");
static_assert(offsetof(DGHDHELLBBC, m_Transform_k_u_BackingField) == 0x18, "DGHDHELLBBC.m_Transform_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
