#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EFJMGDGAGJM_CTOR_OFFSET UNITYSDK_OFFSET(0x162EC170)
#define EFJMGDGAGJM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162EC320)
#define EFJMGDGAGJM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x162EC3F0)
#define EFJMGDGAGJM_TICK_OFFSET UNITYSDK_OFFSET(0x162EC9B0)
#define EFJMGDGAGJM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x162ECB20)
#define EFJMGDGAGJM_MFLAEJDICJC_OFFSET UNITYSDK_OFFSET(0x162EC6D0)
#define EFJMGDGAGJM_EEKEIPKOEKN_OFFSET UNITYSDK_OFFSET(0x162ECB70)
#define EFJMGDGAGJM_INPHBLMECCB_OFFSET UNITYSDK_OFFSET(0x162ECD40)

namespace offsets {
struct EFJMGDGAGJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57372u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_IFOMKIPFGMP = 0x28u;
    static constexpr ::std::size_t kField_KKFCJOJLGCO = 0x30u;
    static constexpr ::std::size_t kField_MMGFBHHLLOA = 0x38u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x40u;
    static constexpr ::std::size_t kField_LFCDKJIMHCD = 0x48u;
    static constexpr ::std::size_t kField_DFLGBMLGNPM = 0x4Cu;
    static constexpr ::std::size_t kField_BLMPGAGBHHK = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162EC170u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x162EC320u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x162EC3F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x162EC9B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x162ECB20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_MFLAEJDICJC = 0x162EC6D0u;
    static constexpr ::std::uintptr_t kRva_EEKEIPKOEKN = 0x162ECB70u;
    static constexpr int kSlot_EEKEIPKOEKN = 10;
    static constexpr ::std::uintptr_t kRva_INPHBLMECCB = 0x162ECD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFJMGDGAGJM_TypeDefinitionIndex = 57372u;
#pragma pack(push, 1)
class EFJMGDGAGJM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::FireWaveProjectileBase* OFKGLJOAMLD; // 0x20
    ::KFELGAIGHAP* IFOMKIPFGMP; // 0x28
    ::RPG::GameCore::GameEntity* KKFCJOJLGCO; // 0x30
    ::Il2CppArray<::NAOKFLDEDBJ*>* MMGFBHHLLOA; // 0x38
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x40
    ::System::Single LFCDKJIMHCD; // 0x48
    ::System::Int32 DFLGBMLGNPM; // 0x4C
    ::System::Int32 BLMPGAGBHHK; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FireWaveProjectileBase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162EC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::FireWaveProjectileBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJMGDGAGJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FireWaveProjectileBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJMGDGAGJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x162EC320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJMGDGAGJM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJMGDGAGJM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x162EC3F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJMGDGAGJM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJMGDGAGJM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x162EC9B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJMGDGAGJM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJMGDGAGJM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x162ECB20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJMGDGAGJM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJMGDGAGJM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MFLAEJDICJC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MFLAEJDICJC { static constexpr ::std::uintptr_t rva = 0x162EC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFLAEJDICJC"; using Fn = Fn_MFLAEJDICJC; };
    ::System::Void MFLAEJDICJC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJMGDGAGJM_MFLAEJDICJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJMGDGAGJM_MFLAEJDICJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEKEIPKOEKN = ::NAOKFLDEDBJ* (*)(void*, ::OHHPOGMFPBF*, const ::MethodInfo*);
    struct Hook_EEKEIPKOEKN { static constexpr ::std::uintptr_t rva = 0x162ECB70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EEKEIPKOEKN"; using Fn = Fn_EEKEIPKOEKN; };
    ::NAOKFLDEDBJ* EEKEIPKOEKN(::OHHPOGMFPBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJMGDGAGJM_EEKEIPKOEKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAOKFLDEDBJ* (*)(void*, ::OHHPOGMFPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJMGDGAGJM_EEKEIPKOEKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NAOKFLDEDBJ* CallVirtual_EEKEIPKOEKN(::OHHPOGMFPBF* a1) {
        return ::unitysdk::invoke_virtual<::NAOKFLDEDBJ*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_INPHBLMECCB = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook_INPHBLMECCB { static constexpr ::std::uintptr_t rva = 0x162ECD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPHBLMECCB"; using Fn = Fn_INPHBLMECCB; };
    ::System::Void INPHBLMECCB(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJMGDGAGJM_INPHBLMECCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJMGDGAGJM_INPHBLMECCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFJMGDGAGJM) == 0x58, "EFJMGDGAGJM size mismatch");
static_assert(offsetof(EFJMGDGAGJM, DDDNLILNMKA) == 0x18, "EFJMGDGAGJM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EFJMGDGAGJM, OFKGLJOAMLD) == 0x20, "EFJMGDGAGJM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EFJMGDGAGJM, IFOMKIPFGMP) == 0x28, "EFJMGDGAGJM.IFOMKIPFGMP offset mismatch");
static_assert(offsetof(EFJMGDGAGJM, KKFCJOJLGCO) == 0x30, "EFJMGDGAGJM.KKFCJOJLGCO offset mismatch");
static_assert(offsetof(EFJMGDGAGJM, MMGFBHHLLOA) == 0x38, "EFJMGDGAGJM.MMGFBHHLLOA offset mismatch");
static_assert(offsetof(EFJMGDGAGJM, OJAHLJGABMJ) == 0x40, "EFJMGDGAGJM.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(EFJMGDGAGJM, LFCDKJIMHCD) == 0x48, "EFJMGDGAGJM.LFCDKJIMHCD offset mismatch");
static_assert(offsetof(EFJMGDGAGJM, DFLGBMLGNPM) == 0x4C, "EFJMGDGAGJM.DFLGBMLGNPM offset mismatch");
static_assert(offsetof(EFJMGDGAGJM, BLMPGAGBHHK) == 0x50, "EFJMGDGAGJM.BLMPGAGBHHK offset mismatch");
UNITYSDK_DIAG_POP
