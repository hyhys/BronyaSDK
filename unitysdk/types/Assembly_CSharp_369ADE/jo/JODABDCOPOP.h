#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JODABDCOPOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BB390)
#define JODABDCOPOP_TICK_OFFSET UNITYSDK_OFFSET(0xC1BB3A0)
#define JODABDCOPOP_PDCHABCBEEO_OFFSET UNITYSDK_OFFSET(0xC1BB5C0)
#define JODABDCOPOP_INFHHPFKMMG_OFFSET UNITYSDK_OFFSET(0xC1BB660)
#define JODABDCOPOP_GNCDPGGMJFJ_OFFSET UNITYSDK_OFFSET(0xC1BB6A0)
#define JODABDCOPOP_LEDGOAALHOL_OFFSET UNITYSDK_OFFSET(0xC1BB6F0)
#define JODABDCOPOP_CJHKDGIIOJM_OFFSET UNITYSDK_OFFSET(0xC1BB760)
#define JODABDCOPOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1BB870)
#define JODABDCOPOP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1BB950)
#define JODABDCOPOP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC1BB990)
#define JODABDCOPOP_BJLGPNDPHIA_OFFSET UNITYSDK_OFFSET(0xC1BB9E0)

namespace offsets {
struct JODABDCOPOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57470u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_NMMBJIFKJON = 0x20u;
    static constexpr ::std::size_t kField_CAGKLHHHCJK = 0x28u;
    static constexpr ::std::size_t kField_IONEGBLBPEA = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_LPPOAPGGCBK = 0x5E30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BB390u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC1BB3A0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PDCHABCBEEO = 0xC1BB5C0u;
    static constexpr ::std::uintptr_t kRva_INFHHPFKMMG = 0xC1BB660u;
    static constexpr int kSlot_INFHHPFKMMG = 10;
    static constexpr ::std::uintptr_t kRva_GNCDPGGMJFJ = 0xC1BB6A0u;
    static constexpr ::std::uintptr_t kRva_LEDGOAALHOL = 0xC1BB6F0u;
    static constexpr ::std::uintptr_t kRva_CJHKDGIIOJM = 0xC1BB760u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1BB870u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1BB950u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC1BB990u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BJLGPNDPHIA = 0xC1BB9E0u;
    static constexpr int kSlot_BJLGPNDPHIA = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JODABDCOPOP_TypeDefinitionIndex = 57470u;
#pragma pack(push, 1)
class JODABDCOPOP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* NMMBJIFKJON; // 0x20
    ::System::Single CAGKLHHHCJK; // 0x28
    ::System::Boolean IONEGBLBPEA; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LPPOAPGGCBK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JODABDCOPOP_TypeDefinitionIndex, 0x5E30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC1BB3A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PDCHABCBEEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PDCHABCBEEO { static constexpr ::std::uintptr_t rva = 0xC1BB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDCHABCBEEO"; using Fn = Fn_PDCHABCBEEO; };
    ::System::Void PDCHABCBEEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_PDCHABCBEEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_PDCHABCBEEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INFHHPFKMMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INFHHPFKMMG { static constexpr ::std::uintptr_t rva = 0xC1BB660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INFHHPFKMMG"; using Fn = Fn_INFHHPFKMMG; };
    ::System::Void INFHHPFKMMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_INFHHPFKMMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_INFHHPFKMMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_INFHHPFKMMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GNCDPGGMJFJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GNCDPGGMJFJ { static constexpr ::std::uintptr_t rva = 0xC1BB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCDPGGMJFJ"; using Fn = Fn_GNCDPGGMJFJ; };
    ::System::Single GNCDPGGMJFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_GNCDPGGMJFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_GNCDPGGMJFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEDGOAALHOL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LEDGOAALHOL { static constexpr ::std::uintptr_t rva = 0xC1BB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEDGOAALHOL"; using Fn = Fn_LEDGOAALHOL; };
    ::System::Void LEDGOAALHOL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_LEDGOAALHOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_LEDGOAALHOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJHKDGIIOJM = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_CJHKDGIIOJM { static constexpr ::std::uintptr_t rva = 0xC1BB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHKDGIIOJM"; using Fn = Fn_CJHKDGIIOJM; };
    ::System::Void CJHKDGIIOJM(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_CJHKDGIIOJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_CJHKDGIIOJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1BB870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1BB950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC1BB990u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BJLGPNDPHIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJLGPNDPHIA { static constexpr ::std::uintptr_t rva = 0xC1BB9E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BJLGPNDPHIA"; using Fn = Fn_BJLGPNDPHIA; };
    ::System::Boolean BJLGPNDPHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODABDCOPOP_BJLGPNDPHIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODABDCOPOP_BJLGPNDPHIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BJLGPNDPHIA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JODABDCOPOP) == 0x30, "JODABDCOPOP size mismatch");
static_assert(offsetof(JODABDCOPOP, DDDNLILNMKA) == 0x18, "JODABDCOPOP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JODABDCOPOP, NMMBJIFKJON) == 0x20, "JODABDCOPOP.NMMBJIFKJON offset mismatch");
static_assert(offsetof(JODABDCOPOP, CAGKLHHHCJK) == 0x28, "JODABDCOPOP.CAGKLHHHCJK offset mismatch");
static_assert(offsetof(JODABDCOPOP, IONEGBLBPEA) == 0x2C, "JODABDCOPOP.IONEGBLBPEA offset mismatch");
UNITYSDK_DIAG_POP
