#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define POJKPGAFONI_CTOR_OFFSET UNITYSDK_OFFSET(0xD4CC180)
#define POJKPGAFONI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD4CC1A0)
#define POJKPGAFONI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD4CC370)
#define POJKPGAFONI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4CC470)
#define POJKPGAFONI_TICK_OFFSET UNITYSDK_OFFSET(0xD4CC550)
#define POJKPGAFONI_DFJAMCIAJPP_OFFSET UNITYSDK_OFFSET(0xD4CC3C0)
#define POJKPGAFONI_NPKJMIHJACM_OFFSET UNITYSDK_OFFSET(0xD4CC6F0)

namespace offsets {
struct POJKPGAFONI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60760u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_MJOEBIHKEIG = 0x28u;
    static constexpr ::std::size_t kField_BJIMNGNKDGD = 0x30u;
    static constexpr ::std::size_t kField_AIDHKEPNBKJ = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4CC180u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD4CC1A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD4CC370u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4CC470u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD4CC550u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DFJAMCIAJPP = 0xD4CC3C0u;
    static constexpr ::std::uintptr_t kRva_NPKJMIHJACM = 0xD4CC6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POJKPGAFONI_TypeDefinitionIndex = 60760u;
#pragma pack(push, 1)
class POJKPGAFONI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::QuestProgressChangeListener* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::GELIALJDFBL* MJOEBIHKEIG; // 0x28
    ::System::Boolean BJIMNGNKDGD; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 AIDHKEPNBKJ; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::QuestProgressChangeListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4CC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::QuestProgressChangeListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJKPGAFONI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::QuestProgressChangeListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJKPGAFONI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD4CC1A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJKPGAFONI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJKPGAFONI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD4CC370u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJKPGAFONI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJKPGAFONI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4CC470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJKPGAFONI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJKPGAFONI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD4CC550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJKPGAFONI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJKPGAFONI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DFJAMCIAJPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFJAMCIAJPP { static constexpr ::std::uintptr_t rva = 0xD4CC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFJAMCIAJPP"; using Fn = Fn_DFJAMCIAJPP; };
    ::System::Void DFJAMCIAJPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJKPGAFONI_DFJAMCIAJPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJKPGAFONI_DFJAMCIAJPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPKJMIHJACM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NPKJMIHJACM { static constexpr ::std::uintptr_t rva = 0xD4CC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPKJMIHJACM"; using Fn = Fn_NPKJMIHJACM; };
    ::System::Void NPKJMIHJACM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJKPGAFONI_NPKJMIHJACM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJKPGAFONI_NPKJMIHJACM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POJKPGAFONI) == 0x38, "POJKPGAFONI size mismatch");
static_assert(offsetof(POJKPGAFONI, IGHAHBNLIJA) == 0x18, "POJKPGAFONI.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(POJKPGAFONI, EEFMDEHLLFI) == 0x20, "POJKPGAFONI.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(POJKPGAFONI, MJOEBIHKEIG) == 0x28, "POJKPGAFONI.MJOEBIHKEIG offset mismatch");
static_assert(offsetof(POJKPGAFONI, BJIMNGNKDGD) == 0x30, "POJKPGAFONI.BJIMNGNKDGD offset mismatch");
static_assert(offsetof(POJKPGAFONI, AIDHKEPNBKJ) == 0x34, "POJKPGAFONI.AIDHKEPNBKJ offset mismatch");
UNITYSDK_DIAG_POP
