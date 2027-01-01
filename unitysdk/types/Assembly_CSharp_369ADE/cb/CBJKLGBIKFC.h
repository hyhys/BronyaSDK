#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CBJKLGBIKFC_CTOR_OFFSET UNITYSDK_OFFSET(0xD7D0390)
#define CBJKLGBIKFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7D03A0)
#define CBJKLGBIKFC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD7D03E0)
#define CBJKLGBIKFC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD7D0B40)
#define CBJKLGBIKFC_TICK_OFFSET UNITYSDK_OFFSET(0xD7D0B90)
#define CBJKLGBIKFC_OJGEOLHPFJM_OFFSET UNITYSDK_OFFSET(0xD7D0460)
#define CBJKLGBIKFC_NLPDDJLGHCL_OFFSET UNITYSDK_OFFSET(0xD7D07D0)
#define CBJKLGBIKFC_AIEBAFCKIMJ_OFFSET UNITYSDK_OFFSET(0xD7D0BF0)
#define CBJKLGBIKFC_JGEFLCELNII_OFFSET UNITYSDK_OFFSET(0xD7D0DA0)

namespace offsets {
struct CBJKLGBIKFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61219u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7D0390u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7D03A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD7D03E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD7D0B40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD7D0B90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OJGEOLHPFJM = 0xD7D0460u;
    static constexpr ::std::uintptr_t kRva_NLPDDJLGHCL = 0xD7D07D0u;
    static constexpr ::std::uintptr_t kRva_AIEBAFCKIMJ = 0xD7D0BF0u;
    static constexpr ::std::uintptr_t kRva_JGEFLCELNII = 0xD7D0DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBJKLGBIKFC_TypeDefinitionIndex = 61219u;
#pragma pack(push, 1)
class CBJKLGBIKFC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TutorialChangeLockTarget* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialChangeLockTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7D0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TutorialChangeLockTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKLGBIKFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialChangeLockTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKLGBIKFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7D03A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKLGBIKFC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKLGBIKFC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD7D03E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKLGBIKFC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKLGBIKFC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD7D0B40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKLGBIKFC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKLGBIKFC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD7D0B90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKLGBIKFC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKLGBIKFC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OJGEOLHPFJM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OJGEOLHPFJM { static constexpr ::std::uintptr_t rva = 0xD7D0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJGEOLHPFJM"; using Fn = Fn_OJGEOLHPFJM; };
    ::System::Boolean OJGEOLHPFJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKLGBIKFC_OJGEOLHPFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKLGBIKFC_OJGEOLHPFJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLPDDJLGHCL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLPDDJLGHCL { static constexpr ::std::uintptr_t rva = 0xD7D07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPDDJLGHCL"; using Fn = Fn_NLPDDJLGHCL; };
    ::System::Boolean NLPDDJLGHCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKLGBIKFC_NLPDDJLGHCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKLGBIKFC_NLPDDJLGHCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIEBAFCKIMJ = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AIEBAFCKIMJ { static constexpr ::std::uintptr_t rva = 0xD7D0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEBAFCKIMJ"; using Fn = Fn_AIEBAFCKIMJ; };
    ::System::Boolean AIEBAFCKIMJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKLGBIKFC_AIEBAFCKIMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKLGBIKFC_AIEBAFCKIMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGEFLCELNII = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JGEFLCELNII { static constexpr ::std::uintptr_t rva = 0xD7D0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEFLCELNII"; using Fn = Fn_JGEFLCELNII; };
    ::System::Boolean JGEFLCELNII(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKLGBIKFC_JGEFLCELNII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKLGBIKFC_JGEFLCELNII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBJKLGBIKFC) == 0x28, "CBJKLGBIKFC size mismatch");
static_assert(offsetof(CBJKLGBIKFC, DDDNLILNMKA) == 0x18, "CBJKLGBIKFC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CBJKLGBIKFC, OFKGLJOAMLD) == 0x20, "CBJKLGBIKFC.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
