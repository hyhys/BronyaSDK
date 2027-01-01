#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONLHJAEPLBB.h"

#define MFPPIILJIFF_CTOR_OFFSET UNITYSDK_OFFSET(0xC949140)
#define MFPPIILJIFF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC949490)
#define MFPPIILJIFF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC949600)
#define MFPPIILJIFF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC94A390)
#define MFPPIILJIFF_TICK_OFFSET UNITYSDK_OFFSET(0xC94A540)
#define MFPPIILJIFF_FAELOPANPPM_OFFSET UNITYSDK_OFFSET(0xC949F90)

namespace offsets {
struct MFPPIILJIFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58047u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJPILIBEFCB = 0x18u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x28u;
    static constexpr ::std::size_t kField_JDFCDMAPBFJ = 0x30u;
    static constexpr ::std::size_t kField_JDNLKGBPHDC = 0x38u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x40u;
    static constexpr ::std::size_t kField_NFJNDAFJCAG = 0x48u;
    static constexpr ::std::size_t kField_KELALIPPMIM = 0x50u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x58u;
    static constexpr ::std::size_t kField_APNGJPMPMOB = 0x60u;
    static constexpr ::std::size_t kField_PFMNLFEOAGO = 0x64u;
    static constexpr ::std::size_t kField_HHCFIHBHPLB = 0x65u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC949140u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC949490u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC949600u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC94A390u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC94A540u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FAELOPANPPM = 0xC949F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFPPIILJIFF_TypeDefinitionIndex = 58047u;
#pragma pack(push, 1)
class MFPPIILJIFF : public ::GELIALJDFBL {
public:
    ::ONLHJAEPLBB EJPILIBEFCB; // 0x18
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x28
    ::UnityEngine::Animator* JDFCDMAPBFJ; // 0x30
    ::BGOBCKLPEMK* JDNLKGBPHDC; // 0x38
    ::RPG::GameCore::TriggerAnimStateWithMove* OFKGLJOAMLD; // 0x40
    ::Il2CppList<::System::Boolean>* NFJNDAFJCAG; // 0x48
    ::Il2CppList<::KFELGAIGHAP*>* KELALIPPMIM; // 0x50
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x58
    ::System::Int32 APNGJPMPMOB; // 0x60
    ::System::Boolean PFMNLFEOAGO; // 0x64
    ::System::Boolean HHCFIHBHPLB; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAnimStateWithMove*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC949140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerAnimStateWithMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPPIILJIFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAnimStateWithMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPPIILJIFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC949490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPPIILJIFF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPPIILJIFF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC949600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPPIILJIFF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPPIILJIFF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC94A390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPPIILJIFF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPPIILJIFF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC94A540u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPPIILJIFF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPPIILJIFF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FAELOPANPPM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_FAELOPANPPM { static constexpr ::std::uintptr_t rva = 0xC949F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAELOPANPPM"; using Fn = Fn_FAELOPANPPM; };
    ::System::Void FAELOPANPPM(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPPIILJIFF_FAELOPANPPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPPIILJIFF_FAELOPANPPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFPPIILJIFF) == 0x68, "MFPPIILJIFF size mismatch");
static_assert(offsetof(MFPPIILJIFF, EJPILIBEFCB) == 0x18, "MFPPIILJIFF.EJPILIBEFCB offset mismatch");
static_assert(offsetof(MFPPIILJIFF, KCKEHDGBGGG) == 0x28, "MFPPIILJIFF.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(MFPPIILJIFF, JDFCDMAPBFJ) == 0x30, "MFPPIILJIFF.JDFCDMAPBFJ offset mismatch");
static_assert(offsetof(MFPPIILJIFF, JDNLKGBPHDC) == 0x38, "MFPPIILJIFF.JDNLKGBPHDC offset mismatch");
static_assert(offsetof(MFPPIILJIFF, OFKGLJOAMLD) == 0x40, "MFPPIILJIFF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MFPPIILJIFF, NFJNDAFJCAG) == 0x48, "MFPPIILJIFF.NFJNDAFJCAG offset mismatch");
static_assert(offsetof(MFPPIILJIFF, KELALIPPMIM) == 0x50, "MFPPIILJIFF.KELALIPPMIM offset mismatch");
static_assert(offsetof(MFPPIILJIFF, DDDNLILNMKA) == 0x58, "MFPPIILJIFF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MFPPIILJIFF, APNGJPMPMOB) == 0x60, "MFPPIILJIFF.APNGJPMPMOB offset mismatch");
static_assert(offsetof(MFPPIILJIFF, PFMNLFEOAGO) == 0x64, "MFPPIILJIFF.PFMNLFEOAGO offset mismatch");
static_assert(offsetof(MFPPIILJIFF, HHCFIHBHPLB) == 0x65, "MFPPIILJIFF.HHCFIHBHPLB offset mismatch");
UNITYSDK_DIAG_POP
