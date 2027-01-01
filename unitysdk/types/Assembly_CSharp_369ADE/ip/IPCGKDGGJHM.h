#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPCGKDGGJHM_CTOR_OFFSET UNITYSDK_OFFSET(0xBF240C0)
#define IPCGKDGGJHM_EJCIBEOMGEO_OFFSET UNITYSDK_OFFSET(0xBF23D00)
#define IPCGKDGGJHM_LFGJIAINLBJ_OFFSET UNITYSDK_OFFSET(0xBF23D40)
#define IPCGKDGGJHM_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0xBF23E00)
#define IPCGKDGGJHM_BAIDNPHDLFE_OFFSET UNITYSDK_OFFSET(0xBF23ED0)
#define IPCGKDGGJHM_FMMJEPFJMBH_OFFSET UNITYSDK_OFFSET(0xBF23F40)
#define IPCGKDGGJHM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBF23FD0)
#define IPCGKDGGJHM_AAHEBOBOCLD_OFFSET UNITYSDK_OFFSET(0xBF24180)

namespace offsets {
struct IPCGKDGGJHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65245u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDEEJGLLLHA = 0x10u;
    static constexpr ::std::size_t kField_IKCDDMEFFDM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF240C0u;
    static constexpr ::std::uintptr_t kRva_EJCIBEOMGEO = 0xBF23D00u;
    static constexpr ::std::uintptr_t kRva_LFGJIAINLBJ = 0xBF23D40u;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0xBF23E00u;
    static constexpr ::std::uintptr_t kRva_BAIDNPHDLFE = 0xBF23ED0u;
    static constexpr ::std::uintptr_t kRva_FMMJEPFJMBH = 0xBF23F40u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xBF23FD0u;
    static constexpr ::std::uintptr_t kRva_AAHEBOBOCLD = 0xBF24180u;
    static constexpr int kSlot_AAHEBOBOCLD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPCGKDGGJHM_TypeDefinitionIndex = 65245u;
#pragma pack(push, 1)
class IPCGKDGGJHM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::JBFAFOGGBCA, ::RPG::AvatarSystem::AvatarGlobalBuffState>* GDEEJGLLLHA; // 0x10
    ::Il2CppList<::System::UInt32>* IKCDDMEFFDM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF240C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCGKDGGJHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCGKDGGJHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJCIBEOMGEO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EJCIBEOMGEO { static constexpr ::std::uintptr_t rva = 0xBF23D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJCIBEOMGEO"; using Fn = Fn_EJCIBEOMGEO; };
    ::Il2CppObject* EJCIBEOMGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCGKDGGJHM_EJCIBEOMGEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCGKDGGJHM_EJCIBEOMGEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFGJIAINLBJ = ::System::Boolean (*)(void*, ::JBFAFOGGBCA*, ::RPG::AvatarSystem::AvatarGlobalBuffState*, const ::MethodInfo*);
    struct Hook_LFGJIAINLBJ { static constexpr ::std::uintptr_t rva = 0xBF23D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGJIAINLBJ"; using Fn = Fn_LFGJIAINLBJ; };
    ::System::Boolean LFGJIAINLBJ(::JBFAFOGGBCA* a1, ::RPG::AvatarSystem::AvatarGlobalBuffState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCGKDGGJHM_LFGJIAINLBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBFAFOGGBCA*, ::RPG::AvatarSystem::AvatarGlobalBuffState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCGKDGGJHM_LFGJIAINLBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JIFPPKNBGMH = ::System::Void (*)(void*, ::JBFAFOGGBCA*, ::RPG::AvatarSystem::AvatarGlobalBuffState, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0xBF23E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    ::System::Void JIFPPKNBGMH(::JBFAFOGGBCA* a1, ::RPG::AvatarSystem::AvatarGlobalBuffState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCGKDGGJHM_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBFAFOGGBCA*, ::RPG::AvatarSystem::AvatarGlobalBuffState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCGKDGGJHM_JIFPPKNBGMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BAIDNPHDLFE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BAIDNPHDLFE { static constexpr ::std::uintptr_t rva = 0xBF23ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAIDNPHDLFE"; using Fn = Fn_BAIDNPHDLFE; };
    ::System::Void BAIDNPHDLFE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCGKDGGJHM_BAIDNPHDLFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCGKDGGJHM_BAIDNPHDLFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMMJEPFJMBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMMJEPFJMBH { static constexpr ::std::uintptr_t rva = 0xBF23F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMJEPFJMBH"; using Fn = Fn_FMMJEPFJMBH; };
    ::System::Void FMMJEPFJMBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCGKDGGJHM_FMMJEPFJMBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCGKDGGJHM_FMMJEPFJMBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xBF23FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCGKDGGJHM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCGKDGGJHM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAHEBOBOCLD = ::System::Boolean (*)(void*, ::JBFAFOGGBCA*, ::RPG::AvatarSystem::AvatarGlobalBuffState*, const ::MethodInfo*);
    struct Hook_AAHEBOBOCLD { static constexpr ::std::uintptr_t rva = 0xBF24180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AAHEBOBOCLD"; using Fn = Fn_AAHEBOBOCLD; };
    ::System::Boolean AAHEBOBOCLD(::JBFAFOGGBCA* a1, ::RPG::AvatarSystem::AvatarGlobalBuffState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCGKDGGJHM_AAHEBOBOCLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBFAFOGGBCA*, ::RPG::AvatarSystem::AvatarGlobalBuffState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCGKDGGJHM_AAHEBOBOCLD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AAHEBOBOCLD(::JBFAFOGGBCA* a1, ::RPG::AvatarSystem::AvatarGlobalBuffState* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPCGKDGGJHM) == 0x20, "IPCGKDGGJHM size mismatch");
static_assert(offsetof(IPCGKDGGJHM, GDEEJGLLLHA) == 0x10, "IPCGKDGGJHM.GDEEJGLLLHA offset mismatch");
static_assert(offsetof(IPCGKDGGJHM, IKCDDMEFFDM) == 0x18, "IPCGKDGGJHM.IKCDDMEFFDM offset mismatch");
UNITYSDK_DIAG_POP
