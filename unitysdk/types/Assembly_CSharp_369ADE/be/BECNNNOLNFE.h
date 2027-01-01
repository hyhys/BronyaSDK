#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BECNNNOLNFE_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE4680)
#define BECNNNOLNFE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEE4690)
#define BECNNNOLNFE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBEE48D0)
#define BECNNNOLNFE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBEE5170)
#define BECNNNOLNFE_TICK_OFFSET UNITYSDK_OFFSET(0xBEE51C0)
#define BECNNNOLNFE_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xBEE5220)
#define BECNNNOLNFE_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0xBEE46E0)
#define BECNNNOLNFE_HNLBEEDKKJG_OFFSET UNITYSDK_OFFSET(0xBEE4B50)

namespace offsets {
struct BECNNNOLNFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54526u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_DLCCLADCHGC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE4680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEE4690u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBEE48D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBEE5170u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBEE51C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xBEE5220u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0xBEE46E0u;
    static constexpr ::std::uintptr_t kRva_HNLBEEDKKJG = 0xBEE4B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BECNNNOLNFE_TypeDefinitionIndex = 54526u;
#pragma pack(push, 1)
class BECNNNOLNFE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::MarbleWaitBattleInput* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Boolean DLCCLADCHGC; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MarbleWaitBattleInput*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MarbleWaitBattleInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECNNNOLNFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MarbleWaitBattleInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECNNNOLNFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEE4690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECNNNOLNFE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECNNNOLNFE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBEE48D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECNNNOLNFE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECNNNOLNFE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBEE5170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECNNNOLNFE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECNNNOLNFE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBEE51C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECNNNOLNFE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECNNNOLNFE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xBEE5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECNNNOLNFE_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECNNNOLNFE_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0xBEE46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECNNNOLNFE_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECNNNOLNFE_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNLBEEDKKJG = ::RPG::GameCore::MarbleDragGuideConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_HNLBEEDKKJG { static constexpr ::std::uintptr_t rva = 0xBEE4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNLBEEDKKJG"; using Fn = Fn_HNLBEEDKKJG; };
    ::RPG::GameCore::MarbleDragGuideConfig* HNLBEEDKKJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECNNNOLNFE_HNLBEEDKKJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarbleDragGuideConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECNNNOLNFE_HNLBEEDKKJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BECNNNOLNFE) == 0x30, "BECNNNOLNFE size mismatch");
static_assert(offsetof(BECNNNOLNFE, OFKGLJOAMLD) == 0x18, "BECNNNOLNFE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BECNNNOLNFE, DDDNLILNMKA) == 0x20, "BECNNNOLNFE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BECNNNOLNFE, DLCCLADCHGC) == 0x28, "BECNNNOLNFE.DLCCLADCHGC offset mismatch");
UNITYSDK_DIAG_POP
