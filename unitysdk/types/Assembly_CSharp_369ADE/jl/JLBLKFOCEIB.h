#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jl/JLBLKFOCEIB__WaitEventState.h"

#define JLBLKFOCEIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC1486A0)
#define JLBLKFOCEIB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1486D0)
#define JLBLKFOCEIB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC148920)
#define JLBLKFOCEIB_TICK_OFFSET UNITYSDK_OFFSET(0xC148970)
#define JLBLKFOCEIB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1492A0)
#define JLBLKFOCEIB_FKCONHLGOKK_OFFSET UNITYSDK_OFFSET(0xC148E50)
#define JLBLKFOCEIB_EGLHCKMDLED_OFFSET UNITYSDK_OFFSET(0xC149220)
#define JLBLKFOCEIB_KDPADAANNLN_OFFSET UNITYSDK_OFFSET(0xC1492F0)
#define JLBLKFOCEIB_JGLCMEBIPLK_OFFSET UNITYSDK_OFFSET(0xC149490)
#define JLBLKFOCEIB_NJODPPDCLEA_OFFSET UNITYSDK_OFFSET(0xC149640)
#define JLBLKFOCEIB_FOGLIDHOKJH_OFFSET UNITYSDK_OFFSET(0xC1495F0)

namespace offsets {
struct JLBLKFOCEIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54377u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIJMIIENKAK = 0x28u;
    static constexpr ::std::size_t kField_PCPOJALEGGF = 0x30u;
    static constexpr ::std::size_t kField_FFHNGPLFNHI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1486A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1486D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC148920u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC148970u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1492A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_FKCONHLGOKK = 0xC148E50u;
    static constexpr ::std::uintptr_t kRva_EGLHCKMDLED = 0xC149220u;
    static constexpr ::std::uintptr_t kRva_KDPADAANNLN = 0xC1492F0u;
    static constexpr ::std::uintptr_t kRva_JGLCMEBIPLK = 0xC149490u;
    static constexpr ::std::uintptr_t kRva_NJODPPDCLEA = 0xC149640u;
    static constexpr ::std::uintptr_t kRva_FOGLIDHOKJH = 0xC1495F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLBLKFOCEIB_TypeDefinitionIndex = 54377u;
#pragma pack(push, 1)
class JLBLKFOCEIB : public ::Il2CppObject {
public:
    using WaitEventState = ::JLBLKFOCEIB__WaitEventState;
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x28
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* PCPOJALEGGF; // 0x30
    ::JLBLKFOCEIB__WaitEventState FFHNGPLFNHI; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerWaitEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1486A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfCustomerWaitEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfCustomerWaitEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1486D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC148920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC148970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1492A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FKCONHLGOKK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FKCONHLGOKK { static constexpr ::std::uintptr_t rva = 0xC148E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKCONHLGOKK"; using Fn = Fn_FKCONHLGOKK; };
    ::System::Boolean FKCONHLGOKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_FKCONHLGOKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_FKCONHLGOKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGLHCKMDLED = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EGLHCKMDLED { static constexpr ::std::uintptr_t rva = 0xC149220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLHCKMDLED"; using Fn = Fn_EGLHCKMDLED; };
    ::System::Boolean EGLHCKMDLED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_EGLHCKMDLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_EGLHCKMDLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDPADAANNLN = ::System::Void (*)(void*, ::RPG::GameCore::ElfSpecialEventSelectResultItem*, const ::MethodInfo*);
    struct Hook_KDPADAANNLN { static constexpr ::std::uintptr_t rva = 0xC1492F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDPADAANNLN"; using Fn = Fn_KDPADAANNLN; };
    ::System::Void KDPADAANNLN(::RPG::GameCore::ElfSpecialEventSelectResultItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_KDPADAANNLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ElfSpecialEventSelectResultItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_KDPADAANNLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGLCMEBIPLK = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_JGLCMEBIPLK { static constexpr ::std::uintptr_t rva = 0xC149490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGLCMEBIPLK"; using Fn = Fn_JGLCMEBIPLK; };
    ::System::Void JGLCMEBIPLK(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_JGLCMEBIPLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_JGLCMEBIPLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJODPPDCLEA = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_NJODPPDCLEA { static constexpr ::std::uintptr_t rva = 0xC149640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJODPPDCLEA"; using Fn = Fn_NJODPPDCLEA; };
    ::System::Void NJODPPDCLEA(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_NJODPPDCLEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_NJODPPDCLEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOGLIDHOKJH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FOGLIDHOKJH { static constexpr ::std::uintptr_t rva = 0xC1495F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGLIDHOKJH"; using Fn = Fn_FOGLIDHOKJH; };
    ::System::Void FOGLIDHOKJH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBLKFOCEIB_FOGLIDHOKJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBLKFOCEIB_FOGLIDHOKJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLBLKFOCEIB) == 0x40, "JLBLKFOCEIB size mismatch");
static_assert(offsetof(JLBLKFOCEIB, MIJMIIENKAK) == 0x28, "JLBLKFOCEIB.MIJMIIENKAK offset mismatch");
static_assert(offsetof(JLBLKFOCEIB, PCPOJALEGGF) == 0x30, "JLBLKFOCEIB.PCPOJALEGGF offset mismatch");
static_assert(offsetof(JLBLKFOCEIB, FFHNGPLFNHI) == 0x38, "JLBLKFOCEIB.FFHNGPLFNHI offset mismatch");
UNITYSDK_DIAG_POP
