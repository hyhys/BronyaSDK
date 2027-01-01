#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LGPKDLCHPHL_CTOR_OFFSET UNITYSDK_OFFSET(0xC693AB0)
#define LGPKDLCHPHL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC693C10)
#define LGPKDLCHPHL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC693DF0)
#define LGPKDLCHPHL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC694920)
#define LGPKDLCHPHL_TICK_OFFSET UNITYSDK_OFFSET(0xC694970)
#define LGPKDLCHPHL_OHBBIFDAMMG_OFFSET UNITYSDK_OFFSET(0xC694E00)
#define LGPKDLCHPHL_HEGNDMHLBGN_OFFSET UNITYSDK_OFFSET(0xC694E10)

namespace offsets {
struct LGPKDLCHPHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57961u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLOMOEJJCIK = 0x18u;
    static constexpr ::std::size_t kField_FNLJDEPHGFK = 0x20u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x28u;
    static constexpr ::std::size_t kField_FBAGEMHGIIB = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::size_t kField_BGALIKOEDMJ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC693AB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC693C10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC693DF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC694920u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC694970u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OHBBIFDAMMG = 0xC694E00u;
    static constexpr ::std::uintptr_t kRva_HEGNDMHLBGN = 0xC694E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGPKDLCHPHL_TypeDefinitionIndex = 57961u;
#pragma pack(push, 1)
class LGPKDLCHPHL : public ::GELIALJDFBL {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* BLOMOEJJCIK; // 0x18
    ::KFELGAIGHAP* FNLJDEPHGFK; // 0x20
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x28
    ::Il2CppList<::KFELGAIGHAP*>* FBAGEMHGIIB; // 0x30
    ::RPG::GameCore::SortTargets* OFKGLJOAMLD; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
    ::System::Boolean BGALIKOEDMJ; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SortTargets*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC693AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SortTargets* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKDLCHPHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SortTargets*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKDLCHPHL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC693C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKDLCHPHL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKDLCHPHL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC693DF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKDLCHPHL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKDLCHPHL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC694920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKDLCHPHL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKDLCHPHL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC694970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKDLCHPHL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKDLCHPHL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OHBBIFDAMMG = ::RPG::GameCore::SortTargets* (*)(void*, const ::MethodInfo*);
    struct Hook_OHBBIFDAMMG { static constexpr ::std::uintptr_t rva = 0xC694E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHBBIFDAMMG"; using Fn = Fn_OHBBIFDAMMG; };
    ::RPG::GameCore::SortTargets* OHBBIFDAMMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKDLCHPHL_OHBBIFDAMMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SortTargets* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKDLCHPHL_OHBBIFDAMMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEGNDMHLBGN = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_HEGNDMHLBGN { static constexpr ::std::uintptr_t rva = 0xC694E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEGNDMHLBGN"; using Fn = Fn_HEGNDMHLBGN; };
    ::RPG::GameCore::TaskContext* HEGNDMHLBGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGPKDLCHPHL_HEGNDMHLBGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGPKDLCHPHL_HEGNDMHLBGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGPKDLCHPHL) == 0x50, "LGPKDLCHPHL size mismatch");
static_assert(offsetof(LGPKDLCHPHL, BLOMOEJJCIK) == 0x18, "LGPKDLCHPHL.BLOMOEJJCIK offset mismatch");
static_assert(offsetof(LGPKDLCHPHL, FNLJDEPHGFK) == 0x20, "LGPKDLCHPHL.FNLJDEPHGFK offset mismatch");
static_assert(offsetof(LGPKDLCHPHL, LLHKOFLJFCH) == 0x28, "LGPKDLCHPHL.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(LGPKDLCHPHL, FBAGEMHGIIB) == 0x30, "LGPKDLCHPHL.FBAGEMHGIIB offset mismatch");
static_assert(offsetof(LGPKDLCHPHL, OFKGLJOAMLD) == 0x38, "LGPKDLCHPHL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LGPKDLCHPHL, DDDNLILNMKA) == 0x40, "LGPKDLCHPHL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LGPKDLCHPHL, BGALIKOEDMJ) == 0x48, "LGPKDLCHPHL.BGALIKOEDMJ offset mismatch");
UNITYSDK_DIAG_POP
