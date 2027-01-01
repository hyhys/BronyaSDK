#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BMFPKCAJACC_CTOR_OFFSET UNITYSDK_OFFSET(0xCE14B80)
#define BMFPKCAJACC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCE14C80)
#define BMFPKCAJACC_CEPBLLMIEMK_OFFSET UNITYSDK_OFFSET(0xCE14DE0)
#define BMFPKCAJACC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCE152C0)
#define BMFPKCAJACC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE15310)
#define BMFPKCAJACC_TICK_OFFSET UNITYSDK_OFFSET(0xCE15480)

namespace offsets {
struct BMFPKCAJACC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60605u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_APPJBNPGGMI = 0x20u;
    static constexpr ::std::size_t kField_IJBFOGOBMLE = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE14B80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCE14C80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CEPBLLMIEMK = 0xCE14DE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCE152C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE15310u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCE15480u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMFPKCAJACC_TypeDefinitionIndex = 60605u;
#pragma pack(push, 1)
class BMFPKCAJACC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* APPJBNPGGMI; // 0x20
    ::KFELGAIGHAP* IJBFOGOBMLE; // 0x28
    ::RPG::GameCore::MonopolyCheckAtFinalPos* OFKGLJOAMLD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonopolyCheckAtFinalPos*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE14B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MonopolyCheckAtFinalPos* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFPKCAJACC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonopolyCheckAtFinalPos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFPKCAJACC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCE14C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFPKCAJACC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFPKCAJACC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CEPBLLMIEMK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEPBLLMIEMK { static constexpr ::std::uintptr_t rva = 0xCE14DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPBLLMIEMK"; using Fn = Fn_CEPBLLMIEMK; };
    ::System::Boolean CEPBLLMIEMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFPKCAJACC_CEPBLLMIEMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFPKCAJACC_CEPBLLMIEMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCE152C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFPKCAJACC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFPKCAJACC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE15310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFPKCAJACC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFPKCAJACC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCE15480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFPKCAJACC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFPKCAJACC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMFPKCAJACC) == 0x38, "BMFPKCAJACC size mismatch");
static_assert(offsetof(BMFPKCAJACC, DDDNLILNMKA) == 0x18, "BMFPKCAJACC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BMFPKCAJACC, APPJBNPGGMI) == 0x20, "BMFPKCAJACC.APPJBNPGGMI offset mismatch");
static_assert(offsetof(BMFPKCAJACC, IJBFOGOBMLE) == 0x28, "BMFPKCAJACC.IJBFOGOBMLE offset mismatch");
static_assert(offsetof(BMFPKCAJACC, OFKGLJOAMLD) == 0x30, "BMFPKCAJACC.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
