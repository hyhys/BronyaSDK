#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HDJFAFEBFLB_CTOR_OFFSET UNITYSDK_OFFSET(0x176E7720)
#define HDJFAFEBFLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176E7730)
#define HDJFAFEBFLB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176E7840)
#define HDJFAFEBFLB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176E7B50)
#define HDJFAFEBFLB_TICK_OFFSET UNITYSDK_OFFSET(0x176E7BA0)
#define HDJFAFEBFLB_FAFAHCKDCCG_OFFSET UNITYSDK_OFFSET(0x176E7C00)
#define HDJFAFEBFLB_JJAALDDJDIE_OFFSET UNITYSDK_OFFSET(0x176E7D20)
#define HDJFAFEBFLB_FMCFMLJMNPF_OFFSET UNITYSDK_OFFSET(0x176E8220)

namespace offsets {
struct HDJFAFEBFLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60863u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E7720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176E7730u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176E7840u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176E7B50u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176E7BA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FAFAHCKDCCG = 0x176E7C00u;
    static constexpr ::std::uintptr_t kRva_JJAALDDJDIE = 0x176E7D20u;
    static constexpr ::std::uintptr_t kRva_FMCFMLJMNPF = 0x176E8220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDJFAFEBFLB_TypeDefinitionIndex = 60863u;
#pragma pack(push, 1)
class HDJFAFEBFLB : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::RogueStart* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueStart*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueStart* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFAFEBFLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueStart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFAFEBFLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176E7730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFAFEBFLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFAFEBFLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176E7840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFAFEBFLB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFAFEBFLB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176E7B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFAFEBFLB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFAFEBFLB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176E7BA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFAFEBFLB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFAFEBFLB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FAFAHCKDCCG = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FAFAHCKDCCG { static constexpr ::std::uintptr_t rva = 0x176E7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAFAHCKDCCG"; using Fn = Fn_FAFAHCKDCCG; };
    ::System::Void FAFAHCKDCCG(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFAFEBFLB_FAFAHCKDCCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFAFEBFLB_FAFAHCKDCCG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJAALDDJDIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJAALDDJDIE { static constexpr ::std::uintptr_t rva = 0x176E7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJAALDDJDIE"; using Fn = Fn_JJAALDDJDIE; };
    ::System::Void JJAALDDJDIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFAFEBFLB_JJAALDDJDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFAFEBFLB_JJAALDDJDIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMCFMLJMNPF = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMCFMLJMNPF { static constexpr ::std::uintptr_t rva = 0x176E8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMCFMLJMNPF"; using Fn = Fn_FMCFMLJMNPF; };
    ::System::Void FMCFMLJMNPF(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFAFEBFLB_FMCFMLJMNPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFAFEBFLB_FMCFMLJMNPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDJFAFEBFLB) == 0x28, "HDJFAFEBFLB size mismatch");
static_assert(offsetof(HDJFAFEBFLB, OFKGLJOAMLD) == 0x18, "HDJFAFEBFLB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HDJFAFEBFLB, DDDNLILNMKA) == 0x20, "HDJFAFEBFLB.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
