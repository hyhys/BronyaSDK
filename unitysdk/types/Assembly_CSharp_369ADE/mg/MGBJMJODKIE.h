#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MGBJMJODKIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC94B810)
#define MGBJMJODKIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC94B820)
#define MGBJMJODKIE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC94B9C0)
#define MGBJMJODKIE_KEFHDAABHMJ_OFFSET UNITYSDK_OFFSET(0xC94BF40)
#define MGBJMJODKIE_CHMCKCNPDIM_OFFSET UNITYSDK_OFFSET(0xC94C440)
#define MGBJMJODKIE_ACBFJLICJHF_OFFSET UNITYSDK_OFFSET(0xC94C130)
#define MGBJMJODKIE_TICK_OFFSET UNITYSDK_OFFSET(0xC94C530)
#define MGBJMJODKIE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC94C610)

namespace offsets {
struct MGBJMJODKIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54548u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_MDDDGNIOKOF = 0x20u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x28u;
    static constexpr ::std::size_t kField_MIDNKFFEBMG = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_DIMECBLLOGB = 0x40u;
    static constexpr ::std::size_t kField_NMACOLODPPD = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC94B810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC94B820u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC94B9C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KEFHDAABHMJ = 0xC94BF40u;
    static constexpr ::std::uintptr_t kRva_CHMCKCNPDIM = 0xC94C440u;
    static constexpr ::std::uintptr_t kRva_ACBFJLICJHF = 0xC94C130u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC94C530u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC94C610u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGBJMJODKIE_TypeDefinitionIndex = 54548u;
#pragma pack(push, 1)
class MGBJMJODKIE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::AddSneakEffect* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::CharacterVisibleComponent* MDDDGNIOKOF; // 0x20
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x28
    ::KFELGAIGHAP* MIDNKFFEBMG; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::System::Boolean DIMECBLLOGB; // 0x40
    ::System::Boolean NMACOLODPPD; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddSneakEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC94B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddSneakEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBJMJODKIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddSneakEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBJMJODKIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC94B820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBJMJODKIE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBJMJODKIE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC94B9C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBJMJODKIE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBJMJODKIE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KEFHDAABHMJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KEFHDAABHMJ { static constexpr ::std::uintptr_t rva = 0xC94BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFHDAABHMJ"; using Fn = Fn_KEFHDAABHMJ; };
    ::System::Void KEFHDAABHMJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBJMJODKIE_KEFHDAABHMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBJMJODKIE_KEFHDAABHMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHMCKCNPDIM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHMCKCNPDIM { static constexpr ::std::uintptr_t rva = 0xC94C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMCKCNPDIM"; using Fn = Fn_CHMCKCNPDIM; };
    ::System::Void CHMCKCNPDIM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBJMJODKIE_CHMCKCNPDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBJMJODKIE_CHMCKCNPDIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACBFJLICJHF = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ACBFJLICJHF { static constexpr ::std::uintptr_t rva = 0xC94C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACBFJLICJHF"; using Fn = Fn_ACBFJLICJHF; };
    ::System::Void ACBFJLICJHF(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBJMJODKIE_ACBFJLICJHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBJMJODKIE_ACBFJLICJHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC94C530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBJMJODKIE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBJMJODKIE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC94C610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBJMJODKIE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBJMJODKIE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGBJMJODKIE) == 0x48, "MGBJMJODKIE size mismatch");
static_assert(offsetof(MGBJMJODKIE, OFKGLJOAMLD) == 0x18, "MGBJMJODKIE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MGBJMJODKIE, MDDDGNIOKOF) == 0x20, "MGBJMJODKIE.MDDDGNIOKOF offset mismatch");
static_assert(offsetof(MGBJMJODKIE, OJAHLJGABMJ) == 0x28, "MGBJMJODKIE.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(MGBJMJODKIE, MIDNKFFEBMG) == 0x30, "MGBJMJODKIE.MIDNKFFEBMG offset mismatch");
static_assert(offsetof(MGBJMJODKIE, DDDNLILNMKA) == 0x38, "MGBJMJODKIE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MGBJMJODKIE, DIMECBLLOGB) == 0x40, "MGBJMJODKIE.DIMECBLLOGB offset mismatch");
static_assert(offsetof(MGBJMJODKIE, NMACOLODPPD) == 0x41, "MGBJMJODKIE.NMACOLODPPD offset mismatch");
UNITYSDK_DIAG_POP
