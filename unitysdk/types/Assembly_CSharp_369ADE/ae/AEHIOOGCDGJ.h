#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AEHIOOGCDGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xDA87870)
#define AEHIOOGCDGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA878C0)
#define AEHIOOGCDGJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDA87900)
#define AEHIOOGCDGJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xDA881D0)
#define AEHIOOGCDGJ_TICK_OFFSET UNITYSDK_OFFSET(0xDA87BF0)

namespace offsets {
struct AEHIOOGCDGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54559u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_NICGJCKBCEB = 0x30u;
    static constexpr ::std::size_t kField_APNGJPMPMOB = 0x34u;
    static constexpr ::std::size_t kField_BGNACBGBMHG = 0x38u;
    static constexpr ::std::size_t kField_JFNDPOLHLNK = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA87870u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA878C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDA87900u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xDA881D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDA87BF0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEHIOOGCDGJ_TypeDefinitionIndex = 54559u;
#pragma pack(push, 1)
class AEHIOOGCDGJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x20
    ::RPG::GameCore::AdvCharacterSteerToInputDir* OFKGLJOAMLD; // 0x28
    ::System::Boolean NICGJCKBCEB; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 APNGJPMPMOB; // 0x34
    ::UnityEngine::Vector3 BGNACBGBMHG; // 0x38
    ::System::Single JFNDPOLHLNK; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvCharacterSteerToInputDir*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA87870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvCharacterSteerToInputDir* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHIOOGCDGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvCharacterSteerToInputDir*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHIOOGCDGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA878C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHIOOGCDGJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHIOOGCDGJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDA87900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHIOOGCDGJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHIOOGCDGJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xDA881D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHIOOGCDGJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHIOOGCDGJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDA87BF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHIOOGCDGJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHIOOGCDGJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEHIOOGCDGJ) == 0x48, "AEHIOOGCDGJ size mismatch");
static_assert(offsetof(AEHIOOGCDGJ, DDDNLILNMKA) == 0x18, "AEHIOOGCDGJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(AEHIOOGCDGJ, CPIIOIPAAKK) == 0x20, "AEHIOOGCDGJ.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(AEHIOOGCDGJ, OFKGLJOAMLD) == 0x28, "AEHIOOGCDGJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AEHIOOGCDGJ, NICGJCKBCEB) == 0x30, "AEHIOOGCDGJ.NICGJCKBCEB offset mismatch");
static_assert(offsetof(AEHIOOGCDGJ, APNGJPMPMOB) == 0x34, "AEHIOOGCDGJ.APNGJPMPMOB offset mismatch");
static_assert(offsetof(AEHIOOGCDGJ, BGNACBGBMHG) == 0x38, "AEHIOOGCDGJ.BGNACBGBMHG offset mismatch");
static_assert(offsetof(AEHIOOGCDGJ, JFNDPOLHLNK) == 0x44, "AEHIOOGCDGJ.JFNDPOLHLNK offset mismatch");
UNITYSDK_DIAG_POP
