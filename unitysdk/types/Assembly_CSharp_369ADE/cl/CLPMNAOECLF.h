#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CLPMNAOECLF_CTOR_OFFSET UNITYSDK_OFFSET(0xED6B2E0)
#define CLPMNAOECLF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED6B3A0)
#define CLPMNAOECLF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xED6B4D0)
#define CLPMNAOECLF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xED6B790)
#define CLPMNAOECLF_TICK_OFFSET UNITYSDK_OFFSET(0xED6B7E0)
#define CLPMNAOECLF_HGOJNFKDIMA_OFFSET UNITYSDK_OFFSET(0xED6B840)
#define CLPMNAOECLF_DNCFBGANPCD_OFFSET UNITYSDK_OFFSET(0xED6B910)
#define CLPMNAOECLF_NKMPPIDGFJF_OFFSET UNITYSDK_OFFSET(0xED6B6B0)
#define CLPMNAOECLF_EDHJNPEKFEK_OFFSET UNITYSDK_OFFSET(0xED6B3F0)
#define CLPMNAOECLF_NPGKJDHOJND_OFFSET UNITYSDK_OFFSET(0xED6B5C0)

namespace offsets {
struct CLPMNAOECLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61258u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_KJEGMDFNNNC = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_HFHILHOCPNL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6B2E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED6B3A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xED6B4D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xED6B790u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED6B7E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_HGOJNFKDIMA = 0xED6B840u;
    static constexpr ::std::uintptr_t kRva_DNCFBGANPCD = 0xED6B910u;
    static constexpr ::std::uintptr_t kRva_NKMPPIDGFJF = 0xED6B6B0u;
    static constexpr ::std::uintptr_t kRva_EDHJNPEKFEK = 0xED6B3F0u;
    static constexpr ::std::uintptr_t kRva_NPGKJDHOJND = 0xED6B5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLPMNAOECLF_TypeDefinitionIndex = 61258u;
#pragma pack(push, 1)
class CLPMNAOECLF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitAnimStateChange* OFKGLJOAMLD; // 0x18
    ::LGBHONLHNPN* KJEGMDFNNNC; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Int32 HFHILHOCPNL; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAnimStateChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitAnimStateChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPMNAOECLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAnimStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPMNAOECLF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED6B3A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPMNAOECLF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPMNAOECLF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xED6B4D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPMNAOECLF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPMNAOECLF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xED6B790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPMNAOECLF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPMNAOECLF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED6B7E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPMNAOECLF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPMNAOECLF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HGOJNFKDIMA = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HGOJNFKDIMA { static constexpr ::std::uintptr_t rva = 0xED6B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOJNFKDIMA"; using Fn = Fn_HGOJNFKDIMA; };
    ::System::Void HGOJNFKDIMA(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPMNAOECLF_HGOJNFKDIMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPMNAOECLF_HGOJNFKDIMA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DNCFBGANPCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNCFBGANPCD { static constexpr ::std::uintptr_t rva = 0xED6B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCFBGANPCD"; using Fn = Fn_DNCFBGANPCD; };
    ::System::Void DNCFBGANPCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPMNAOECLF_DNCFBGANPCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPMNAOECLF_DNCFBGANPCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKMPPIDGFJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKMPPIDGFJF { static constexpr ::std::uintptr_t rva = 0xED6B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMPPIDGFJF"; using Fn = Fn_NKMPPIDGFJF; };
    ::System::Void NKMPPIDGFJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPMNAOECLF_NKMPPIDGFJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPMNAOECLF_NKMPPIDGFJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDHJNPEKFEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDHJNPEKFEK { static constexpr ::std::uintptr_t rva = 0xED6B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDHJNPEKFEK"; using Fn = Fn_EDHJNPEKFEK; };
    ::System::Void EDHJNPEKFEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPMNAOECLF_EDHJNPEKFEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPMNAOECLF_EDHJNPEKFEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPGKJDHOJND = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NPGKJDHOJND { static constexpr ::std::uintptr_t rva = 0xED6B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPGKJDHOJND"; using Fn = Fn_NPGKJDHOJND; };
    ::System::Void NPGKJDHOJND(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPMNAOECLF_NPGKJDHOJND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPMNAOECLF_NPGKJDHOJND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLPMNAOECLF) == 0x38, "CLPMNAOECLF size mismatch");
static_assert(offsetof(CLPMNAOECLF, OFKGLJOAMLD) == 0x18, "CLPMNAOECLF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CLPMNAOECLF, KJEGMDFNNNC) == 0x20, "CLPMNAOECLF.KJEGMDFNNNC offset mismatch");
static_assert(offsetof(CLPMNAOECLF, DDDNLILNMKA) == 0x28, "CLPMNAOECLF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CLPMNAOECLF, HFHILHOCPNL) == 0x30, "CLPMNAOECLF.HFHILHOCPNL offset mismatch");
UNITYSDK_DIAG_POP
