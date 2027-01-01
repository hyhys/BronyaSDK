#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KBCNMDLFBIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC257710)
#define KBCNMDLFBIF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC257720)
#define KBCNMDLFBIF_TICK_OFFSET UNITYSDK_OFFSET(0xC257760)
#define KBCNMDLFBIF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2577E0)
#define KBCNMDLFBIF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC257D90)
#define KBCNMDLFBIF_GPHJGFDKGEP_OFFSET UNITYSDK_OFFSET(0xC257DE0)

namespace offsets {
struct KBCNMDLFBIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55607u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_FIFNJAFKHDO = 0x28u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC257710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC257720u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC257760u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2577E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC257D90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_GPHJGFDKGEP = 0xC257DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBCNMDLFBIF_TypeDefinitionIndex = 55607u;
#pragma pack(push, 1)
class KBCNMDLFBIF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::RPG::GameCore::SwitchHandLiftToAnchor* IGHAHBNLIJA; // 0x20
    ::System::Boolean FIFNJAFKHDO; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single HBDJCFFDGDD; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchHandLiftToAnchor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC257710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchHandLiftToAnchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCNMDLFBIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchHandLiftToAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCNMDLFBIF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC257720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCNMDLFBIF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCNMDLFBIF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC257760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCNMDLFBIF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCNMDLFBIF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2577E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCNMDLFBIF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCNMDLFBIF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC257D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCNMDLFBIF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCNMDLFBIF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GPHJGFDKGEP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GPHJGFDKGEP { static constexpr ::std::uintptr_t rva = 0xC257DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHJGFDKGEP"; using Fn = Fn_GPHJGFDKGEP; };
    ::System::Void GPHJGFDKGEP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCNMDLFBIF_GPHJGFDKGEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCNMDLFBIF_GPHJGFDKGEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBCNMDLFBIF) == 0x30, "KBCNMDLFBIF size mismatch");
static_assert(offsetof(KBCNMDLFBIF, EEFMDEHLLFI) == 0x18, "KBCNMDLFBIF.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KBCNMDLFBIF, IGHAHBNLIJA) == 0x20, "KBCNMDLFBIF.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KBCNMDLFBIF, FIFNJAFKHDO) == 0x28, "KBCNMDLFBIF.FIFNJAFKHDO offset mismatch");
static_assert(offsetof(KBCNMDLFBIF, HBDJCFFDGDD) == 0x2C, "KBCNMDLFBIF.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
