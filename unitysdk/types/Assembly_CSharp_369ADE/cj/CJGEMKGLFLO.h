#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define CJGEMKGLFLO_CTOR_OFFSET UNITYSDK_OFFSET(0xE578A40)
#define CJGEMKGLFLO_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5791A0)
#define CJGEMKGLFLO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE578BC0)
#define CJGEMKGLFLO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE578C80)
#define CJGEMKGLFLO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xE578D90)
#define CJGEMKGLFLO_TICK_OFFSET UNITYSDK_OFFSET(0xE578DE0)
#define CJGEMKGLFLO_BJEOOHOHKOA_OFFSET UNITYSDK_OFFSET(0xE578CD0)
#define CJGEMKGLFLO_CJCHKCKKPCN_OFFSET UNITYSDK_OFFSET(0xE578EB0)
#define CJGEMKGLFLO_CMMHAKEAFAC_OFFSET UNITYSDK_OFFSET(0xE5790B0)

namespace offsets {
struct CJGEMKGLFLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61184u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_FHBIIIIJOCD = 0x20u;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x58u;
    static constexpr ::std::uint32_t kStatic_EBJECNKIEHA = 0x16490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE578A40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5791A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE578BC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE578C80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xE578D90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE578DE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BJEOOHOHKOA = 0xE578CD0u;
    static constexpr ::std::uintptr_t kRva_CJCHKCKKPCN = 0xE578EB0u;
    static constexpr ::std::uintptr_t kRva_CMMHAKEAFAC = 0xE5790B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGEMKGLFLO_TypeDefinitionIndex = 61184u;
#pragma pack(push, 1)
class CJGEMKGLFLO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TriggerDrinkMakerBartend* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::PlayScreenTransfer* FHBIIIIJOCD; // 0x20
    ::MJKLAEILHPK OLMFJLICIIA; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_EBJECNKIEHA() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(CJGEMKGLFLO_TypeDefinitionIndex, 0x16490u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerDrinkMakerBartend*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE578A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerDrinkMakerBartend* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGEMKGLFLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerDrinkMakerBartend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGEMKGLFLO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5791A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGEMKGLFLO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGEMKGLFLO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE578BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGEMKGLFLO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGEMKGLFLO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE578C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGEMKGLFLO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGEMKGLFLO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xE578D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGEMKGLFLO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGEMKGLFLO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE578DE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGEMKGLFLO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGEMKGLFLO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BJEOOHOHKOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJEOOHOHKOA { static constexpr ::std::uintptr_t rva = 0xE578CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEOOHOHKOA"; using Fn = Fn_BJEOOHOHKOA; };
    ::System::Void BJEOOHOHKOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGEMKGLFLO_BJEOOHOHKOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGEMKGLFLO_BJEOOHOHKOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJCHKCKKPCN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CJCHKCKKPCN { static constexpr ::std::uintptr_t rva = 0xE578EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCHKCKKPCN"; using Fn = Fn_CJCHKCKKPCN; };
    ::System::Void CJCHKCKKPCN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGEMKGLFLO_CJCHKCKKPCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGEMKGLFLO_CJCHKCKKPCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMMHAKEAFAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMMHAKEAFAC { static constexpr ::std::uintptr_t rva = 0xE5790B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMHAKEAFAC"; using Fn = Fn_CMMHAKEAFAC; };
    ::System::Void CMMHAKEAFAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGEMKGLFLO_CMMHAKEAFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGEMKGLFLO_CMMHAKEAFAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGEMKGLFLO) == 0x60, "CJGEMKGLFLO size mismatch");
static_assert(offsetof(CJGEMKGLFLO, OFKGLJOAMLD) == 0x18, "CJGEMKGLFLO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CJGEMKGLFLO, FHBIIIIJOCD) == 0x20, "CJGEMKGLFLO.FHBIIIIJOCD offset mismatch");
static_assert(offsetof(CJGEMKGLFLO, OLMFJLICIIA) == 0x28, "CJGEMKGLFLO.OLMFJLICIIA offset mismatch");
static_assert(offsetof(CJGEMKGLFLO, DDDNLILNMKA) == 0x58, "CJGEMKGLFLO.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
