#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONLHJAEPLBB.h"

#define NEJPFDNIFDH_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE5470)
#define NEJPFDNIFDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBE5530)
#define NEJPFDNIFDH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCBE5580)
#define NEJPFDNIFDH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCBE61F0)
#define NEJPFDNIFDH_TICK_OFFSET UNITYSDK_OFFSET(0xCBE6280)
#define NEJPFDNIFDH_KDPKEBNOKKC_OFFSET UNITYSDK_OFFSET(0xCBE5BB0)
#define NEJPFDNIFDH_FAELOPANPPM_OFFSET UNITYSDK_OFFSET(0xCBE5DF0)

namespace offsets {
struct NEJPFDNIFDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57538u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDFCDMAPBFJ = 0x18u;
    static constexpr ::std::size_t kField_EJPILIBEFCB = 0x20u;
    static constexpr ::std::size_t kField_JDNLKGBPHDC = 0x30u;
    static constexpr ::std::size_t kField_NCABPAPLJCI = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x48u;
    static constexpr ::std::size_t kField_PFMNLFEOAGO = 0x50u;
    static constexpr ::std::size_t kField_HHCFIHBHPLB = 0x51u;
    static constexpr ::std::size_t kField_APNGJPMPMOB = 0x54u;
    static constexpr ::std::size_t kField_NPPEEEAECNJ = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBE5470u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCBE5530u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCBE5580u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCBE61F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCBE6280u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KDPKEBNOKKC = 0xCBE5BB0u;
    static constexpr ::std::uintptr_t kRva_FAELOPANPPM = 0xCBE5DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJPFDNIFDH_TypeDefinitionIndex = 57538u;
#pragma pack(push, 1)
class NEJPFDNIFDH : public ::GELIALJDFBL {
public:
    ::UnityEngine::Animator* JDFCDMAPBFJ; // 0x18
    ::ONLHJAEPLBB EJPILIBEFCB; // 0x20
    ::BGOBCKLPEMK* JDNLKGBPHDC; // 0x30
    ::CFFPEAALCPH* NCABPAPLJCI; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
    ::RPG::GameCore::MoveToTargetList* OFKGLJOAMLD; // 0x48
    ::System::Boolean PFMNLFEOAGO; // 0x50
    ::System::Boolean HHCFIHBHPLB; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Int32 APNGJPMPMOB; // 0x54
    ::System::Single NPPEEEAECNJ; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MoveToTargetList*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBE5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MoveToTargetList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPFDNIFDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MoveToTargetList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPFDNIFDH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCBE5530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPFDNIFDH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPFDNIFDH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCBE5580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPFDNIFDH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPFDNIFDH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCBE61F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPFDNIFDH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPFDNIFDH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCBE6280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPFDNIFDH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPFDNIFDH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KDPKEBNOKKC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KDPKEBNOKKC { static constexpr ::std::uintptr_t rva = 0xCBE5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDPKEBNOKKC"; using Fn = Fn_KDPKEBNOKKC; };
    ::System::Void KDPKEBNOKKC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPFDNIFDH_KDPKEBNOKKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPFDNIFDH_KDPKEBNOKKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAELOPANPPM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_FAELOPANPPM { static constexpr ::std::uintptr_t rva = 0xCBE5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAELOPANPPM"; using Fn = Fn_FAELOPANPPM; };
    ::System::Void FAELOPANPPM(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPFDNIFDH_FAELOPANPPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPFDNIFDH_FAELOPANPPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJPFDNIFDH) == 0x60, "NEJPFDNIFDH size mismatch");
static_assert(offsetof(NEJPFDNIFDH, JDFCDMAPBFJ) == 0x18, "NEJPFDNIFDH.JDFCDMAPBFJ offset mismatch");
static_assert(offsetof(NEJPFDNIFDH, EJPILIBEFCB) == 0x20, "NEJPFDNIFDH.EJPILIBEFCB offset mismatch");
static_assert(offsetof(NEJPFDNIFDH, JDNLKGBPHDC) == 0x30, "NEJPFDNIFDH.JDNLKGBPHDC offset mismatch");
static_assert(offsetof(NEJPFDNIFDH, NCABPAPLJCI) == 0x38, "NEJPFDNIFDH.NCABPAPLJCI offset mismatch");
static_assert(offsetof(NEJPFDNIFDH, DDDNLILNMKA) == 0x40, "NEJPFDNIFDH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NEJPFDNIFDH, OFKGLJOAMLD) == 0x48, "NEJPFDNIFDH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NEJPFDNIFDH, PFMNLFEOAGO) == 0x50, "NEJPFDNIFDH.PFMNLFEOAGO offset mismatch");
static_assert(offsetof(NEJPFDNIFDH, HHCFIHBHPLB) == 0x51, "NEJPFDNIFDH.HHCFIHBHPLB offset mismatch");
static_assert(offsetof(NEJPFDNIFDH, APNGJPMPMOB) == 0x54, "NEJPFDNIFDH.APNGJPMPMOB offset mismatch");
static_assert(offsetof(NEJPFDNIFDH, NPPEEEAECNJ) == 0x58, "NEJPFDNIFDH.NPPEEEAECNJ offset mismatch");
UNITYSDK_DIAG_POP
