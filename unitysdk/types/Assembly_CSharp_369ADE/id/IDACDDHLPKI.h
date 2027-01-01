#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"

#define IDACDDHLPKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1799BEC0)
#define IDACDDHLPKI_GET_SKINIDS_OFFSET UNITYSDK_OFFSET(0x1799BE90)
#define IDACDDHLPKI_GET_DRESSEDSKIN_OFFSET UNITYSDK_OFFSET(0x1799BEA0)
#define IDACDDHLPKI_SET_DRESSEDSKIN_OFFSET UNITYSDK_OFFSET(0x1799BEB0)
#define IDACDDHLPKI_IMPORTPROFILE_OFFSET UNITYSDK_OFFSET(0x1799BED0)
#define IDACDDHLPKI_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0x1799BF80)

namespace offsets {
struct IDACDDHLPKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54158u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkinIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DressedSkin_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_ONAJFBCPFGO = 0x20u;
    static constexpr ::std::size_t kField_ODMGLBEOBDP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1799BEC0u;
    static constexpr ::std::uintptr_t kRva_get_SkinIDs = 0x1799BE90u;
    static constexpr int kSlot_get_SkinIDs = 4;
    static constexpr ::std::uintptr_t kRva_get_DressedSkin = 0x1799BEA0u;
    static constexpr int kSlot_get_DressedSkin = 5;
    static constexpr ::std::uintptr_t kRva_set_DressedSkin = 0x1799BEB0u;
    static constexpr ::std::uintptr_t kRva_ImportProfile = 0x1799BED0u;
    static constexpr int kSlot_ImportProfile = 6;
    static constexpr ::std::uintptr_t kRva_ExportProfile = 0x1799BF80u;
    static constexpr int kSlot_ExportProfile = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDACDDHLPKI_TypeDefinitionIndex = 54158u;
#pragma pack(push, 1)
class IDACDDHLPKI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_SkinIDs_k_u_BackingField; // 0x10
    ::RPG::AvatarSystem::AvatarSkin* m_DressedSkin_k_u_BackingField; // 0x18
    ::NOIACLKKLBJ* ONAJFBCPFGO; // 0x20
    ::APCGKBOPGJL ODMGLBEOBDP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APCGKBOPGJL, ::NOIACLKKLBJ*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1799BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APCGKBOPGJL a1, ::NOIACLKKLBJ* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDACDDHLPKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL, ::NOIACLKKLBJ*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDACDDHLPKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SkinIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinIDs { static constexpr ::std::uintptr_t rva = 0x1799BE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkinIDs"; using Fn = Fn_get_SkinIDs; };
    ::Il2CppObject* get_SkinIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDACDDHLPKI_GET_SKINIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDACDDHLPKI_GET_SKINIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkinIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DressedSkin = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressedSkin { static constexpr ::std::uintptr_t rva = 0x1799BEA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DressedSkin"; using Fn = Fn_get_DressedSkin; };
    ::RPG::AvatarSystem::AvatarSkin* get_DressedSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDACDDHLPKI_GET_DRESSEDSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDACDDHLPKI_GET_DRESSEDSKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarSkin* CallVirtual_get_DressedSkin() {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarSkin*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_DressedSkin = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarSkin*, const ::MethodInfo*);
    struct Hook_set_DressedSkin { static constexpr ::std::uintptr_t rva = 0x1799BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DressedSkin"; using Fn = Fn_set_DressedSkin; };
    ::System::Void set_DressedSkin(::RPG::AvatarSystem::AvatarSkin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDACDDHLPKI_SET_DRESSEDSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarSkin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDACDDHLPKI_SET_DRESSEDSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ImportProfile = ::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_ImportProfile { static constexpr ::std::uintptr_t rva = 0x1799BED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ImportProfile"; using Fn = Fn_ImportProfile; };
    ::System::Void ImportProfile(::NNOALJAEMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDACDDHLPKI_IMPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDACDDHLPKI_IMPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportProfile(::NNOALJAEMCG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ExportProfile = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_ExportProfile { static constexpr ::std::uintptr_t rva = 0x1799BF80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ExportProfile"; using Fn = Fn_ExportProfile; };
    ::System::Void ExportProfile(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDACDDHLPKI_EXPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDACDDHLPKI_EXPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExportProfile(::GIDHOABFFFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDACDDHLPKI) == 0x30, "IDACDDHLPKI size mismatch");
static_assert(offsetof(IDACDDHLPKI, m_SkinIDs_k_u_BackingField) == 0x10, "IDACDDHLPKI.m_SkinIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(IDACDDHLPKI, m_DressedSkin_k_u_BackingField) == 0x18, "IDACDDHLPKI.m_DressedSkin_k_u_BackingField offset mismatch");
static_assert(offsetof(IDACDDHLPKI, ONAJFBCPFGO) == 0x20, "IDACDDHLPKI.ONAJFBCPFGO offset mismatch");
static_assert(offsetof(IDACDDHLPKI, ODMGLBEOBDP) == 0x28, "IDACDDHLPKI.ODMGLBEOBDP offset mismatch");
UNITYSDK_DIAG_POP
