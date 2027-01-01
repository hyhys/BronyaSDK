#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJPLBPPIADG_CTOR_OFFSET UNITYSDK_OFFSET(0x16F01C50)
#define EJPLBPPIADG_DMNCFEMANLK_OFFSET UNITYSDK_OFFSET(0x16F01520)
#define EJPLBPPIADG_ODEBFADAKFA_OFFSET UNITYSDK_OFFSET(0x16F01630)
#define EJPLBPPIADG_CFHMMIFLAKP_OFFSET UNITYSDK_OFFSET(0x16F016D0)
#define EJPLBPPIADG_GKDCFFAAMBC_OFFSET UNITYSDK_OFFSET(0x16F01BA0)

namespace offsets {
struct EJPLBPPIADG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65473u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F01C50u;
    static constexpr ::std::uintptr_t kRva_DMNCFEMANLK = 0x16F01520u;
    static constexpr ::std::uintptr_t kRva_ODEBFADAKFA = 0x16F01630u;
    static constexpr int kSlot_ODEBFADAKFA = 4;
    static constexpr ::std::uintptr_t kRva_CFHMMIFLAKP = 0x16F016D0u;
    static constexpr int kSlot_CFHMMIFLAKP = 5;
    static constexpr ::std::uintptr_t kRva_GKDCFFAAMBC = 0x16F01BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJPLBPPIADG_TypeDefinitionIndex = 65473u;
#pragma pack(push, 1)
class EJPLBPPIADG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F01C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJPLBPPIADG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJPLBPPIADG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMNCFEMANLK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DMNCFEMANLK { static constexpr ::std::uintptr_t rva = 0x16F01520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMNCFEMANLK"; using Fn = Fn_DMNCFEMANLK; };
    ::System::UInt32 DMNCFEMANLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJPLBPPIADG_DMNCFEMANLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJPLBPPIADG_DMNCFEMANLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODEBFADAKFA = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_ODEBFADAKFA { static constexpr ::std::uintptr_t rva = 0x16F01630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ODEBFADAKFA"; using Fn = Fn_ODEBFADAKFA; };
    ::System::Boolean ODEBFADAKFA(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJPLBPPIADG_ODEBFADAKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJPLBPPIADG_ODEBFADAKFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ODEBFADAKFA(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CFHMMIFLAKP = ::GIDHOABFFFP* (*)(void*, ::GIDHOABFFFP*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_CFHMMIFLAKP { static constexpr ::std::uintptr_t rva = 0x16F016D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CFHMMIFLAKP"; using Fn = Fn_CFHMMIFLAKP; };
    ::GIDHOABFFFP* CFHMMIFLAKP(::GIDHOABFFFP* a1, ::RPG::AvatarSystem::IAvatar* a2, ::KCLIKAPODAD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJPLBPPIADG_CFHMMIFLAKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(void*, ::GIDHOABFFFP*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJPLBPPIADG_CFHMMIFLAKP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::GIDHOABFFFP* CallVirtual_CFHMMIFLAKP(::GIDHOABFFFP* a1, ::RPG::AvatarSystem::IAvatar* a2, ::KCLIKAPODAD* a3) {
        return ::unitysdk::invoke_virtual<::GIDHOABFFFP*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GKDCFFAAMBC = ::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::RelicType, ::RPG::GameCore::CombatPowerRelicRarityType, const ::MethodInfo*);
    struct Hook_GKDCFFAAMBC { static constexpr ::std::uintptr_t rva = 0x16F01BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKDCFFAAMBC"; using Fn = Fn_GKDCFFAAMBC; };
    static ::System::UInt32 GKDCFFAAMBC(::System::UInt32 a1, ::RPG::GameCore::RelicType a2, ::RPG::GameCore::CombatPowerRelicRarityType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJPLBPPIADG_GKDCFFAAMBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::RelicType, ::RPG::GameCore::CombatPowerRelicRarityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJPLBPPIADG_GKDCFFAAMBC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJPLBPPIADG) == 0x10, "EJPLBPPIADG size mismatch");
UNITYSDK_DIAG_POP
