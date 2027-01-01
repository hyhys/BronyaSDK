#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAOJPHHDFFB_CTOR_OFFSET UNITYSDK_OFFSET(0x170781A0)
#define FAOJPHHDFFB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170781D0)
#define FAOJPHHDFFB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17078420)
#define FAOJPHHDFFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17078520)
#define FAOJPHHDFFB_TICK_OFFSET UNITYSDK_OFFSET(0x17078620)
#define FAOJPHHDFFB_IFCNMIBPBOI_OFFSET UNITYSDK_OFFSET(0x170788B0)
#define FAOJPHHDFFB_LBDCCMBAILD_OFFSET UNITYSDK_OFFSET(0x17078820)

namespace offsets {
struct FAOJPHHDFFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54455u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACLGKGFMOGM = 0x28u;
    static constexpr ::std::size_t kField_AGJDABDMMEH = 0x30u;
    static constexpr ::std::size_t kField_KBPDONHBCIJ = 0x38u;
    static constexpr ::std::size_t kField_ICMAPOKKICI = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170781A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170781D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17078420u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17078520u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17078620u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IFCNMIBPBOI = 0x170788B0u;
    static constexpr ::std::uintptr_t kRva_LBDCCMBAILD = 0x17078820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAOJPHHDFFB_TypeDefinitionIndex = 54455u;
#pragma pack(push, 1)
class FAOJPHHDFFB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::HJCOLAEIJFM* ACLGKGFMOGM; // 0x28
    ::FOOIINCDBFA* AGJDABDMMEH; // 0x30
    ::System::Boolean KBPDONHBCIJ; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single ICMAPOKKICI; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_ListenFindTreasureState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170781A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_ListenFindTreasureState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOJPHHDFFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_ListenFindTreasureState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOJPHHDFFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170781D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOJPHHDFFB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOJPHHDFFB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17078420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOJPHHDFFB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOJPHHDFFB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17078520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOJPHHDFFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOJPHHDFFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17078620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOJPHHDFFB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOJPHHDFFB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IFCNMIBPBOI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_IFCNMIBPBOI { static constexpr ::std::uintptr_t rva = 0x170788B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCNMIBPBOI"; using Fn = Fn_IFCNMIBPBOI; };
    ::System::Void IFCNMIBPBOI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOJPHHDFFB_IFCNMIBPBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOJPHHDFFB_IFCNMIBPBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDCCMBAILD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBDCCMBAILD { static constexpr ::std::uintptr_t rva = 0x17078820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDCCMBAILD"; using Fn = Fn_LBDCCMBAILD; };
    ::System::Void LBDCCMBAILD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOJPHHDFFB_LBDCCMBAILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOJPHHDFFB_LBDCCMBAILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAOJPHHDFFB) == 0x40, "FAOJPHHDFFB size mismatch");
static_assert(offsetof(FAOJPHHDFFB, ACLGKGFMOGM) == 0x28, "FAOJPHHDFFB.ACLGKGFMOGM offset mismatch");
static_assert(offsetof(FAOJPHHDFFB, AGJDABDMMEH) == 0x30, "FAOJPHHDFFB.AGJDABDMMEH offset mismatch");
static_assert(offsetof(FAOJPHHDFFB, KBPDONHBCIJ) == 0x38, "FAOJPHHDFFB.KBPDONHBCIJ offset mismatch");
static_assert(offsetof(FAOJPHHDFFB, ICMAPOKKICI) == 0x3C, "FAOJPHHDFFB.ICMAPOKKICI offset mismatch");
UNITYSDK_DIAG_POP
