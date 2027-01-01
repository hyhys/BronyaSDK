#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONLHJAEPLBB.h"

#define HGKIDIBMKGA_CTOR_OFFSET UNITYSDK_OFFSET(0x17767940)
#define HGKIDIBMKGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17767A00)
#define HGKIDIBMKGA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17767A40)
#define HGKIDIBMKGA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17768610)
#define HGKIDIBMKGA_TICK_OFFSET UNITYSDK_OFFSET(0x177686D0)
#define HGKIDIBMKGA_GEEFBIHPEKP_OFFSET UNITYSDK_OFFSET(0x17768B10)
#define HGKIDIBMKGA_PMLPLLLBPHL_OFFSET UNITYSDK_OFFSET(0x17768950)

namespace offsets {
struct HGKIDIBMKGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58046u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_IEKCMJJGLOH = 0x28u;
    static constexpr ::std::size_t kField_JDFCDMAPBFJ = 0x30u;
    static constexpr ::std::size_t kField_EJPILIBEFCB = 0x38u;
    static constexpr ::std::size_t kField_APNGJPMPMOB = 0x48u;
    static constexpr ::std::size_t kField_HLDMHAMDIKF = 0x4Cu;
    static constexpr ::std::size_t kField_APAOCDBHPKE = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17767940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17767A00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17767A40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17768610u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x177686D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GEEFBIHPEKP = 0x17768B10u;
    static constexpr int kSlot_GEEFBIHPEKP = 10;
    static constexpr ::std::uintptr_t kRva_PMLPLLLBPHL = 0x17768950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGKIDIBMKGA_TypeDefinitionIndex = 58046u;
#pragma pack(push, 1)
class HGKIDIBMKGA : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TriggerAnimState* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::GameEntity* IEKCMJJGLOH; // 0x28
    ::UnityEngine::Animator* JDFCDMAPBFJ; // 0x30
    ::ONLHJAEPLBB EJPILIBEFCB; // 0x38
    ::System::Int32 APNGJPMPMOB; // 0x48
    ::System::Boolean HLDMHAMDIKF; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 APAOCDBHPKE; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAnimState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17767940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIDIBMKGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIDIBMKGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17767A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIDIBMKGA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIDIBMKGA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17767A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIDIBMKGA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIDIBMKGA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17768610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIDIBMKGA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIDIBMKGA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x177686D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIDIBMKGA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIDIBMKGA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GEEFBIHPEKP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GEEFBIHPEKP { static constexpr ::std::uintptr_t rva = 0x17768B10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GEEFBIHPEKP"; using Fn = Fn_GEEFBIHPEKP; };
    ::System::Void GEEFBIHPEKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIDIBMKGA_GEEFBIHPEKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIDIBMKGA_GEEFBIHPEKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GEEFBIHPEKP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PMLPLLLBPHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMLPLLLBPHL { static constexpr ::std::uintptr_t rva = 0x17768950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMLPLLLBPHL"; using Fn = Fn_PMLPLLLBPHL; };
    ::System::Boolean PMLPLLLBPHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIDIBMKGA_PMLPLLLBPHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIDIBMKGA_PMLPLLLBPHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGKIDIBMKGA) == 0x58, "HGKIDIBMKGA size mismatch");
static_assert(offsetof(HGKIDIBMKGA, OFKGLJOAMLD) == 0x18, "HGKIDIBMKGA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HGKIDIBMKGA, DDDNLILNMKA) == 0x20, "HGKIDIBMKGA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HGKIDIBMKGA, IEKCMJJGLOH) == 0x28, "HGKIDIBMKGA.IEKCMJJGLOH offset mismatch");
static_assert(offsetof(HGKIDIBMKGA, JDFCDMAPBFJ) == 0x30, "HGKIDIBMKGA.JDFCDMAPBFJ offset mismatch");
static_assert(offsetof(HGKIDIBMKGA, EJPILIBEFCB) == 0x38, "HGKIDIBMKGA.EJPILIBEFCB offset mismatch");
static_assert(offsetof(HGKIDIBMKGA, APNGJPMPMOB) == 0x48, "HGKIDIBMKGA.APNGJPMPMOB offset mismatch");
static_assert(offsetof(HGKIDIBMKGA, HLDMHAMDIKF) == 0x4C, "HGKIDIBMKGA.HLDMHAMDIKF offset mismatch");
static_assert(offsetof(HGKIDIBMKGA, APAOCDBHPKE) == 0x50, "HGKIDIBMKGA.APAOCDBHPKE offset mismatch");
UNITYSDK_DIAG_POP
