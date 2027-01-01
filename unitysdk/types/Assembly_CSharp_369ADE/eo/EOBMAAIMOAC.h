#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EOBMAAIMOAC_CTOR_OFFSET UNITYSDK_OFFSET(0x16F93720)
#define EOBMAAIMOAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F93730)
#define EOBMAAIMOAC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F93830)
#define EOBMAAIMOAC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F93B90)
#define EOBMAAIMOAC_TICK_OFFSET UNITYSDK_OFFSET(0x16F93BE0)
#define EOBMAAIMOAC_FBGHGOFHLAA_OFFSET UNITYSDK_OFFSET(0x16F938A0)
#define EOBMAAIMOAC_IEOGLIENPMN_OFFSET UNITYSDK_OFFSET(0x16F93AD0)
#define EOBMAAIMOAC_AIJLDADIBNM_OFFSET UNITYSDK_OFFSET(0x16F93780)
#define EOBMAAIMOAC_MGNJPPKOKMG_OFFSET UNITYSDK_OFFSET(0x16F93CF0)
#define EOBMAAIMOAC_EHGDDIOILDD_OFFSET UNITYSDK_OFFSET(0x16F93CA0)
#define EOBMAAIMOAC_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0x16F93E40)

namespace offsets {
struct EOBMAAIMOAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61354u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_DPHJKLIOLEL = 0x30u;
    static constexpr ::std::size_t kField_JMEFAHHJJCM = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F93720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F93730u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F93830u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F93B90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F93BE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FBGHGOFHLAA = 0x16F938A0u;
    static constexpr ::std::uintptr_t kRva_IEOGLIENPMN = 0x16F93AD0u;
    static constexpr ::std::uintptr_t kRva_AIJLDADIBNM = 0x16F93780u;
    static constexpr ::std::uintptr_t kRva_MGNJPPKOKMG = 0x16F93CF0u;
    static constexpr ::std::uintptr_t kRva_EHGDDIOILDD = 0x16F93CA0u;
    static constexpr ::std::uintptr_t kRva_BKPGNCBNMGP = 0x16F93E40u;
    static constexpr int kSlot_BKPGNCBNMGP = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOBMAAIMOAC_TypeDefinitionIndex = 61354u;
#pragma pack(push, 1)
class EOBMAAIMOAC : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* JLMAKNFAEBH; // 0x18
    ::RPG::GameCore::WaitUIOnTop* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Boolean DPHJKLIOLEL; // 0x30
    ::System::Boolean JMEFAHHJJCM; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitUIOnTop*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F93720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitUIOnTop* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitUIOnTop*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F93730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F93830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F93B90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F93BE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FBGHGOFHLAA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FBGHGOFHLAA { static constexpr ::std::uintptr_t rva = 0x16F938A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBGHGOFHLAA"; using Fn = Fn_FBGHGOFHLAA; };
    ::System::Boolean FBGHGOFHLAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_FBGHGOFHLAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_FBGHGOFHLAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEOGLIENPMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEOGLIENPMN { static constexpr ::std::uintptr_t rva = 0x16F93AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOGLIENPMN"; using Fn = Fn_IEOGLIENPMN; };
    ::System::Void IEOGLIENPMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_IEOGLIENPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_IEOGLIENPMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJLDADIBNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIJLDADIBNM { static constexpr ::std::uintptr_t rva = 0x16F93780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJLDADIBNM"; using Fn = Fn_AIJLDADIBNM; };
    ::System::Void AIJLDADIBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_AIJLDADIBNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_AIJLDADIBNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGNJPPKOKMG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MGNJPPKOKMG { static constexpr ::std::uintptr_t rva = 0x16F93CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNJPPKOKMG"; using Fn = Fn_MGNJPPKOKMG; };
    ::System::Void MGNJPPKOKMG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_MGNJPPKOKMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_MGNJPPKOKMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHGDDIOILDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHGDDIOILDD { static constexpr ::std::uintptr_t rva = 0x16F93CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHGDDIOILDD"; using Fn = Fn_EHGDDIOILDD; };
    ::System::Void EHGDDIOILDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_EHGDDIOILDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_EHGDDIOILDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKPGNCBNMGP = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_BKPGNCBNMGP { static constexpr ::std::uintptr_t rva = 0x16F93E40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKPGNCBNMGP"; using Fn = Fn_BKPGNCBNMGP; };
    ::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBMAAIMOAC_BKPGNCBNMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBMAAIMOAC_BKPGNCBNMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKPGNCBNMGP(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOBMAAIMOAC) == 0x38, "EOBMAAIMOAC size mismatch");
static_assert(offsetof(EOBMAAIMOAC, JLMAKNFAEBH) == 0x18, "EOBMAAIMOAC.JLMAKNFAEBH offset mismatch");
static_assert(offsetof(EOBMAAIMOAC, OFKGLJOAMLD) == 0x20, "EOBMAAIMOAC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EOBMAAIMOAC, DDDNLILNMKA) == 0x28, "EOBMAAIMOAC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EOBMAAIMOAC, DPHJKLIOLEL) == 0x30, "EOBMAAIMOAC.DPHJKLIOLEL offset mismatch");
static_assert(offsetof(EOBMAAIMOAC, JMEFAHHJJCM) == 0x31, "EOBMAAIMOAC.JMEFAHHJJCM offset mismatch");
UNITYSDK_DIAG_POP
