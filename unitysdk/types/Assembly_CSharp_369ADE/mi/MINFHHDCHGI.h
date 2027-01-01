#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MINFHHDCHGI_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A3DB0)
#define MINFHHDCHGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9A3DC0)
#define MINFHHDCHGI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9A3E80)
#define MINFHHDCHGI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9A4410)
#define MINFHHDCHGI_TICK_OFFSET UNITYSDK_OFFSET(0xC9A4460)
#define MINFHHDCHGI_MMALJBMABED_OFFSET UNITYSDK_OFFSET(0xC9A4130)
#define MINFHHDCHGI_KJJCHOJONHG_OFFSET UNITYSDK_OFFSET(0xC9A44C0)

namespace offsets {
struct MINFHHDCHGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55472u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A3DB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9A3DC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9A3E80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC9A4410u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC9A4460u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MMALJBMABED = 0xC9A4130u;
    static constexpr ::std::uintptr_t kRva_KJJCHOJONHG = 0xC9A44C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MINFHHDCHGI_TypeDefinitionIndex = 55472u;
#pragma pack(push, 1)
class MINFHHDCHGI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PropRewardPreview* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropRewardPreview*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropRewardPreview* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFHHDCHGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropRewardPreview*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFHHDCHGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9A3DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFHHDCHGI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFHHDCHGI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9A3E80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFHHDCHGI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFHHDCHGI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC9A4410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFHHDCHGI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFHHDCHGI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC9A4460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFHHDCHGI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFHHDCHGI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MMALJBMABED = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_MMALJBMABED { static constexpr ::std::uintptr_t rva = 0xC9A4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMALJBMABED"; using Fn = Fn_MMALJBMABED; };
    ::System::Void MMALJBMABED(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFHHDCHGI_MMALJBMABED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFHHDCHGI_MMALJBMABED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJJCHOJONHG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KJJCHOJONHG { static constexpr ::std::uintptr_t rva = 0xC9A44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJJCHOJONHG"; using Fn = Fn_KJJCHOJONHG; };
    ::System::Void KJJCHOJONHG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFHHDCHGI_KJJCHOJONHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFHHDCHGI_KJJCHOJONHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MINFHHDCHGI) == 0x28, "MINFHHDCHGI size mismatch");
static_assert(offsetof(MINFHHDCHGI, OFKGLJOAMLD) == 0x18, "MINFHHDCHGI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MINFHHDCHGI, DDDNLILNMKA) == 0x20, "MINFHHDCHGI.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
