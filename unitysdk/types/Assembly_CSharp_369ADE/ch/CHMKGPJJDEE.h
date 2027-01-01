#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define CHMKGPJJDEE_CTOR_OFFSET UNITYSDK_OFFSET(0xE2BAC00)
#define CHMKGPJJDEE_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE2BA2D0)
#define CHMKGPJJDEE_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xE2BA710)
#define CHMKGPJJDEE_UPDATETRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE2BAB10)
#define CHMKGPJJDEE_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE2BAB80)
#define CHMKGPJJDEE_KOIKFPMHKBE_OFFSET UNITYSDK_OFFSET(0xE2BA4C0)
#define CHMKGPJJDEE_DBAPOHAJPHL_OFFSET UNITYSDK_OFFSET(0xE2BA990)

namespace offsets {
struct CHMKGPJJDEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68087u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNMBALGMBID = 0x10u;
    static constexpr ::std::size_t kField_BIAJDBEMNBL = 0x14u;
    static constexpr ::std::size_t kField_MJHMLPBHOMJ = 0x18u;
    static constexpr ::std::size_t kField_BFIFKGPGMNE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2BAC00u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE2BA2D0u;
    static constexpr int kSlot_IsConcernedWith = 4;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xE2BA710u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateTraitEffect = 0xE2BAB10u;
    static constexpr int kSlot_UpdateTraitEffect = 20;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE2BAB80u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_KOIKFPMHKBE = 0xE2BA4C0u;
    static constexpr ::std::uintptr_t kRva_DBAPOHAJPHL = 0xE2BA990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHMKGPJJDEE_TypeDefinitionIndex = 68087u;
#pragma pack(push, 1)
class CHMKGPJJDEE : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    using u_u_c = ::CHMKGPJJDEE__u_u_c;
    ::System::UInt32 LNMBALGMBID; // 0x10
    ::System::UInt32 BIAJDBEMNBL; // 0x14
    ::System::UInt32 MJHMLPBHOMJ; // 0x18
    ::System::Boolean BFIFKGPGMNE; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2BAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMKGPJJDEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMKGPJJDEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE2BA2D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMKGPJJDEE_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMKGPJJDEE_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xE2BA710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMKGPJJDEE_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMKGPJJDEE_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateTraitEffect = ::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*);
    struct Hook_UpdateTraitEffect { static constexpr ::std::uintptr_t rva = 0xE2BAB10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "UpdateTraitEffect"; using Fn = Fn_UpdateTraitEffect; };
    ::System::Void UpdateTraitEffect(::JLKCBOIFJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMKGPJJDEE_UPDATETRAITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMKGPJJDEE_UPDATETRAITEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateTraitEffect(::JLKCBOIFJKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE2BAB80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMKGPJJDEE_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMKGPJJDEE_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_KOIKFPMHKBE = ::System::Boolean (*)(::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOIKFPMHKBE { static constexpr ::std::uintptr_t rva = 0xE2BA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOIKFPMHKBE"; using Fn = Fn_KOIKFPMHKBE; };
    static ::System::Boolean KOIKFPMHKBE(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMKGPJJDEE_KOIKFPMHKBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMKGPJJDEE_KOIKFPMHKBE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DBAPOHAJPHL = ::RPG::Client::GridFightRole* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_DBAPOHAJPHL { static constexpr ::std::uintptr_t rva = 0xE2BA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBAPOHAJPHL"; using Fn = Fn_DBAPOHAJPHL; };
    static ::RPG::Client::GridFightRole* DBAPOHAJPHL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMKGPJJDEE_DBAPOHAJPHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMKGPJJDEE_DBAPOHAJPHL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHMKGPJJDEE) == 0x20, "CHMKGPJJDEE size mismatch");
static_assert(offsetof(CHMKGPJJDEE, LNMBALGMBID) == 0x10, "CHMKGPJJDEE.LNMBALGMBID offset mismatch");
static_assert(offsetof(CHMKGPJJDEE, BIAJDBEMNBL) == 0x14, "CHMKGPJJDEE.BIAJDBEMNBL offset mismatch");
static_assert(offsetof(CHMKGPJJDEE, MJHMLPBHOMJ) == 0x18, "CHMKGPJJDEE.MJHMLPBHOMJ offset mismatch");
static_assert(offsetof(CHMKGPJJDEE, BFIFKGPGMNE) == 0x1C, "CHMKGPJJDEE.BFIFKGPGMNE offset mismatch");
UNITYSDK_DIAG_POP
