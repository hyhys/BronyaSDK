#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KEBCIPBAKAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E58D0)
#define KEBCIPBAKAJ_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xC2E58E0)
#define KEBCIPBAKAJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2E58F0)
#define KEBCIPBAKAJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2E59D0)
#define KEBCIPBAKAJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2E6220)
#define KEBCIPBAKAJ_TICK_OFFSET UNITYSDK_OFFSET(0xC2E6300)
#define KEBCIPBAKAJ_FCGNLKCKNNE_OFFSET UNITYSDK_OFFSET(0xC2E5CA0)
#define KEBCIPBAKAJ_ONSKIP_OFFSET UNITYSDK_OFFSET(0xC2E6410)

namespace offsets {
struct KEBCIPBAKAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55392u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OBHCKPLBLGK = 0x28u;
    static constexpr ::std::size_t kField_KGGMOFBNALD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2E58D0u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xC2E58E0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2E58F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2E59D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2E6220u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2E6300u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FCGNLKCKNNE = 0xC2E5CA0u;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xC2E6410u;
    static constexpr int kSlot_OnSkip = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEBCIPBAKAJ_TypeDefinitionIndex = 55392u;
#pragma pack(push, 1)
class KEBCIPBAKAJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PlayOrigamiTraceTalk* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::GELIALJDFBL* OBHCKPLBLGK; // 0x28
    ::System::UInt32 KGGMOFBNALD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayOrigamiTraceTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2E58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayOrigamiTraceTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBCIPBAKAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayOrigamiTraceTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBCIPBAKAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xC2E58E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBCIPBAKAJ_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBCIPBAKAJ_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2E58F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBCIPBAKAJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBCIPBAKAJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2E59D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBCIPBAKAJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBCIPBAKAJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2E6220u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBCIPBAKAJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBCIPBAKAJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2E6300u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBCIPBAKAJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBCIPBAKAJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCGNLKCKNNE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FCGNLKCKNNE { static constexpr ::std::uintptr_t rva = 0xC2E5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGNLKCKNNE"; using Fn = Fn_FCGNLKCKNNE; };
    ::System::UInt32 FCGNLKCKNNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBCIPBAKAJ_FCGNLKCKNNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBCIPBAKAJ_FCGNLKCKNNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xC2E6410u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBCIPBAKAJ_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBCIPBAKAJ_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEBCIPBAKAJ) == 0x38, "KEBCIPBAKAJ size mismatch");
static_assert(offsetof(KEBCIPBAKAJ, OFKGLJOAMLD) == 0x18, "KEBCIPBAKAJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KEBCIPBAKAJ, DDDNLILNMKA) == 0x20, "KEBCIPBAKAJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KEBCIPBAKAJ, OBHCKPLBLGK) == 0x28, "KEBCIPBAKAJ.OBHCKPLBLGK offset mismatch");
static_assert(offsetof(KEBCIPBAKAJ, KGGMOFBNALD) == 0x30, "KEBCIPBAKAJ.KGGMOFBNALD offset mismatch");
UNITYSDK_DIAG_POP
