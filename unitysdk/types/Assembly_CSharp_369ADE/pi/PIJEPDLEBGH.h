#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PIJEPDLEBGH_CTOR_OFFSET UNITYSDK_OFFSET(0xD3AECF0)
#define PIJEPDLEBGH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3AED00)
#define PIJEPDLEBGH_TICK_OFFSET UNITYSDK_OFFSET(0xD3AED40)
#define PIJEPDLEBGH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD3AF010)
#define PIJEPDLEBGH_MFGCCOMGJNC_OFFSET UNITYSDK_OFFSET(0xD3AEDA0)
#define PIJEPDLEBGH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD3AF290)
#define PIJEPDLEBGH_CPKKAIDGOJD_OFFSET UNITYSDK_OFFSET(0xD3AF190)
#define PIJEPDLEBGH_OPDLLNNEBPF_OFFSET UNITYSDK_OFFSET(0xD3AF110)

namespace offsets {
struct PIJEPDLEBGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57422u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3AECF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3AED00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3AED40u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD3AF010u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MFGCCOMGJNC = 0xD3AEDA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD3AF290u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_CPKKAIDGOJD = 0xD3AF190u;
    static constexpr ::std::uintptr_t kRva_OPDLLNNEBPF = 0xD3AF110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIJEPDLEBGH_TypeDefinitionIndex = 57422u;
#pragma pack(push, 1)
class PIJEPDLEBGH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitInfiniteWaveRefresh* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitInfiniteWaveRefresh*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3AECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitInfiniteWaveRefresh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJEPDLEBGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitInfiniteWaveRefresh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJEPDLEBGH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3AED00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJEPDLEBGH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJEPDLEBGH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3AED40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJEPDLEBGH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJEPDLEBGH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD3AF010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJEPDLEBGH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJEPDLEBGH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MFGCCOMGJNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFGCCOMGJNC { static constexpr ::std::uintptr_t rva = 0xD3AEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFGCCOMGJNC"; using Fn = Fn_MFGCCOMGJNC; };
    ::System::Void MFGCCOMGJNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJEPDLEBGH_MFGCCOMGJNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJEPDLEBGH_MFGCCOMGJNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD3AF290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJEPDLEBGH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJEPDLEBGH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CPKKAIDGOJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPKKAIDGOJD { static constexpr ::std::uintptr_t rva = 0xD3AF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPKKAIDGOJD"; using Fn = Fn_CPKKAIDGOJD; };
    ::System::Void CPKKAIDGOJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJEPDLEBGH_CPKKAIDGOJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJEPDLEBGH_CPKKAIDGOJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPDLLNNEBPF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPDLLNNEBPF { static constexpr ::std::uintptr_t rva = 0xD3AF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDLLNNEBPF"; using Fn = Fn_OPDLLNNEBPF; };
    ::System::Boolean OPDLLNNEBPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJEPDLEBGH_OPDLLNNEBPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJEPDLEBGH_OPDLLNNEBPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIJEPDLEBGH) == 0x28, "PIJEPDLEBGH size mismatch");
static_assert(offsetof(PIJEPDLEBGH, OFKGLJOAMLD) == 0x18, "PIJEPDLEBGH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PIJEPDLEBGH, DDDNLILNMKA) == 0x20, "PIJEPDLEBGH.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
