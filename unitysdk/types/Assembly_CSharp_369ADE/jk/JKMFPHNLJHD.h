#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKMFPHNLJHD_CTOR_OFFSET UNITYSDK_OFFSET(0xC137CC0)
#define JKMFPHNLJHD_CONVERTTOUPGRADE_OFFSET UNITYSDK_OFFSET(0xC137D50)
#define JKMFPHNLJHD_CONVERTTOORIGIN_OFFSET UNITYSDK_OFFSET(0xC137EB0)
#define JKMFPHNLJHD_CHECKPARTISNEEDUPGRADE_OFFSET UNITYSDK_OFFSET(0xC137F60)
#define JKMFPHNLJHD_CHECKTRACENODEISUPGRADED_OFFSET UNITYSDK_OFFSET(0xC1380D0)

namespace offsets {
struct JKMFPHNLJHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65457u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOMAOEGECHC = 0x10u;
    static constexpr ::std::size_t kField_KLFKAABPBEJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC137CC0u;
    static constexpr ::std::uintptr_t kRva_ConvertToUpgrade = 0xC137D50u;
    static constexpr int kSlot_ConvertToUpgrade = 4;
    static constexpr ::std::uintptr_t kRva_ConvertToOrigin = 0xC137EB0u;
    static constexpr int kSlot_ConvertToOrigin = 5;
    static constexpr ::std::uintptr_t kRva_CheckPartIsNeedUpgrade = 0xC137F60u;
    static constexpr int kSlot_CheckPartIsNeedUpgrade = 6;
    static constexpr ::std::uintptr_t kRva_CheckTraceNodeIsUpgraded = 0xC1380D0u;
    static constexpr int kSlot_CheckTraceNodeIsUpgraded = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKMFPHNLJHD_TypeDefinitionIndex = 65457u;
#pragma pack(push, 1)
class JKMFPHNLJHD : public ::Il2CppObject {
public:
    ::CGMDGPBKKFD* FOMAOEGECHC; // 0x10
    ::FHJJGNMOELH* KLFKAABPBEJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CGMDGPBKKFD*, ::FHJJGNMOELH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC137CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CGMDGPBKKFD* a1, ::FHJJGNMOELH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMFPHNLJHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGMDGPBKKFD*, ::FHJJGNMOELH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMFPHNLJHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertToUpgrade = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_ConvertToUpgrade { static constexpr ::std::uintptr_t rva = 0xC137D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ConvertToUpgrade"; using Fn = Fn_ConvertToUpgrade; };
    ::RPG::AvatarSystem::IAvatar* ConvertToUpgrade(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMFPHNLJHD_CONVERTTOUPGRADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMFPHNLJHD_CONVERTTOUPGRADE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_ConvertToUpgrade(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ConvertToOrigin = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_ConvertToOrigin { static constexpr ::std::uintptr_t rva = 0xC137EB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ConvertToOrigin"; using Fn = Fn_ConvertToOrigin; };
    ::RPG::AvatarSystem::IAvatar* ConvertToOrigin(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMFPHNLJHD_CONVERTTOORIGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMFPHNLJHD_CONVERTTOORIGIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_ConvertToOrigin(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CheckPartIsNeedUpgrade = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*);
    struct Hook_CheckPartIsNeedUpgrade { static constexpr ::std::uintptr_t rva = 0xC137F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CheckPartIsNeedUpgrade"; using Fn = Fn_CheckPartIsNeedUpgrade; };
    ::System::Boolean CheckPartIsNeedUpgrade(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::AvatarUpgradePart a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMFPHNLJHD_CHECKPARTISNEEDUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMFPHNLJHD_CHECKPARTISNEEDUPGRADE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckPartIsNeedUpgrade(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::AvatarUpgradePart a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CheckTraceNodeIsUpgraded = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckTraceNodeIsUpgraded { static constexpr ::std::uintptr_t rva = 0xC1380D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CheckTraceNodeIsUpgraded"; using Fn = Fn_CheckTraceNodeIsUpgraded; };
    ::System::Boolean CheckTraceNodeIsUpgraded(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMFPHNLJHD_CHECKTRACENODEISUPGRADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMFPHNLJHD_CHECKTRACENODEISUPGRADED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckTraceNodeIsUpgraded(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKMFPHNLJHD) == 0x20, "JKMFPHNLJHD size mismatch");
static_assert(offsetof(JKMFPHNLJHD, FOMAOEGECHC) == 0x10, "JKMFPHNLJHD.FOMAOEGECHC offset mismatch");
static_assert(offsetof(JKMFPHNLJHD, KLFKAABPBEJ) == 0x18, "JKMFPHNLJHD.KLFKAABPBEJ offset mismatch");
UNITYSDK_DIAG_POP
