#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PCLNOANPHEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD119C30)
#define PCLNOANPHEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD119D50)
#define PCLNOANPHEL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD119EB0)
#define PCLNOANPHEL_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xD11A0C0)
#define PCLNOANPHEL_ONSKIP_OFFSET UNITYSDK_OFFSET(0xD11A0D0)
#define PCLNOANPHEL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD11A130)
#define PCLNOANPHEL_TICK_OFFSET UNITYSDK_OFFSET(0xD11A180)
#define PCLNOANPHEL_BBLAGJIFKEK_OFFSET UNITYSDK_OFFSET(0xD11A060)

namespace offsets {
struct PCLNOANPHEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57574u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x28u;
    static constexpr ::std::size_t kField_IMLDGCEMCCM = 0x30u;
    static constexpr ::std::size_t kField_LKDIMCCENOI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD119C30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD119D50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD119EB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xD11A0C0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xD11A0D0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD11A130u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD11A180u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BBLAGJIFKEK = 0xD11A060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCLNOANPHEL_TypeDefinitionIndex = 57574u;
#pragma pack(push, 1)
class PCLNOANPHEL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PredicateTaskListWithFail* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x28
    ::KFELGAIGHAP* IMLDGCEMCCM; // 0x30
    ::KFELGAIGHAP* LKDIMCCENOI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PredicateTaskListWithFail*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD119C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PredicateTaskListWithFail* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLNOANPHEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PredicateTaskListWithFail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLNOANPHEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD119D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLNOANPHEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLNOANPHEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD119EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLNOANPHEL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLNOANPHEL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xD11A0C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLNOANPHEL_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLNOANPHEL_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xD11A0D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLNOANPHEL_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLNOANPHEL_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD11A130u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLNOANPHEL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLNOANPHEL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD11A180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLNOANPHEL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLNOANPHEL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BBLAGJIFKEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLAGJIFKEK { static constexpr ::std::uintptr_t rva = 0xD11A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLAGJIFKEK"; using Fn = Fn_BBLAGJIFKEK; };
    ::System::Void BBLAGJIFKEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLNOANPHEL_BBLAGJIFKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLNOANPHEL_BBLAGJIFKEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCLNOANPHEL) == 0x40, "PCLNOANPHEL size mismatch");
static_assert(offsetof(PCLNOANPHEL, OFKGLJOAMLD) == 0x18, "PCLNOANPHEL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PCLNOANPHEL, DDDNLILNMKA) == 0x20, "PCLNOANPHEL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PCLNOANPHEL, LLHKOFLJFCH) == 0x28, "PCLNOANPHEL.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(PCLNOANPHEL, IMLDGCEMCCM) == 0x30, "PCLNOANPHEL.IMLDGCEMCCM offset mismatch");
static_assert(offsetof(PCLNOANPHEL, LKDIMCCENOI) == 0x38, "PCLNOANPHEL.LKDIMCCENOI offset mismatch");
UNITYSDK_DIAG_POP
