#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEALAGIGPFB_LOKLCJEEPPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC03E5F0)
#define JEALAGIGPFB_LOKLCJEEPPN_GET_OWNERREF_OFFSET UNITYSDK_OFFSET(0xC03FE20)
#define JEALAGIGPFB_LOKLCJEEPPN_SET_OWNERREF_OFFSET UNITYSDK_OFFSET(0xC03FE30)
#define JEALAGIGPFB_LOKLCJEEPPN_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xC03FE40)
#define JEALAGIGPFB_LOKLCJEEPPN_SET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xC03FE50)

namespace offsets {
struct JEALAGIGPFB__LOKLCJEEPPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59795u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerRef_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03E5F0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerRef = 0xC03FE20u;
    static constexpr ::std::uintptr_t kRva_set_OwnerRef = 0xC03FE30u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0xC03FE40u;
    static constexpr ::std::uintptr_t kRva_set_UniqueName = 0xC03FE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEALAGIGPFB__LOKLCJEEPPN_TypeDefinitionIndex = 59795u;
#pragma pack(push, 1)
class JEALAGIGPFB__LOKLCJEEPPN : public ::Il2CppObject {
public:
    ::System::String* m_UniqueName_k_u_BackingField; // 0x10
    ::RPG::GameCore::GameEntity* m_OwnerRef_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_LOKLCJEEPPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_LOKLCJEEPPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerRef = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerRef { static constexpr ::std::uintptr_t rva = 0xC03FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerRef"; using Fn = Fn_get_OwnerRef; };
    ::RPG::GameCore::GameEntity* get_OwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_LOKLCJEEPPN_GET_OWNERREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_LOKLCJEEPPN_GET_OWNERREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerRef = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_OwnerRef { static constexpr ::std::uintptr_t rva = 0xC03FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerRef"; using Fn = Fn_set_OwnerRef; };
    ::System::Void set_OwnerRef(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_LOKLCJEEPPN_SET_OWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_LOKLCJEEPPN_SET_OWNERREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0xC03FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_LOKLCJEEPPN_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_LOKLCJEEPPN_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UniqueName { static constexpr ::std::uintptr_t rva = 0xC03FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueName"; using Fn = Fn_set_UniqueName; };
    ::System::Void set_UniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_LOKLCJEEPPN_SET_UNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_LOKLCJEEPPN_SET_UNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEALAGIGPFB__LOKLCJEEPPN) == 0x20, "JEALAGIGPFB__LOKLCJEEPPN size mismatch");
static_assert(offsetof(JEALAGIGPFB__LOKLCJEEPPN, m_UniqueName_k_u_BackingField) == 0x10, "JEALAGIGPFB__LOKLCJEEPPN.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(JEALAGIGPFB__LOKLCJEEPPN, m_OwnerRef_k_u_BackingField) == 0x18, "JEALAGIGPFB__LOKLCJEEPPN.m_OwnerRef_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
