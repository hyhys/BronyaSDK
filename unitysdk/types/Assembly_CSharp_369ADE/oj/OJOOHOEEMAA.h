#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OJOOHOEEMAA_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBDB40)
#define OJOOHOEEMAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFBDB50)
#define OJOOHOEEMAA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCFBDC90)
#define OJOOHOEEMAA_TICK_OFFSET UNITYSDK_OFFSET(0xCFBE140)
#define OJOOHOEEMAA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCFBE1A0)
#define OJOOHOEEMAA_BJMAELDANHJ_OFFSET UNITYSDK_OFFSET(0xCFBE260)
#define OJOOHOEEMAA_IOAEBFCPHCK_OFFSET UNITYSDK_OFFSET(0xCFBDC00)
#define OJOOHOEEMAA_BFFIPFJOGGC_OFFSET UNITYSDK_OFFSET(0xCFBDE10)
#define OJOOHOEEMAA_FELIIKEJGKC_OFFSET UNITYSDK_OFFSET(0xCFBDEC0)
#define OJOOHOEEMAA_LFADDLHMBJM_OFFSET UNITYSDK_OFFSET(0xCFBE330)
#define OJOOHOEEMAA_DDEOLOMNAFC_OFFSET UNITYSDK_OFFSET(0xCFBE4A0)
#define OJOOHOEEMAA_AEKMIFNKDDD_OFFSET UNITYSDK_OFFSET(0xCFBE540)

namespace offsets {
struct OJOOHOEEMAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61111u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_POPKOMHDLAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFBDB40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFBDB50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCFBDC90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCFBE140u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCFBE1A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BJMAELDANHJ = 0xCFBE260u;
    static constexpr ::std::uintptr_t kRva_IOAEBFCPHCK = 0xCFBDC00u;
    static constexpr ::std::uintptr_t kRva_BFFIPFJOGGC = 0xCFBDE10u;
    static constexpr ::std::uintptr_t kRva_FELIIKEJGKC = 0xCFBDEC0u;
    static constexpr ::std::uintptr_t kRva_LFADDLHMBJM = 0xCFBE330u;
    static constexpr ::std::uintptr_t kRva_DDEOLOMNAFC = 0xCFBE4A0u;
    static constexpr ::std::uintptr_t kRva_AEKMIFNKDDD = 0xCFBE540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJOOHOEEMAA_TypeDefinitionIndex = 61111u;
#pragma pack(push, 1)
class OJOOHOEEMAA : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowUIPage* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Boolean POPKOMHDLAD; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowUIPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFBDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowUIPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowUIPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFBDB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCFBDC90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCFBE140u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCFBE1A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BJMAELDANHJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BJMAELDANHJ { static constexpr ::std::uintptr_t rva = 0xCFBE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMAELDANHJ"; using Fn = Fn_BJMAELDANHJ; };
    ::System::Void BJMAELDANHJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_BJMAELDANHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_BJMAELDANHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOAEBFCPHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOAEBFCPHCK { static constexpr ::std::uintptr_t rva = 0xCFBDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAEBFCPHCK"; using Fn = Fn_IOAEBFCPHCK; };
    ::System::Void IOAEBFCPHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_IOAEBFCPHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_IOAEBFCPHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFFIPFJOGGC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BFFIPFJOGGC { static constexpr ::std::uintptr_t rva = 0xCFBDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFIPFJOGGC"; using Fn = Fn_BFFIPFJOGGC; };
    ::System::Boolean BFFIPFJOGGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_BFFIPFJOGGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_BFFIPFJOGGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FELIIKEJGKC = ::RPG::Client::BattleShowUIPageParam* (*)(void*, const ::MethodInfo*);
    struct Hook_FELIIKEJGKC { static constexpr ::std::uintptr_t rva = 0xCFBDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FELIIKEJGKC"; using Fn = Fn_FELIIKEJGKC; };
    ::RPG::Client::BattleShowUIPageParam* FELIIKEJGKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_FELIIKEJGKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleShowUIPageParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_FELIIKEJGKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFADDLHMBJM = ::Il2CppList<::RPG::Client::BattleShowUIPageTextParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LFADDLHMBJM { static constexpr ::std::uintptr_t rva = 0xCFBE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFADDLHMBJM"; using Fn = Fn_LFADDLHMBJM; };
    ::Il2CppList<::RPG::Client::BattleShowUIPageTextParam*>* LFADDLHMBJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_LFADDLHMBJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattleShowUIPageTextParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_LFADDLHMBJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDEOLOMNAFC = ::RPG::Client::BattleShowUIPageTextParam* (*)(void*, ::RPG::GameCore::UITextNode*, const ::MethodInfo*);
    struct Hook_DDEOLOMNAFC { static constexpr ::std::uintptr_t rva = 0xCFBE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDEOLOMNAFC"; using Fn = Fn_DDEOLOMNAFC; };
    ::RPG::Client::BattleShowUIPageTextParam* DDEOLOMNAFC(::RPG::GameCore::UITextNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_DDEOLOMNAFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleShowUIPageTextParam* (*)(void*, ::RPG::GameCore::UITextNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_DDEOLOMNAFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEKMIFNKDDD = ::Il2CppList<::Il2CppObject*>* (*)(void*, ::RPG::GameCore::UITextNode*, const ::MethodInfo*);
    struct Hook_AEKMIFNKDDD { static constexpr ::std::uintptr_t rva = 0xCFBE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEKMIFNKDDD"; using Fn = Fn_AEKMIFNKDDD; };
    ::Il2CppList<::Il2CppObject*>* AEKMIFNKDDD(::RPG::GameCore::UITextNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOOHOEEMAA_AEKMIFNKDDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, ::RPG::GameCore::UITextNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOOHOEEMAA_AEKMIFNKDDD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJOOHOEEMAA) == 0x30, "OJOOHOEEMAA size mismatch");
static_assert(offsetof(OJOOHOEEMAA, OFKGLJOAMLD) == 0x18, "OJOOHOEEMAA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OJOOHOEEMAA, DDDNLILNMKA) == 0x20, "OJOOHOEEMAA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OJOOHOEEMAA, POPKOMHDLAD) == 0x28, "OJOOHOEEMAA.POPKOMHDLAD offset mismatch");
UNITYSDK_DIAG_POP
