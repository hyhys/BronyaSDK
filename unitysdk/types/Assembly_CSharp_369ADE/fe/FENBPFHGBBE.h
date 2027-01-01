#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FENBPFHGBBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1716B250)
#define FENBPFHGBBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1716B340)
#define FENBPFHGBBE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1716B4A0)
#define FENBPFHGBBE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1716B710)
#define FENBPFHGBBE_TICK_OFFSET UNITYSDK_OFFSET(0x1716B760)
#define FENBPFHGBBE_COPGACEDIEI_OFFSET UNITYSDK_OFFSET(0x1716B7C0)
#define FENBPFHGBBE_HPNELCPMIBI_OFFSET UNITYSDK_OFFSET(0x1716B820)
#define FENBPFHGBBE_FLILHPKEPAI_OFFSET UNITYSDK_OFFSET(0x1716B900)

namespace offsets {
struct FENBPFHGBBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55735u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_JPEFFCLHJLO = 0x28u;
    static constexpr ::std::size_t kField_IFHIKLDHEKK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1716B250u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1716B340u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1716B4A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1716B710u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1716B760u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_COPGACEDIEI = 0x1716B7C0u;
    static constexpr ::std::uintptr_t kRva_HPNELCPMIBI = 0x1716B820u;
    static constexpr ::std::uintptr_t kRva_FLILHPKEPAI = 0x1716B900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FENBPFHGBBE_TypeDefinitionIndex = 55735u;
#pragma pack(push, 1)
class FENBPFHGBBE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TriggerConfirmDialog* OFKGLJOAMLD; // 0x20
    ::KFELGAIGHAP* JPEFFCLHJLO; // 0x28
    ::KFELGAIGHAP* IFHIKLDHEKK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerConfirmDialog*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1716B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerConfirmDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENBPFHGBBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerConfirmDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENBPFHGBBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1716B340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENBPFHGBBE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENBPFHGBBE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1716B4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENBPFHGBBE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENBPFHGBBE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1716B710u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENBPFHGBBE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENBPFHGBBE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1716B760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENBPFHGBBE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENBPFHGBBE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_COPGACEDIEI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_COPGACEDIEI { static constexpr ::std::uintptr_t rva = 0x1716B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPGACEDIEI"; using Fn = Fn_COPGACEDIEI; };
    ::System::Void COPGACEDIEI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENBPFHGBBE_COPGACEDIEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENBPFHGBBE_COPGACEDIEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNELCPMIBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPNELCPMIBI { static constexpr ::std::uintptr_t rva = 0x1716B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNELCPMIBI"; using Fn = Fn_HPNELCPMIBI; };
    ::System::Void HPNELCPMIBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENBPFHGBBE_HPNELCPMIBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENBPFHGBBE_HPNELCPMIBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLILHPKEPAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLILHPKEPAI { static constexpr ::std::uintptr_t rva = 0x1716B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLILHPKEPAI"; using Fn = Fn_FLILHPKEPAI; };
    ::System::Void FLILHPKEPAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENBPFHGBBE_FLILHPKEPAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENBPFHGBBE_FLILHPKEPAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FENBPFHGBBE) == 0x38, "FENBPFHGBBE size mismatch");
static_assert(offsetof(FENBPFHGBBE, DDDNLILNMKA) == 0x18, "FENBPFHGBBE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FENBPFHGBBE, OFKGLJOAMLD) == 0x20, "FENBPFHGBBE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FENBPFHGBBE, JPEFFCLHJLO) == 0x28, "FENBPFHGBBE.JPEFFCLHJLO offset mismatch");
static_assert(offsetof(FENBPFHGBBE, IFHIKLDHEKK) == 0x30, "FENBPFHGBBE.IFHIKLDHEKK offset mismatch");
UNITYSDK_DIAG_POP
