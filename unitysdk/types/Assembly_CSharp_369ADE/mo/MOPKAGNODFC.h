#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define MOPKAGNODFC_CTOR_OFFSET UNITYSDK_OFFSET(0xCA93650)
#define MOPKAGNODFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA93670)
#define MOPKAGNODFC_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0xCA936D0)
#define MOPKAGNODFC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA93720)
#define MOPKAGNODFC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA938F0)
#define MOPKAGNODFC_TICK_OFFSET UNITYSDK_OFFSET(0xCA93960)
#define MOPKAGNODFC_IJMONDLGAIP_OFFSET UNITYSDK_OFFSET(0xCA939C0)

namespace offsets {
struct MOPKAGNODFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60572u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJHJNLGOJLA = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_CFHLPMAFJLH = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_HAMICAAHNAM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA93650u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA93670u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_SetNextTask = 0xCA936D0u;
    static constexpr int kSlot_SetNextTask = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCA93720u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCA938F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCA93960u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IJMONDLGAIP = 0xCA939C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOPKAGNODFC_TypeDefinitionIndex = 60572u;
#pragma pack(push, 1)
class MOPKAGNODFC : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* CJHJNLGOJLA; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::Client::PerformanceManager* CFHLPMAFJLH; // 0x28
    ::RPG::GameCore::LevelPerformanceInitialize* OFKGLJOAMLD; // 0x30
    ::System::Guid HAMICAAHNAM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LevelPerformanceInitialize*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA93650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LevelPerformanceInitialize* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOPKAGNODFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LevelPerformanceInitialize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOPKAGNODFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA93670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOPKAGNODFC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOPKAGNODFC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetNextTask = ::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_SetNextTask { static constexpr ::std::uintptr_t rva = 0xCA936D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetNextTask"; using Fn = Fn_SetNextTask; };
    ::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOPKAGNODFC_SETNEXTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOPKAGNODFC_SETNEXTTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GELIALJDFBL* CallVirtual_SetNextTask(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::GELIALJDFBL*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCA93720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOPKAGNODFC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOPKAGNODFC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCA938F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOPKAGNODFC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOPKAGNODFC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCA93960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOPKAGNODFC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOPKAGNODFC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IJMONDLGAIP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IJMONDLGAIP { static constexpr ::std::uintptr_t rva = 0xCA939C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMONDLGAIP"; using Fn = Fn_IJMONDLGAIP; };
    ::System::Void IJMONDLGAIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOPKAGNODFC_IJMONDLGAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOPKAGNODFC_IJMONDLGAIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOPKAGNODFC) == 0x48, "MOPKAGNODFC size mismatch");
static_assert(offsetof(MOPKAGNODFC, CJHJNLGOJLA) == 0x18, "MOPKAGNODFC.CJHJNLGOJLA offset mismatch");
static_assert(offsetof(MOPKAGNODFC, DDDNLILNMKA) == 0x20, "MOPKAGNODFC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MOPKAGNODFC, CFHLPMAFJLH) == 0x28, "MOPKAGNODFC.CFHLPMAFJLH offset mismatch");
static_assert(offsetof(MOPKAGNODFC, OFKGLJOAMLD) == 0x30, "MOPKAGNODFC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MOPKAGNODFC, HAMICAAHNAM) == 0x38, "MOPKAGNODFC.HAMICAAHNAM offset mismatch");
UNITYSDK_DIAG_POP
