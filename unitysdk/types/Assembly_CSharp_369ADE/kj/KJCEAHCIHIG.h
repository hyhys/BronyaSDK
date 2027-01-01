#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KJCEAHCIHIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CD750)
#define KJCEAHCIHIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC3CD710)
#define KJCEAHCIHIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC3CD720)
#define KJCEAHCIHIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC3CD730)
#define KJCEAHCIHIG_SET_DESC_OFFSET UNITYSDK_OFFSET(0xC3CD740)

namespace offsets {
struct KJCEAHCIHIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85318u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3CD750u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC3CD710u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC3CD720u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xC3CD730u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xC3CD740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJCEAHCIHIG_TypeDefinitionIndex = 85318u;
#pragma pack(push, 1)
class KJCEAHCIHIG : public ::Il2CppObject {
public:
    ::System::String* m_Desc_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3CD750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCEAHCIHIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCEAHCIHIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC3CD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCEAHCIHIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCEAHCIHIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC3CD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCEAHCIHIG_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCEAHCIHIG_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xC3CD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCEAHCIHIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCEAHCIHIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xC3CD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJCEAHCIHIG_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJCEAHCIHIG_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJCEAHCIHIG) == 0x28, "KJCEAHCIHIG size mismatch");
static_assert(offsetof(KJCEAHCIHIG, m_Desc_k_u_BackingField) == 0x10, "KJCEAHCIHIG.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(KJCEAHCIHIG, m_Name_k_u_BackingField) == 0x18, "KJCEAHCIHIG.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
