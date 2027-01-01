#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CIGFEKGGEKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D0790)
#define CIGFEKGGEKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2D07A0)
#define CIGFEKGGEKJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE2D07E0)
#define CIGFEKGGEKJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xE2D0F00)
#define CIGFEKGGEKJ_TICK_OFFSET UNITYSDK_OFFSET(0xE2D0F50)
#define CIGFEKGGEKJ_PBGOLACGDKO_OFFSET UNITYSDK_OFFSET(0xE2D0EB0)
#define CIGFEKGGEKJ_LNODDPMOEEJ_OFFSET UNITYSDK_OFFSET(0xE2D0FB0)
#define CIGFEKGGEKJ_AGLLMMLILAF_OFFSET UNITYSDK_OFFSET(0xE2D1300)

namespace offsets {
struct CIGFEKGGEKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57683u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D0790u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2D07A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE2D07E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xE2D0F00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE2D0F50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PBGOLACGDKO = 0xE2D0EB0u;
    static constexpr ::std::uintptr_t kRva_LNODDPMOEEJ = 0xE2D0FB0u;
    static constexpr ::std::uintptr_t kRva_AGLLMMLILAF = 0xE2D1300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIGFEKGGEKJ_TypeDefinitionIndex = 57683u;
#pragma pack(push, 1)
class CIGFEKGGEKJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::SetCharacterFormation* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetCharacterFormation*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetCharacterFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGFEKGGEKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetCharacterFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGFEKGGEKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2D07A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGFEKGGEKJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGFEKGGEKJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE2D07E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGFEKGGEKJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGFEKGGEKJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xE2D0F00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGFEKGGEKJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGFEKGGEKJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE2D0F50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGFEKGGEKJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGFEKGGEKJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PBGOLACGDKO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_PBGOLACGDKO { static constexpr ::std::uintptr_t rva = 0xE2D0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBGOLACGDKO"; using Fn = Fn_PBGOLACGDKO; };
    ::System::Void PBGOLACGDKO(::RPG::GameCore::GameEntity* a1, ::CJEEJFDPPNG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGFEKGGEKJ_PBGOLACGDKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGFEKGGEKJ_PBGOLACGDKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNODDPMOEEJ = ::System::String* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LNODDPMOEEJ { static constexpr ::std::uintptr_t rva = 0xE2D0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNODDPMOEEJ"; using Fn = Fn_LNODDPMOEEJ; };
    static ::System::String* LNODDPMOEEJ(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGFEKGGEKJ_LNODDPMOEEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGFEKGGEKJ_LNODDPMOEEJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AGLLMMLILAF = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_AGLLMMLILAF { static constexpr ::std::uintptr_t rva = 0xE2D1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGLLMMLILAF"; using Fn = Fn_AGLLMMLILAF; };
    ::System::Boolean AGLLMMLILAF(::RPG::GameCore::GameEntity* a1, ::CJEEJFDPPNG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGFEKGGEKJ_AGLLMMLILAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGFEKGGEKJ_AGLLMMLILAF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIGFEKGGEKJ) == 0x28, "CIGFEKGGEKJ size mismatch");
static_assert(offsetof(CIGFEKGGEKJ, DDDNLILNMKA) == 0x18, "CIGFEKGGEKJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CIGFEKGGEKJ, OFKGLJOAMLD) == 0x20, "CIGFEKGGEKJ.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
