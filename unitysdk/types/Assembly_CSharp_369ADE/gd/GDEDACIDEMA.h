#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GDEDACIDEMA_CTOR_OFFSET UNITYSDK_OFFSET(0x174198D0)
#define GDEDACIDEMA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174198E0)
#define GDEDACIDEMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17419930)
#define GDEDACIDEMA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17419980)
#define GDEDACIDEMA_TICK_OFFSET UNITYSDK_OFFSET(0x17419BC0)
#define GDEDACIDEMA_LDNFLKPEABM_OFFSET UNITYSDK_OFFSET(0x17419C20)
#define GDEDACIDEMA_AIEGALJHOFE_OFFSET UNITYSDK_OFFSET(0x17419C70)
#define GDEDACIDEMA_LCMKBCAGAJO_OFFSET UNITYSDK_OFFSET(0x17419E90)
#define GDEDACIDEMA_LICKEBHBMDO_OFFSET UNITYSDK_OFFSET(0x17419F50)
#define GDEDACIDEMA_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0x1741A0B0)

namespace offsets {
struct GDEDACIDEMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60472u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174198D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x174198E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17419930u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17419980u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17419BC0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LDNFLKPEABM = 0x17419C20u;
    static constexpr ::std::uintptr_t kRva_AIEGALJHOFE = 0x17419C70u;
    static constexpr ::std::uintptr_t kRva_LCMKBCAGAJO = 0x17419E90u;
    static constexpr ::std::uintptr_t kRva_LICKEBHBMDO = 0x17419F50u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0x1741A0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDEDACIDEMA_TypeDefinitionIndex = 60472u;
#pragma pack(push, 1)
class GDEDACIDEMA : public ::GELIALJDFBL {
public:
    using u_u_O = ::GDEDACIDEMA__u_u_O;
    using u_u_c_u_DisplayClass6_0 = ::GDEDACIDEMA__u_u_c_u_DisplayClass6_0;
    ::RPG::GameCore::ElfTriggerShowUI* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ElfTriggerShowUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174198D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ElfTriggerShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ElfTriggerShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x174198E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17419930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17419980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17419BC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LDNFLKPEABM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDNFLKPEABM { static constexpr ::std::uintptr_t rva = 0x17419C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDNFLKPEABM"; using Fn = Fn_LDNFLKPEABM; };
    ::System::Void LDNFLKPEABM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_LDNFLKPEABM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_LDNFLKPEABM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIEGALJHOFE = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AIEGALJHOFE { static constexpr ::std::uintptr_t rva = 0x17419C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEGALJHOFE"; using Fn = Fn_AIEGALJHOFE; };
    static ::System::Void AIEGALJHOFE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_AIEGALJHOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_AIEGALJHOFE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LCMKBCAGAJO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LCMKBCAGAJO { static constexpr ::std::uintptr_t rva = 0x17419E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCMKBCAGAJO"; using Fn = Fn_LCMKBCAGAJO; };
    static ::System::Void LCMKBCAGAJO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_LCMKBCAGAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_LCMKBCAGAJO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LICKEBHBMDO = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LICKEBHBMDO { static constexpr ::std::uintptr_t rva = 0x17419F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICKEBHBMDO"; using Fn = Fn_LICKEBHBMDO; };
    static ::System::Boolean LICKEBHBMDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_LICKEBHBMDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_LICKEBHBMDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0x1741A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    static ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEDACIDEMA_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEDACIDEMA_JNIKOAEAEHB_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDEDACIDEMA) == 0x28, "GDEDACIDEMA size mismatch");
static_assert(offsetof(GDEDACIDEMA, OFKGLJOAMLD) == 0x18, "GDEDACIDEMA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GDEDACIDEMA, DDDNLILNMKA) == 0x20, "GDEDACIDEMA.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
