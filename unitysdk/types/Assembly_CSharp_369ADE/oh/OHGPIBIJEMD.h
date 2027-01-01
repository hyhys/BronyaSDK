#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OHGPIBIJEMD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF4E460)
#define OHGPIBIJEMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF4E630)
#define OHGPIBIJEMD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF4E830)
#define OHGPIBIJEMD_TICK_OFFSET UNITYSDK_OFFSET(0xCF4EC90)
#define OHGPIBIJEMD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCF4EF40)

namespace offsets {
struct OHGPIBIJEMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57632u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNLJDEPHGFK = 0x18u;
    static constexpr ::std::size_t kField_ABLEHPJLDDM = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_BLOMOEJJCIK = 0x30u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x38u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF4E460u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF4E630u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF4E830u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCF4EC90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCF4EF40u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHGPIBIJEMD_TypeDefinitionIndex = 57632u;
#pragma pack(push, 1)
class OHGPIBIJEMD : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* FNLJDEPHGFK; // 0x18
    ::KFELGAIGHAP* ABLEHPJLDDM; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* BLOMOEJJCIK; // 0x30
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x38
    ::RPG::GameCore::RetargetList* OFKGLJOAMLD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RetargetList*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF4E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RetargetList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGPIBIJEMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RetargetList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGPIBIJEMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF4E630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGPIBIJEMD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGPIBIJEMD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF4E830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGPIBIJEMD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGPIBIJEMD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCF4EC90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGPIBIJEMD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGPIBIJEMD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCF4EF40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGPIBIJEMD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGPIBIJEMD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHGPIBIJEMD) == 0x48, "OHGPIBIJEMD size mismatch");
static_assert(offsetof(OHGPIBIJEMD, FNLJDEPHGFK) == 0x18, "OHGPIBIJEMD.FNLJDEPHGFK offset mismatch");
static_assert(offsetof(OHGPIBIJEMD, ABLEHPJLDDM) == 0x20, "OHGPIBIJEMD.ABLEHPJLDDM offset mismatch");
static_assert(offsetof(OHGPIBIJEMD, DDDNLILNMKA) == 0x28, "OHGPIBIJEMD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OHGPIBIJEMD, BLOMOEJJCIK) == 0x30, "OHGPIBIJEMD.BLOMOEJJCIK offset mismatch");
static_assert(offsetof(OHGPIBIJEMD, LLHKOFLJFCH) == 0x38, "OHGPIBIJEMD.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(OHGPIBIJEMD, OFKGLJOAMLD) == 0x40, "OHGPIBIJEMD.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
