#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IEFCKIKFHDM_CTOR_OFFSET UNITYSDK_OFFSET(0x179E8680)
#define IEFCKIKFHDM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179E8710)
#define IEFCKIKFHDM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x179E8880)
#define IEFCKIKFHDM_TICK_OFFSET UNITYSDK_OFFSET(0x179E88D0)
#define IEFCKIKFHDM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179E8B20)
#define IEFCKIKFHDM_PENKGGKBKFK_OFFSET UNITYSDK_OFFSET(0x179E8B70)

namespace offsets {
struct IEFCKIKFHDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60901u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_JCGFOCCPHEH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179E8680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179E8710u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x179E8880u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x179E88D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179E8B20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PENKGGKBKFK = 0x179E8B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEFCKIKFHDM_TypeDefinitionIndex = 60901u;
#pragma pack(push, 1)
class IEFCKIKFHDM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::Prop::RubikCubePuzzleBoard* MIPPNCGOJNM; // 0x20
    ::RPG::GameCore::RubikEventListener* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* JCGFOCCPHEH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RubikEventListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179E8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RubikEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFCKIKFHDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RubikEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFCKIKFHDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179E8710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFCKIKFHDM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFCKIKFHDM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x179E8880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFCKIKFHDM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFCKIKFHDM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x179E88D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFCKIKFHDM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFCKIKFHDM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179E8B20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFCKIKFHDM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFCKIKFHDM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PENKGGKBKFK = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleCube*, const ::MethodInfo*);
    struct Hook_PENKGGKBKFK { static constexpr ::std::uintptr_t rva = 0x179E8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PENKGGKBKFK"; using Fn = Fn_PENKGGKBKFK; };
    ::System::Void PENKGGKBKFK(::RPG::Client::Prop::RubikCubePuzzleCube* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFCKIKFHDM_PENKGGKBKFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleCube*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFCKIKFHDM_PENKGGKBKFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEFCKIKFHDM) == 0x38, "IEFCKIKFHDM size mismatch");
static_assert(offsetof(IEFCKIKFHDM, DDDNLILNMKA) == 0x18, "IEFCKIKFHDM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IEFCKIKFHDM, MIPPNCGOJNM) == 0x20, "IEFCKIKFHDM.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(IEFCKIKFHDM, OFKGLJOAMLD) == 0x28, "IEFCKIKFHDM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IEFCKIKFHDM, JCGFOCCPHEH) == 0x30, "IEFCKIKFHDM.JCGFOCCPHEH offset mismatch");
UNITYSDK_DIAG_POP
