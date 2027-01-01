#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMMNJAMJJCN.h"

#define PFGEFEDFCCH_CTOR_OFFSET UNITYSDK_OFFSET(0xD342440)
#define PFGEFEDFCCH_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xD342450)
#define PFGEFEDFCCH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD342570)
#define PFGEFEDFCCH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD3427A0)
#define PFGEFEDFCCH_DKPFKIICAFB_OFFSET UNITYSDK_OFFSET(0xD342850)
#define PFGEFEDFCCH_PLJCFNAELAG_OFFSET UNITYSDK_OFFSET(0xD3424B0)

namespace offsets {
struct PFGEFEDFCCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55877u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD342440u;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xD342450u;
    static constexpr int kSlot_KOHOGMCJHBH = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD342570u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD3427A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_DKPFKIICAFB = 0xD342850u;
    static constexpr ::std::uintptr_t kRva_PLJCFNAELAG = 0xD3424B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFGEFEDFCCH_TypeDefinitionIndex = 55877u;
#pragma pack(push, 1)
class PFGEFEDFCCH : public ::CMMNJAMJJCN {
public:
    ::RPG::GameCore::GridFightPrepTutorialOP* IGHAHBNLIJA; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightPrepTutorialOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD342440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GridFightPrepTutorialOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGEFEDFCCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightPrepTutorialOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGEFEDFCCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xD342450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGEFEDFCCH_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGEFEDFCCH_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD342570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGEFEDFCCH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGEFEDFCCH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD3427A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGEFEDFCCH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGEFEDFCCH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DKPFKIICAFB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DKPFKIICAFB { static constexpr ::std::uintptr_t rva = 0xD342850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKPFKIICAFB"; using Fn = Fn_DKPFKIICAFB; };
    ::System::Void DKPFKIICAFB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGEFEDFCCH_DKPFKIICAFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGEFEDFCCH_DKPFKIICAFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLJCFNAELAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLJCFNAELAG { static constexpr ::std::uintptr_t rva = 0xD3424B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLJCFNAELAG"; using Fn = Fn_PLJCFNAELAG; };
    ::System::Void PLJCFNAELAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGEFEDFCCH_PLJCFNAELAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGEFEDFCCH_PLJCFNAELAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFGEFEDFCCH) == 0x38, "PFGEFEDFCCH size mismatch");
static_assert(offsetof(PFGEFEDFCCH, IGHAHBNLIJA) == 0x28, "PFGEFEDFCCH.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PFGEFEDFCCH, EEFMDEHLLFI) == 0x30, "PFGEFEDFCCH.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
