#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNNDJDFCNHP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4AE830)
#define PNNDJDFCNHP_OCBLLILHAPG_OFFSET UNITYSDK_OFFSET(0xD4AE8A0)
#define PNNDJDFCNHP_GET_SKINIDS_OFFSET UNITYSDK_OFFSET(0xD4AE900)
#define PNNDJDFCNHP_GET_DRESSEDSKIN_OFFSET UNITYSDK_OFFSET(0xD4AEA80)

namespace offsets {
struct PNNDJDFCNHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85916u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4AE830u;
    static constexpr ::std::uintptr_t kRva_OCBLLILHAPG = 0xD4AE8A0u;
    static constexpr ::std::uintptr_t kRva_get_SkinIDs = 0xD4AE900u;
    static constexpr int kSlot_get_SkinIDs = 4;
    static constexpr ::std::uintptr_t kRva_get_DressedSkin = 0xD4AEA80u;
    static constexpr int kSlot_get_DressedSkin = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNNDJDFCNHP_TypeDefinitionIndex = 85916u;
#pragma pack(push, 1)
class PNNDJDFCNHP : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* BPKKKMOCFIP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4AE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDJDFCNHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDJDFCNHP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCBLLILHAPG = ::IEMDNENKNDF* (*)(void*, const ::MethodInfo*);
    struct Hook_OCBLLILHAPG { static constexpr ::std::uintptr_t rva = 0xD4AE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCBLLILHAPG"; using Fn = Fn_OCBLLILHAPG; };
    ::IEMDNENKNDF* OCBLLILHAPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDJDFCNHP_OCBLLILHAPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IEMDNENKNDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDJDFCNHP_OCBLLILHAPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkinIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinIDs { static constexpr ::std::uintptr_t rva = 0xD4AE900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkinIDs"; using Fn = Fn_get_SkinIDs; };
    ::Il2CppObject* get_SkinIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDJDFCNHP_GET_SKINIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDJDFCNHP_GET_SKINIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkinIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DressedSkin = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressedSkin { static constexpr ::std::uintptr_t rva = 0xD4AEA80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DressedSkin"; using Fn = Fn_get_DressedSkin; };
    ::RPG::AvatarSystem::AvatarSkin* get_DressedSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDJDFCNHP_GET_DRESSEDSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDJDFCNHP_GET_DRESSEDSKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarSkin* CallVirtual_get_DressedSkin() {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarSkin*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNNDJDFCNHP) == 0x18, "PNNDJDFCNHP size mismatch");
static_assert(offsetof(PNNDJDFCNHP, BPKKKMOCFIP) == 0x10, "PNNDJDFCNHP.BPKKKMOCFIP offset mismatch");
UNITYSDK_DIAG_POP
