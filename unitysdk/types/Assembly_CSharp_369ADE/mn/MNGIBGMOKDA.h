#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MNGIBGMOKDA_CTOR_OFFSET UNITYSDK_OFFSET(0xCA5AED0)
#define MNGIBGMOKDA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA5B070)
#define MNGIBGMOKDA_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xCA5B270)
#define MNGIBGMOKDA_ONSKIP_OFFSET UNITYSDK_OFFSET(0xCA5B280)
#define MNGIBGMOKDA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA5B3C0)
#define MNGIBGMOKDA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA5B570)
#define MNGIBGMOKDA_TICK_OFFSET UNITYSDK_OFFSET(0xCA5B600)
#define MNGIBGMOKDA_BBLAGJIFKEK_OFFSET UNITYSDK_OFFSET(0xCA5B350)

namespace offsets {
struct MNGIBGMOKDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57573u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMLDGCEMCCM = 0x18u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x20u;
    static constexpr ::std::size_t kField_LKDIMCCENOI = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_APFMMFLLIIM = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA5AED0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA5B070u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xCA5B270u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xCA5B280u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCA5B3C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCA5B570u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCA5B600u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BBLAGJIFKEK = 0xCA5B350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNGIBGMOKDA_TypeDefinitionIndex = 57573u;
#pragma pack(push, 1)
class MNGIBGMOKDA : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* IMLDGCEMCCM; // 0x18
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x20
    ::KFELGAIGHAP* LKDIMCCENOI; // 0x28
    ::RPG::GameCore::PredicateTaskList* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* APFMMFLLIIM; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PredicateTaskList*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA5AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PredicateTaskList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGIBGMOKDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PredicateTaskList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGIBGMOKDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA5B070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGIBGMOKDA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGIBGMOKDA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xCA5B270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGIBGMOKDA_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGIBGMOKDA_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xCA5B280u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGIBGMOKDA_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGIBGMOKDA_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCA5B3C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGIBGMOKDA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGIBGMOKDA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCA5B570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGIBGMOKDA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGIBGMOKDA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCA5B600u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGIBGMOKDA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGIBGMOKDA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BBLAGJIFKEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLAGJIFKEK { static constexpr ::std::uintptr_t rva = 0xCA5B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLAGJIFKEK"; using Fn = Fn_BBLAGJIFKEK; };
    ::System::Void BBLAGJIFKEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGIBGMOKDA_BBLAGJIFKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGIBGMOKDA_BBLAGJIFKEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNGIBGMOKDA) == 0x48, "MNGIBGMOKDA size mismatch");
static_assert(offsetof(MNGIBGMOKDA, IMLDGCEMCCM) == 0x18, "MNGIBGMOKDA.IMLDGCEMCCM offset mismatch");
static_assert(offsetof(MNGIBGMOKDA, LLHKOFLJFCH) == 0x20, "MNGIBGMOKDA.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(MNGIBGMOKDA, LKDIMCCENOI) == 0x28, "MNGIBGMOKDA.LKDIMCCENOI offset mismatch");
static_assert(offsetof(MNGIBGMOKDA, OFKGLJOAMLD) == 0x30, "MNGIBGMOKDA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MNGIBGMOKDA, APFMMFLLIIM) == 0x38, "MNGIBGMOKDA.APFMMFLLIIM offset mismatch");
static_assert(offsetof(MNGIBGMOKDA, DDDNLILNMKA) == 0x40, "MNGIBGMOKDA.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
