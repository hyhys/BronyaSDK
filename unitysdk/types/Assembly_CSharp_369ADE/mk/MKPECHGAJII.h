#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MKPECHGAJII_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F07C0)
#define MKPECHGAJII_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9F07D0)
#define MKPECHGAJII_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9F0920)
#define MKPECHGAJII_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9F09C0)
#define MKPECHGAJII_TICK_OFFSET UNITYSDK_OFFSET(0xC9F0B10)
#define MKPECHGAJII_ONLJNKGEGAN_OFFSET UNITYSDK_OFFSET(0xC9F0DC0)
#define MKPECHGAJII_NKLHGEFLFNG_OFFSET UNITYSDK_OFFSET(0xC9F0E50)
#define MKPECHGAJII_ILJBJLGEMIP_OFFSET UNITYSDK_OFFSET(0xC9F1110)
#define MKPECHGAJII_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xC9F0C40)

namespace offsets {
struct MKPECHGAJII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61342u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_NNFJKIPMAAI = 0x30u;
    static constexpr ::std::size_t kField_HDPLEHFEOFC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F07C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9F07D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9F0920u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC9F09C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC9F0B10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ONLJNKGEGAN = 0xC9F0DC0u;
    static constexpr int kSlot_ONLJNKGEGAN = 10;
    static constexpr ::std::uintptr_t kRva_NKLHGEFLFNG = 0xC9F0E50u;
    static constexpr int kSlot_NKLHGEFLFNG = 11;
    static constexpr ::std::uintptr_t kRva_ILJBJLGEMIP = 0xC9F1110u;
    static constexpr int kSlot_ILJBJLGEMIP = 12;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xC9F0C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKPECHGAJII_TypeDefinitionIndex = 61342u;
#pragma pack(push, 1)
class MKPECHGAJII : public ::GELIALJDFBL {
public:
    ::Il2CppObject* CIFOILLJFNF; // 0x18
    ::RPG::GameCore::WaitTriggerTutorial* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KDJNAAOFMMJ* NNFJKIPMAAI; // 0x30
    ::System::Boolean HDPLEHFEOFC; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTriggerTutorial*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitTriggerTutorial* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPECHGAJII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTriggerTutorial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPECHGAJII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9F07D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPECHGAJII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPECHGAJII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9F0920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPECHGAJII_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPECHGAJII_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC9F09C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPECHGAJII_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPECHGAJII_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC9F0B10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPECHGAJII_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPECHGAJII_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ONLJNKGEGAN = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ONLJNKGEGAN { static constexpr ::std::uintptr_t rva = 0xC9F0DC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ONLJNKGEGAN"; using Fn = Fn_ONLJNKGEGAN; };
    ::System::Boolean ONLJNKGEGAN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPECHGAJII_ONLJNKGEGAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPECHGAJII_ONLJNKGEGAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ONLJNKGEGAN(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_NKLHGEFLFNG = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKLHGEFLFNG { static constexpr ::std::uintptr_t rva = 0xC9F0E50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NKLHGEFLFNG"; using Fn = Fn_NKLHGEFLFNG; };
    ::System::Void NKLHGEFLFNG(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPECHGAJII_NKLHGEFLFNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPECHGAJII_NKLHGEFLFNG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NKLHGEFLFNG(::System::Action* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ILJBJLGEMIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILJBJLGEMIP { static constexpr ::std::uintptr_t rva = 0xC9F1110u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ILJBJLGEMIP"; using Fn = Fn_ILJBJLGEMIP; };
    ::System::Void ILJBJLGEMIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPECHGAJII_ILJBJLGEMIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPECHGAJII_ILJBJLGEMIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ILJBJLGEMIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xC9F0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPECHGAJII_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPECHGAJII_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKPECHGAJII) == 0x40, "MKPECHGAJII size mismatch");
static_assert(offsetof(MKPECHGAJII, CIFOILLJFNF) == 0x18, "MKPECHGAJII.CIFOILLJFNF offset mismatch");
static_assert(offsetof(MKPECHGAJII, OFKGLJOAMLD) == 0x20, "MKPECHGAJII.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MKPECHGAJII, DDDNLILNMKA) == 0x28, "MKPECHGAJII.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MKPECHGAJII, NNFJKIPMAAI) == 0x30, "MKPECHGAJII.NNFJKIPMAAI offset mismatch");
static_assert(offsetof(MKPECHGAJII, HDPLEHFEOFC) == 0x38, "MKPECHGAJII.HDPLEHFEOFC offset mismatch");
UNITYSDK_DIAG_POP
