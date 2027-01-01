#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JODABDCOPOP.h"

#define HJJDEPBAGJA_CTOR_OFFSET UNITYSDK_OFFSET(0x177F2250)
#define HJJDEPBAGJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177F23A0)
#define HJJDEPBAGJA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x177F2510)
#define HJJDEPBAGJA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x177F2CC0)
#define HJJDEPBAGJA_INFHHPFKMMG_OFFSET UNITYSDK_OFFSET(0x177F2D40)
#define HJJDEPBAGJA_DJNHKJDACJC_OFFSET UNITYSDK_OFFSET(0x177F2810)
#define HJJDEPBAGJA_BJLGPNDPHIA_OFFSET UNITYSDK_OFFSET(0x177F3630)

namespace offsets {
struct HJJDEPBAGJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57635u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x38u;
    static constexpr ::std::size_t kField_FNLJDEPHGFK = 0x40u;
    static constexpr ::std::size_t kField_BLOMOEJJCIK = 0x48u;
    static constexpr ::std::size_t kField_MDPNKLKHFDA = 0x50u;
    static constexpr ::std::size_t kField_BNLFPGEBGFK = 0x54u;
    static constexpr ::std::size_t kField_AHJEHPDBMCA = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177F2250u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177F23A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x177F2510u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x177F2CC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_INFHHPFKMMG = 0x177F2D40u;
    static constexpr int kSlot_INFHHPFKMMG = 10;
    static constexpr ::std::uintptr_t kRva_DJNHKJDACJC = 0x177F2810u;
    static constexpr ::std::uintptr_t kRva_BJLGPNDPHIA = 0x177F3630u;
    static constexpr int kSlot_BJLGPNDPHIA = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJJDEPBAGJA_TypeDefinitionIndex = 57635u;
#pragma pack(push, 1)
class HJJDEPBAGJA : public ::JODABDCOPOP {
public:
    ::GLOABNLLLEL* OFKGLJOAMLD; // 0x30
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x38
    ::KFELGAIGHAP* FNLJDEPHGFK; // 0x40
    ::Il2CppList<::RPG::GameCore::GameEntity*>* BLOMOEJJCIK; // 0x48
    ::System::Boolean MDPNKLKHFDA; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Int32 BNLFPGEBGFK; // 0x54
    ::System::Single AHJEHPDBMCA; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GLOABNLLLEL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177F2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GLOABNLLLEL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJDEPBAGJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GLOABNLLLEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJDEPBAGJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177F23A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJDEPBAGJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJDEPBAGJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x177F2510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJDEPBAGJA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJDEPBAGJA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x177F2CC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJDEPBAGJA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJDEPBAGJA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_INFHHPFKMMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INFHHPFKMMG { static constexpr ::std::uintptr_t rva = 0x177F2D40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INFHHPFKMMG"; using Fn = Fn_INFHHPFKMMG; };
    ::System::Void INFHHPFKMMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJDEPBAGJA_INFHHPFKMMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJDEPBAGJA_INFHHPFKMMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_INFHHPFKMMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DJNHKJDACJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJNHKJDACJC { static constexpr ::std::uintptr_t rva = 0x177F2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNHKJDACJC"; using Fn = Fn_DJNHKJDACJC; };
    ::System::Void DJNHKJDACJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJDEPBAGJA_DJNHKJDACJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJDEPBAGJA_DJNHKJDACJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLGPNDPHIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJLGPNDPHIA { static constexpr ::std::uintptr_t rva = 0x177F3630u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BJLGPNDPHIA"; using Fn = Fn_BJLGPNDPHIA; };
    ::System::Boolean BJLGPNDPHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJDEPBAGJA_BJLGPNDPHIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJDEPBAGJA_BJLGPNDPHIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BJLGPNDPHIA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJJDEPBAGJA) == 0x60, "HJJDEPBAGJA size mismatch");
static_assert(offsetof(HJJDEPBAGJA, OFKGLJOAMLD) == 0x30, "HJJDEPBAGJA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HJJDEPBAGJA, LLHKOFLJFCH) == 0x38, "HJJDEPBAGJA.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(HJJDEPBAGJA, FNLJDEPHGFK) == 0x40, "HJJDEPBAGJA.FNLJDEPHGFK offset mismatch");
static_assert(offsetof(HJJDEPBAGJA, BLOMOEJJCIK) == 0x48, "HJJDEPBAGJA.BLOMOEJJCIK offset mismatch");
static_assert(offsetof(HJJDEPBAGJA, MDPNKLKHFDA) == 0x50, "HJJDEPBAGJA.MDPNKLKHFDA offset mismatch");
static_assert(offsetof(HJJDEPBAGJA, BNLFPGEBGFK) == 0x54, "HJJDEPBAGJA.BNLFPGEBGFK offset mismatch");
static_assert(offsetof(HJJDEPBAGJA, AHJEHPDBMCA) == 0x58, "HJJDEPBAGJA.AHJEHPDBMCA offset mismatch");
UNITYSDK_DIAG_POP
