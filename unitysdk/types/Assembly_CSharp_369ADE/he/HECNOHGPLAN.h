#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HECNOHGPLAN_CTOR_OFFSET UNITYSDK_OFFSET(0x176FA990)
#define HECNOHGPLAN_CCTOR_OFFSET UNITYSDK_OFFSET(0x176FAF70)
#define HECNOHGPLAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176FA9A0)
#define HECNOHGPLAN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176FAA90)
#define HECNOHGPLAN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176FAD00)
#define HECNOHGPLAN_TICK_OFFSET UNITYSDK_OFFSET(0x176FAD50)
#define HECNOHGPLAN_ONSKIP_OFFSET UNITYSDK_OFFSET(0x176FADB0)
#define HECNOHGPLAN_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0x176FAF10)
#define HECNOHGPLAN_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x176FAF60)

namespace offsets {
struct HECNOHGPLAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55574u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x28u;
    static constexpr ::std::uint32_t kStatic_LIKAKCCGEGG = 0x16230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176FA990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x176FAF70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176FA9A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176FAA90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176FAD00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176FAD50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0x176FADB0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0x176FAF10u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0x176FAF60u;
    static constexpr int kSlot_get_ForceSkip = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HECNOHGPLAN_TypeDefinitionIndex = 55574u;
#pragma pack(push, 1)
class HECNOHGPLAN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::BABKFMGGJAM* OFKGLJOAMLD; // 0x20
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_LIKAKCCGEGG() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(HECNOHGPLAN_TypeDefinitionIndex, 0x16230u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BABKFMGGJAM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176FA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BABKFMGGJAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECNOHGPLAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BABKFMGGJAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECNOHGPLAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x176FAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECNOHGPLAN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECNOHGPLAN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176FA9A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECNOHGPLAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECNOHGPLAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176FAA90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECNOHGPLAN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECNOHGPLAN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176FAD00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECNOHGPLAN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECNOHGPLAN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176FAD50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECNOHGPLAN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECNOHGPLAN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0x176FADB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECNOHGPLAN_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECNOHGPLAN_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0x176FAF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECNOHGPLAN_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECNOHGPLAN_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0x176FAF60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECNOHGPLAN_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECNOHGPLAN_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HECNOHGPLAN) == 0x30, "HECNOHGPLAN size mismatch");
static_assert(offsetof(HECNOHGPLAN, DDDNLILNMKA) == 0x18, "HECNOHGPLAN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HECNOHGPLAN, OFKGLJOAMLD) == 0x20, "HECNOHGPLAN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HECNOHGPLAN, OGOFNHAGOPO) == 0x28, "HECNOHGPLAN.OGOFNHAGOPO offset mismatch");
UNITYSDK_DIAG_POP
