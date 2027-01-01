#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define APGOBPFGDHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1768DDD0)
#define APGOBPFGDHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1768DE60)
#define APGOBPFGDHD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1768DFF0)
#define APGOBPFGDHD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1768E390)
#define APGOBPFGDHD_TICK_OFFSET UNITYSDK_OFFSET(0x1768E3E0)
#define APGOBPFGDHD_HOLECNABENN_OFFSET UNITYSDK_OFFSET(0x1768E580)
#define APGOBPFGDHD_POCHEADDAOC_OFFSET UNITYSDK_OFFSET(0x1768E150)
#define APGOBPFGDHD_CIBMNAAECME_OFFSET UNITYSDK_OFFSET(0x1768E880)
#define APGOBPFGDHD_BBLAGJIFKEK_OFFSET UNITYSDK_OFFSET(0x1768E510)

namespace offsets {
struct APGOBPFGDHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61343u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_GADOCFKMNHP = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_BECPJHKGDJF = 0x30u;
    static constexpr ::std::size_t kField_BAIGMKOMMBK = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1768DDD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1768DE60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1768DFF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1768E390u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1768E3E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_HOLECNABENN = 0x1768E580u;
    static constexpr ::std::uintptr_t kRva_POCHEADDAOC = 0x1768E150u;
    static constexpr ::std::uintptr_t kRva_CIBMNAAECME = 0x1768E880u;
    static constexpr ::std::uintptr_t kRva_BBLAGJIFKEK = 0x1768E510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APGOBPFGDHD_TypeDefinitionIndex = 61343u;
#pragma pack(push, 1)
class APGOBPFGDHD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* GADOCFKMNHP; // 0x20
    ::RPG::GameCore::WaitTurnCount* OFKGLJOAMLD; // 0x28
    ::System::UInt32 BECPJHKGDJF; // 0x30
    ::System::UInt32 BAIGMKOMMBK; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTurnCount*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1768DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitTurnCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGOBPFGDHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTurnCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGOBPFGDHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1768DE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGOBPFGDHD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGOBPFGDHD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1768DFF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGOBPFGDHD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGOBPFGDHD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1768E390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGOBPFGDHD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGOBPFGDHD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1768E3E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGOBPFGDHD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGOBPFGDHD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HOLECNABENN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_HOLECNABENN { static constexpr ::std::uintptr_t rva = 0x1768E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLECNABENN"; using Fn = Fn_HOLECNABENN; };
    ::System::Void HOLECNABENN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGOBPFGDHD_HOLECNABENN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGOBPFGDHD_HOLECNABENN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POCHEADDAOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POCHEADDAOC { static constexpr ::std::uintptr_t rva = 0x1768E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POCHEADDAOC"; using Fn = Fn_POCHEADDAOC; };
    ::System::Boolean POCHEADDAOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGOBPFGDHD_POCHEADDAOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGOBPFGDHD_POCHEADDAOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIBMNAAECME = ::System::UInt32 (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook_CIBMNAAECME { static constexpr ::std::uintptr_t rva = 0x1768E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBMNAAECME"; using Fn = Fn_CIBMNAAECME; };
    ::System::UInt32 CIBMNAAECME(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGOBPFGDHD_CIBMNAAECME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGOBPFGDHD_CIBMNAAECME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBLAGJIFKEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLAGJIFKEK { static constexpr ::std::uintptr_t rva = 0x1768E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLAGJIFKEK"; using Fn = Fn_BBLAGJIFKEK; };
    ::System::Void BBLAGJIFKEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGOBPFGDHD_BBLAGJIFKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGOBPFGDHD_BBLAGJIFKEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APGOBPFGDHD) == 0x38, "APGOBPFGDHD size mismatch");
static_assert(offsetof(APGOBPFGDHD, DDDNLILNMKA) == 0x18, "APGOBPFGDHD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(APGOBPFGDHD, GADOCFKMNHP) == 0x20, "APGOBPFGDHD.GADOCFKMNHP offset mismatch");
static_assert(offsetof(APGOBPFGDHD, OFKGLJOAMLD) == 0x28, "APGOBPFGDHD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(APGOBPFGDHD, BECPJHKGDJF) == 0x30, "APGOBPFGDHD.BECPJHKGDJF offset mismatch");
static_assert(offsetof(APGOBPFGDHD, BAIGMKOMMBK) == 0x34, "APGOBPFGDHD.BAIGMKOMMBK offset mismatch");
UNITYSDK_DIAG_POP
