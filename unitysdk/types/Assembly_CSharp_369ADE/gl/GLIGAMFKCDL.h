#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GLIGAMFKCDL_CTOR_OFFSET UNITYSDK_OFFSET(0x175567E0)
#define GLIGAMFKCDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175567F0)
#define GLIGAMFKCDL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17556850)
#define GLIGAMFKCDL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17556C10)
#define GLIGAMFKCDL_TICK_OFFSET UNITYSDK_OFFSET(0x17556C70)
#define GLIGAMFKCDL_EHHDIJMGHGG_OFFSET UNITYSDK_OFFSET(0x17556990)
#define GLIGAMFKCDL_OAEENMIFHLF_OFFSET UNITYSDK_OFFSET(0x17556D80)

namespace offsets {
struct GLIGAMFKCDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55880u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175567E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175567F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17556850u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17556C10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17556C70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EHHDIJMGHGG = 0x17556990u;
    static constexpr ::std::uintptr_t kRva_OAEENMIFHLF = 0x17556D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLIGAMFKCDL_TypeDefinitionIndex = 55880u;
#pragma pack(push, 1)
class GLIGAMFKCDL : public ::GELIALJDFBL {
public:
    ::KDJNAAOFMMJ* OLMFJLICIIA; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::GridFightShowGuideHintWithText* OFKGLJOAMLD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightShowGuideHintWithText*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175567E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GridFightShowGuideHintWithText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIGAMFKCDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightShowGuideHintWithText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIGAMFKCDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175567F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIGAMFKCDL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIGAMFKCDL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17556850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIGAMFKCDL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIGAMFKCDL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17556C10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIGAMFKCDL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIGAMFKCDL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17556C70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIGAMFKCDL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIGAMFKCDL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EHHDIJMGHGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHHDIJMGHGG { static constexpr ::std::uintptr_t rva = 0x17556990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHHDIJMGHGG"; using Fn = Fn_EHHDIJMGHGG; };
    ::System::Void EHHDIJMGHGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIGAMFKCDL_EHHDIJMGHGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIGAMFKCDL_EHHDIJMGHGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAEENMIFHLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OAEENMIFHLF { static constexpr ::std::uintptr_t rva = 0x17556D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAEENMIFHLF"; using Fn = Fn_OAEENMIFHLF; };
    ::System::Void OAEENMIFHLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIGAMFKCDL_OAEENMIFHLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIGAMFKCDL_OAEENMIFHLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLIGAMFKCDL) == 0x30, "GLIGAMFKCDL size mismatch");
static_assert(offsetof(GLIGAMFKCDL, OLMFJLICIIA) == 0x18, "GLIGAMFKCDL.OLMFJLICIIA offset mismatch");
static_assert(offsetof(GLIGAMFKCDL, DDDNLILNMKA) == 0x20, "GLIGAMFKCDL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GLIGAMFKCDL, OFKGLJOAMLD) == 0x28, "GLIGAMFKCDL.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
