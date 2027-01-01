#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/ALAIBAJCPOO.h"

#define JKIOFDEALDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC1334A0)
#define JKIOFDEALDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1334B0)
#define JKIOFDEALDO_HPKFNNOMCNA_OFFSET UNITYSDK_OFFSET(0xC133500)
#define JKIOFDEALDO_EDMDDIAPAGE_OFFSET UNITYSDK_OFFSET(0xC133570)
#define JKIOFDEALDO_GOCDJDMPGDJ_OFFSET UNITYSDK_OFFSET(0xC133800)
#define JKIOFDEALDO_CECILDLADGF_OFFSET UNITYSDK_OFFSET(0xC133AA0)

namespace offsets {
struct JKIOFDEALDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83557u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAMOFCPNFIL = 0xF0u;
    static constexpr ::std::size_t kField_NHOACAAOFAI = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1334A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1334B0u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_HPKFNNOMCNA = 0xC133500u;
    static constexpr ::std::uintptr_t kRva_EDMDDIAPAGE = 0xC133570u;
    static constexpr int kSlot_EDMDDIAPAGE = 20;
    static constexpr ::std::uintptr_t kRva_GOCDJDMPGDJ = 0xC133800u;
    static constexpr int kSlot_GOCDJDMPGDJ = 21;
    static constexpr ::std::uintptr_t kRva_CECILDLADGF = 0xC133AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKIOFDEALDO_TypeDefinitionIndex = 83557u;
#pragma pack(push, 1)
class JKIOFDEALDO : public ::ALAIBAJCPOO {
public:
    ::AEHGMMGLPAB* BAMOFCPNFIL; // 0xF0
    ::System::Int32 NHOACAAOFAI; // 0xF8
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, ::Il2CppArray<::System::Action*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1334A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* a3, ::Il2CppArray<::System::Action*>* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIOFDEALDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, ::Il2CppArray<::System::Action*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIOFDEALDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1334B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIOFDEALDO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIOFDEALDO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_HPKFNNOMCNA = ::System::Void (*)(void*, ::AEHGMMGLPAB*, const ::MethodInfo*);
    struct Hook_HPKFNNOMCNA { static constexpr ::std::uintptr_t rva = 0xC133500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKFNNOMCNA"; using Fn = Fn_HPKFNNOMCNA; };
    ::System::Void HPKFNNOMCNA(::AEHGMMGLPAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIOFDEALDO_HPKFNNOMCNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEHGMMGLPAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIOFDEALDO_HPKFNNOMCNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDMDDIAPAGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDMDDIAPAGE { static constexpr ::std::uintptr_t rva = 0xC133570u; static constexpr int slot = 20; static constexpr ::std::string_view name = "EDMDDIAPAGE"; using Fn = Fn_EDMDDIAPAGE; };
    ::System::Void EDMDDIAPAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIOFDEALDO_EDMDDIAPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIOFDEALDO_EDMDDIAPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDMDDIAPAGE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GOCDJDMPGDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOCDJDMPGDJ { static constexpr ::std::uintptr_t rva = 0xC133800u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GOCDJDMPGDJ"; using Fn = Fn_GOCDJDMPGDJ; };
    ::System::Void GOCDJDMPGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIOFDEALDO_GOCDJDMPGDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIOFDEALDO_GOCDJDMPGDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GOCDJDMPGDJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_CECILDLADGF = ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CECILDLADGF { static constexpr ::std::uintptr_t rva = 0xC133AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECILDLADGF"; using Fn = Fn_CECILDLADGF; };
    ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* CECILDLADGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIOFDEALDO_CECILDLADGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIOFDEALDO_CECILDLADGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKIOFDEALDO) == 0x100, "JKIOFDEALDO size mismatch");
static_assert(offsetof(JKIOFDEALDO, BAMOFCPNFIL) == 0xF0, "JKIOFDEALDO.BAMOFCPNFIL offset mismatch");
static_assert(offsetof(JKIOFDEALDO, NHOACAAOFAI) == 0xF8, "JKIOFDEALDO.NHOACAAOFAI offset mismatch");
UNITYSDK_DIAG_POP
