#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOOIHKNPALE_CTOR_OFFSET UNITYSDK_OFFSET(0x178A4520)
#define HOOIHKNPALE_ODEBFADAKFA_OFFSET UNITYSDK_OFFSET(0x178A3E00)
#define HOOIHKNPALE_CFHMMIFLAKP_OFFSET UNITYSDK_OFFSET(0x178A3E80)
#define HOOIHKNPALE_MPBNBBOLFBK_OFFSET UNITYSDK_OFFSET(0x178A3F80)
#define HOOIHKNPALE_IGLBGKKAJMF_OFFSET UNITYSDK_OFFSET(0x178A4180)
#define HOOIHKNPALE_NICDDFJAKAF_OFFSET UNITYSDK_OFFSET(0x178A4330)
#define HOOIHKNPALE_LFCBKAKLHJM_OFFSET UNITYSDK_OFFSET(0x178A4240)

namespace offsets {
struct HOOIHKNPALE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65471u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHBBGJMEBNG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A4520u;
    static constexpr ::std::uintptr_t kRva_ODEBFADAKFA = 0x178A3E00u;
    static constexpr int kSlot_ODEBFADAKFA = 4;
    static constexpr ::std::uintptr_t kRva_CFHMMIFLAKP = 0x178A3E80u;
    static constexpr int kSlot_CFHMMIFLAKP = 5;
    static constexpr ::std::uintptr_t kRva_MPBNBBOLFBK = 0x178A3F80u;
    static constexpr ::std::uintptr_t kRva_IGLBGKKAJMF = 0x178A4180u;
    static constexpr ::std::uintptr_t kRva_NICDDFJAKAF = 0x178A4330u;
    static constexpr ::std::uintptr_t kRva_LFCBKAKLHJM = 0x178A4240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOOIHKNPALE_TypeDefinitionIndex = 65471u;
#pragma pack(push, 1)
class HOOIHKNPALE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::AvatarSystem::AvatarPath*, ::System::UInt32>* LHBBGJMEBNG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOOIHKNPALE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOOIHKNPALE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODEBFADAKFA = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_ODEBFADAKFA { static constexpr ::std::uintptr_t rva = 0x178A3E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ODEBFADAKFA"; using Fn = Fn_ODEBFADAKFA; };
    ::System::Boolean ODEBFADAKFA(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOOIHKNPALE_ODEBFADAKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOOIHKNPALE_ODEBFADAKFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ODEBFADAKFA(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CFHMMIFLAKP = ::GIDHOABFFFP* (*)(void*, ::GIDHOABFFFP*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_CFHMMIFLAKP { static constexpr ::std::uintptr_t rva = 0x178A3E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CFHMMIFLAKP"; using Fn = Fn_CFHMMIFLAKP; };
    ::GIDHOABFFFP* CFHMMIFLAKP(::GIDHOABFFFP* a1, ::RPG::AvatarSystem::IAvatar* a2, ::KCLIKAPODAD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOOIHKNPALE_CFHMMIFLAKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(void*, ::GIDHOABFFFP*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOOIHKNPALE_CFHMMIFLAKP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::GIDHOABFFFP* CallVirtual_CFHMMIFLAKP(::GIDHOABFFFP* a1, ::RPG::AvatarSystem::IAvatar* a2, ::KCLIKAPODAD* a3) {
        return ::unitysdk::invoke_virtual<::GIDHOABFFFP*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_MPBNBBOLFBK = ::GJABEBPIGDN* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_MPBNBBOLFBK { static constexpr ::std::uintptr_t rva = 0x178A3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPBNBBOLFBK"; using Fn = Fn_MPBNBBOLFBK; };
    ::GJABEBPIGDN* MPBNBBOLFBK(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOOIHKNPALE_MPBNBBOLFBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJABEBPIGDN* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOOIHKNPALE_MPBNBBOLFBK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGLBGKKAJMF = ::RPG::Client::EquipmentItemData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_IGLBGKKAJMF { static constexpr ::std::uintptr_t rva = 0x178A4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGLBGKKAJMF"; using Fn = Fn_IGLBGKKAJMF; };
    ::RPG::Client::EquipmentItemData* IGLBGKKAJMF(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOOIHKNPALE_IGLBGKKAJMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOOIHKNPALE_IGLBGKKAJMF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NICDDFJAKAF = ::System::UInt32 (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook_NICDDFJAKAF { static constexpr ::std::uintptr_t rva = 0x178A4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICDDFJAKAF"; using Fn = Fn_NICDDFJAKAF; };
    ::System::UInt32 NICDDFJAKAF(::RPG::AvatarSystem::AvatarPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOOIHKNPALE_NICDDFJAKAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOOIHKNPALE_NICDDFJAKAF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFCBKAKLHJM = ::RPG::Client::EquipmentItemData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::EquipmentItemData*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_LFCBKAKLHJM { static constexpr ::std::uintptr_t rva = 0x178A4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFCBKAKLHJM"; using Fn = Fn_LFCBKAKLHJM; };
    ::RPG::Client::EquipmentItemData* LFCBKAKLHJM(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::EquipmentItemData* a2, ::KCLIKAPODAD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOOIHKNPALE_LFCBKAKLHJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::EquipmentItemData*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOOIHKNPALE_LFCBKAKLHJM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOOIHKNPALE) == 0x18, "HOOIHKNPALE size mismatch");
static_assert(offsetof(HOOIHKNPALE, LHBBGJMEBNG) == 0x10, "HOOIHKNPALE.LHBBGJMEBNG offset mismatch");
UNITYSDK_DIAG_POP
