#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJHJJCFEHPK_CTOR_OFFSET UNITYSDK_OFFSET(0xCCA1110)
#define NJHJJCFEHPK_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xCCA10F0)
#define NJHJJCFEHPK_GET_SPEQUIP_OFFSET UNITYSDK_OFFSET(0xCCA1100)

namespace offsets {
struct NJHJJCFEHPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78795u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpEquip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarId_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCA1110u;
    static constexpr ::std::uintptr_t kRva_get_AvatarId = 0xCCA10F0u;
    static constexpr ::std::uintptr_t kRva_get_SpEquip = 0xCCA1100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJHJJCFEHPK_TypeDefinitionIndex = 78795u;
#pragma pack(push, 1)
class NJHJJCFEHPK : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::SpecialEquip* m_SpEquip_k_u_BackingField; // 0x10
    ::System::UInt32 m_AvatarId_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCA1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::ActivityIdleLive::SpecialEquip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJHJJCFEHPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJHJJCFEHPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AvatarId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarId { static constexpr ::std::uintptr_t rva = 0xCCA10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarId"; using Fn = Fn_get_AvatarId; };
    ::System::UInt32 get_AvatarId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJHJJCFEHPK_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJHJJCFEHPK_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpEquip = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpEquip { static constexpr ::std::uintptr_t rva = 0xCCA1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpEquip"; using Fn = Fn_get_SpEquip; };
    ::RPG::Client::ActivityIdleLive::SpecialEquip* get_SpEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJHJJCFEHPK_GET_SPEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJHJJCFEHPK_GET_SPEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJHJJCFEHPK) == 0x20, "NJHJJCFEHPK size mismatch");
static_assert(offsetof(NJHJJCFEHPK, m_SpEquip_k_u_BackingField) == 0x10, "NJHJJCFEHPK.m_SpEquip_k_u_BackingField offset mismatch");
static_assert(offsetof(NJHJJCFEHPK, m_AvatarId_k_u_BackingField) == 0x18, "NJHJJCFEHPK.m_AvatarId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
