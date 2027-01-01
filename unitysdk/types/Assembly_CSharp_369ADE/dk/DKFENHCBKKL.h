#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DKFENHCBKKL_CTOR_OFFSET UNITYSDK_OFFSET(0x1104ECD0)
#define DKFENHCBKKL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1104EDD0)
#define DKFENHCBKKL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1104EED0)
#define DKFENHCBKKL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1104EFA0)
#define DKFENHCBKKL_TICK_OFFSET UNITYSDK_OFFSET(0x1104F1D0)
#define DKFENHCBKKL_CIDINBJBOJE_OFFSET UNITYSDK_OFFSET(0x1104F230)
#define DKFENHCBKKL_ADCAHFNLFGG_OFFSET UNITYSDK_OFFSET(0x1104F370)

namespace offsets {
struct DKFENHCBKKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54617u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIAELKANOIB = 0x18u;
    static constexpr ::std::size_t kField_MOBJADOMNGJ = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DDHDKBNKPAM = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1104ECD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1104EDD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1104EED0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1104EFA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1104F1D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CIDINBJBOJE = 0x1104F230u;
    static constexpr ::std::uintptr_t kRva_ADCAHFNLFGG = 0x1104F370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKFENHCBKKL_TypeDefinitionIndex = 54617u;
#pragma pack(push, 1)
class DKFENHCBKKL : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* CIAELKANOIB; // 0x18
    ::RPG::GameCore::GameEntity* MOBJADOMNGJ; // 0x20
    ::RPG::GameCore::AdvModifierListenPhotograph* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* DDHDKBNKPAM; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvModifierListenPhotograph*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1104ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvModifierListenPhotograph* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFENHCBKKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvModifierListenPhotograph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFENHCBKKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1104EDD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFENHCBKKL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFENHCBKKL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1104EED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFENHCBKKL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFENHCBKKL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1104EFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFENHCBKKL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFENHCBKKL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1104F1D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFENHCBKKL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFENHCBKKL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CIDINBJBOJE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CIDINBJBOJE { static constexpr ::std::uintptr_t rva = 0x1104F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIDINBJBOJE"; using Fn = Fn_CIDINBJBOJE; };
    ::System::Void CIDINBJBOJE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFENHCBKKL_CIDINBJBOJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFENHCBKKL_CIDINBJBOJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADCAHFNLFGG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ADCAHFNLFGG { static constexpr ::std::uintptr_t rva = 0x1104F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCAHFNLFGG"; using Fn = Fn_ADCAHFNLFGG; };
    ::System::Void ADCAHFNLFGG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFENHCBKKL_ADCAHFNLFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFENHCBKKL_ADCAHFNLFGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKFENHCBKKL) == 0x48, "DKFENHCBKKL size mismatch");
static_assert(offsetof(DKFENHCBKKL, CIAELKANOIB) == 0x18, "DKFENHCBKKL.CIAELKANOIB offset mismatch");
static_assert(offsetof(DKFENHCBKKL, MOBJADOMNGJ) == 0x20, "DKFENHCBKKL.MOBJADOMNGJ offset mismatch");
static_assert(offsetof(DKFENHCBKKL, OFKGLJOAMLD) == 0x28, "DKFENHCBKKL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DKFENHCBKKL, DDHDKBNKPAM) == 0x30, "DKFENHCBKKL.DDHDKBNKPAM offset mismatch");
static_assert(offsetof(DKFENHCBKKL, DDDNLILNMKA) == 0x38, "DKFENHCBKKL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DKFENHCBKKL, ICHEDAEHEBG) == 0x40, "DKFENHCBKKL.ICHEDAEHEBG offset mismatch");
UNITYSDK_DIAG_POP
