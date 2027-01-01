#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFEONGANBHM_CTOR_OFFSET UNITYSDK_OFFSET(0x177301A0)
#define HFEONGANBHM_GET_OUTFIT_OFFSET UNITYSDK_OFFSET(0x17730180)
#define HFEONGANBHM_SET_OUTFIT_OFFSET UNITYSDK_OFFSET(0x17730190)

namespace offsets {
struct HFEONGANBHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54117u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Outfit_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177301A0u;
    static constexpr ::std::uintptr_t kRva_get_Outfit = 0x17730180u;
    static constexpr int kSlot_get_Outfit = 4;
    static constexpr ::std::uintptr_t kRva_set_Outfit = 0x17730190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFEONGANBHM_TypeDefinitionIndex = 54117u;
#pragma pack(push, 1)
class HFEONGANBHM : public ::Il2CppObject {
public:
    ::RPG::Client::AvatarOutfit* m_Outfit_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177301A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEONGANBHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEONGANBHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Outfit = ::RPG::Client::AvatarOutfit* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Outfit { static constexpr ::std::uintptr_t rva = 0x17730180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Outfit"; using Fn = Fn_get_Outfit; };
    ::RPG::Client::AvatarOutfit* get_Outfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEONGANBHM_GET_OUTFIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfit* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEONGANBHM_GET_OUTFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AvatarOutfit* CallVirtual_get_Outfit() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AvatarOutfit*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Outfit = ::System::Void (*)(void*, ::RPG::Client::AvatarOutfit*, const ::MethodInfo*);
    struct Hook_set_Outfit { static constexpr ::std::uintptr_t rva = 0x17730190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Outfit"; using Fn = Fn_set_Outfit; };
    ::System::Void set_Outfit(::RPG::Client::AvatarOutfit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEONGANBHM_SET_OUTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AvatarOutfit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEONGANBHM_SET_OUTFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFEONGANBHM) == 0x18, "HFEONGANBHM size mismatch");
static_assert(offsetof(HFEONGANBHM, m_Outfit_k_u_BackingField) == 0x10, "HFEONGANBHM.m_Outfit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
