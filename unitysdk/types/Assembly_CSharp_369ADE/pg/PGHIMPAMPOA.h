#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PGHIMPAMPOA_CTOR_OFFSET UNITYSDK_OFFSET(0xD3567B0)
#define PGHIMPAMPOA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD356840)
#define PGHIMPAMPOA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD356A00)
#define PGHIMPAMPOA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD357240)
#define PGHIMPAMPOA_TICK_OFFSET UNITYSDK_OFFSET(0xD3572F0)
#define PGHIMPAMPOA_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xD357190)
#define PGHIMPAMPOA_NKAEMJICPJK_OFFSET UNITYSDK_OFFSET(0xD356980)

namespace offsets {
struct PGHIMPAMPOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61358u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLJHJKLMADI = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_JEGADJGFPFM = 0x30u;
    static constexpr ::std::size_t kField_IPMDCABGBPP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3567B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD356840u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD356A00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD357240u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3572F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xD357190u;
    static constexpr ::std::uintptr_t kRva_NKAEMJICPJK = 0xD356980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGHIMPAMPOA_TypeDefinitionIndex = 61358u;
#pragma pack(push, 1)
class PGHIMPAMPOA : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* DLJHJKLMADI; // 0x18
    ::RPG::GameCore::WaveMonsterPerform* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KFELGAIGHAP* JEGADJGFPFM; // 0x30
    ::System::Int32 IPMDCABGBPP; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaveMonsterPerform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3567B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaveMonsterPerform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGHIMPAMPOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaveMonsterPerform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGHIMPAMPOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD356840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGHIMPAMPOA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGHIMPAMPOA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD356A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGHIMPAMPOA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGHIMPAMPOA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD357240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGHIMPAMPOA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGHIMPAMPOA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3572F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGHIMPAMPOA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGHIMPAMPOA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xD357190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGHIMPAMPOA_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGHIMPAMPOA_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKAEMJICPJK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKAEMJICPJK { static constexpr ::std::uintptr_t rva = 0xD356980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAEMJICPJK"; using Fn = Fn_NKAEMJICPJK; };
    ::System::Void NKAEMJICPJK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGHIMPAMPOA_NKAEMJICPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGHIMPAMPOA_NKAEMJICPJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGHIMPAMPOA) == 0x40, "PGHIMPAMPOA size mismatch");
static_assert(offsetof(PGHIMPAMPOA, DLJHJKLMADI) == 0x18, "PGHIMPAMPOA.DLJHJKLMADI offset mismatch");
static_assert(offsetof(PGHIMPAMPOA, OFKGLJOAMLD) == 0x20, "PGHIMPAMPOA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PGHIMPAMPOA, DDDNLILNMKA) == 0x28, "PGHIMPAMPOA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PGHIMPAMPOA, JEGADJGFPFM) == 0x30, "PGHIMPAMPOA.JEGADJGFPFM offset mismatch");
static_assert(offsetof(PGHIMPAMPOA, IPMDCABGBPP) == 0x38, "PGHIMPAMPOA.IPMDCABGBPP offset mismatch");
UNITYSDK_DIAG_POP
