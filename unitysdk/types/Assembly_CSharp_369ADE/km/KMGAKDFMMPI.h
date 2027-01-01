#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KMGAKDFMMPI_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A2E80)
#define KMGAKDFMMPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4A2E90)
#define KMGAKDFMMPI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC4A2FE0)
#define KMGAKDFMMPI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC4A3120)
#define KMGAKDFMMPI_TICK_OFFSET UNITYSDK_OFFSET(0xC4A3170)
#define KMGAKDFMMPI_KCIJIBKFCEK_OFFSET UNITYSDK_OFFSET(0xC4A31D0)
#define KMGAKDFMMPI_IPIHMCCHNDP_OFFSET UNITYSDK_OFFSET(0xC4A3320)
#define KMGAKDFMMPI_IBBGDBCDDHH_OFFSET UNITYSDK_OFFSET(0xC4A3390)

namespace offsets {
struct KMGAKDFMMPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60828u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_CMHJPALLLCF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A2E80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4A2E90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC4A2FE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC4A3120u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC4A3170u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KCIJIBKFCEK = 0xC4A31D0u;
    static constexpr ::std::uintptr_t kRva_IPIHMCCHNDP = 0xC4A3320u;
    static constexpr ::std::uintptr_t kRva_IBBGDBCDDHH = 0xC4A3390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMGAKDFMMPI_TypeDefinitionIndex = 60828u;
#pragma pack(push, 1)
class KMGAKDFMMPI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::RogueAdvRoomCandyCrashGameProcess* OFKGLJOAMLD; // 0x20
    ::System::UInt32 CMHJPALLLCF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueAdvRoomCandyCrashGameProcess*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueAdvRoomCandyCrashGameProcess* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGAKDFMMPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueAdvRoomCandyCrashGameProcess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGAKDFMMPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4A2E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGAKDFMMPI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGAKDFMMPI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC4A2FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGAKDFMMPI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGAKDFMMPI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC4A3120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGAKDFMMPI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGAKDFMMPI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC4A3170u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGAKDFMMPI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGAKDFMMPI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KCIJIBKFCEK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KCIJIBKFCEK { static constexpr ::std::uintptr_t rva = 0xC4A31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIJIBKFCEK"; using Fn = Fn_KCIJIBKFCEK; };
    ::System::Void KCIJIBKFCEK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGAKDFMMPI_KCIJIBKFCEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGAKDFMMPI_KCIJIBKFCEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPIHMCCHNDP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPIHMCCHNDP { static constexpr ::std::uintptr_t rva = 0xC4A3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPIHMCCHNDP"; using Fn = Fn_IPIHMCCHNDP; };
    ::System::Void IPIHMCCHNDP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGAKDFMMPI_IPIHMCCHNDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGAKDFMMPI_IPIHMCCHNDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBBGDBCDDHH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IBBGDBCDDHH { static constexpr ::std::uintptr_t rva = 0xC4A3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBGDBCDDHH"; using Fn = Fn_IBBGDBCDDHH; };
    ::System::Void IBBGDBCDDHH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGAKDFMMPI_IBBGDBCDDHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGAKDFMMPI_IBBGDBCDDHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMGAKDFMMPI) == 0x30, "KMGAKDFMMPI size mismatch");
static_assert(offsetof(KMGAKDFMMPI, DDDNLILNMKA) == 0x18, "KMGAKDFMMPI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KMGAKDFMMPI, OFKGLJOAMLD) == 0x20, "KMGAKDFMMPI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KMGAKDFMMPI, CMHJPALLLCF) == 0x28, "KMGAKDFMMPI.CMHJPALLLCF offset mismatch");
UNITYSDK_DIAG_POP
