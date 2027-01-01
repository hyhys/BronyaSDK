#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DNDCGNIJEBN_CTOR_OFFSET UNITYSDK_OFFSET(0x137E9740)
#define DNDCGNIJEBN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x137E9830)
#define DNDCGNIJEBN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x137E9940)
#define DNDCGNIJEBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137E9990)
#define DNDCGNIJEBN_JOKCAAMFCIB_OFFSET UNITYSDK_OFFSET(0x137E9BC0)
#define DNDCGNIJEBN_JDFGKPMJMBH_OFFSET UNITYSDK_OFFSET(0x137E9D60)
#define DNDCGNIJEBN_TICK_OFFSET UNITYSDK_OFFSET(0x137E9F00)

namespace offsets {
struct DNDCGNIJEBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60503u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_FINPCOMDHCN = 0x20u;
    static constexpr ::std::size_t kField_JBHHMGFJJJN = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137E9740u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x137E9830u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x137E9940u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x137E9990u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JOKCAAMFCIB = 0x137E9BC0u;
    static constexpr ::std::uintptr_t kRva_JDFGKPMJMBH = 0x137E9D60u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x137E9F00u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNDCGNIJEBN_TypeDefinitionIndex = 60503u;
#pragma pack(push, 1)
class DNDCGNIJEBN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::KFELGAIGHAP* FINPCOMDHCN; // 0x20
    ::KFELGAIGHAP* JBHHMGFJJJN; // 0x28
    ::RPG::GameCore::FormationMoveGroupCallback* IGHAHBNLIJA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FormationMoveGroupCallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137E9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::FormationMoveGroupCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDCGNIJEBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FormationMoveGroupCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDCGNIJEBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x137E9830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDCGNIJEBN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDCGNIJEBN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x137E9940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDCGNIJEBN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDCGNIJEBN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x137E9990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDCGNIJEBN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDCGNIJEBN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JOKCAAMFCIB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JOKCAAMFCIB { static constexpr ::std::uintptr_t rva = 0x137E9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKCAAMFCIB"; using Fn = Fn_JOKCAAMFCIB; };
    ::System::Void JOKCAAMFCIB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDCGNIJEBN_JOKCAAMFCIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDCGNIJEBN_JOKCAAMFCIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDFGKPMJMBH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JDFGKPMJMBH { static constexpr ::std::uintptr_t rva = 0x137E9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDFGKPMJMBH"; using Fn = Fn_JDFGKPMJMBH; };
    ::System::Void JDFGKPMJMBH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDCGNIJEBN_JDFGKPMJMBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDCGNIJEBN_JDFGKPMJMBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x137E9F00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDCGNIJEBN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDCGNIJEBN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNDCGNIJEBN) == 0x38, "DNDCGNIJEBN size mismatch");
static_assert(offsetof(DNDCGNIJEBN, EEFMDEHLLFI) == 0x18, "DNDCGNIJEBN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DNDCGNIJEBN, FINPCOMDHCN) == 0x20, "DNDCGNIJEBN.FINPCOMDHCN offset mismatch");
static_assert(offsetof(DNDCGNIJEBN, JBHHMGFJJJN) == 0x28, "DNDCGNIJEBN.JBHHMGFJJJN offset mismatch");
static_assert(offsetof(DNDCGNIJEBN, IGHAHBNLIJA) == 0x30, "DNDCGNIJEBN.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
