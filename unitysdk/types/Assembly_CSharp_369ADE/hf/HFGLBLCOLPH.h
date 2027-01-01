#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HFGLBLCOLPH_CTOR_OFFSET UNITYSDK_OFFSET(0x17733340)
#define HFGLBLCOLPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17733350)
#define HFGLBLCOLPH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17733460)
#define HFGLBLCOLPH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17733A60)
#define HFGLBLCOLPH_TICK_OFFSET UNITYSDK_OFFSET(0x17733AB0)
#define HFGLBLCOLPH_LEBCFBEHNDK_OFFSET UNITYSDK_OFFSET(0x177335D0)
#define HFGLBLCOLPH_OMOJNFEMELN_OFFSET UNITYSDK_OFFSET(0x17733B10)
#define HFGLBLCOLPH_BKGCGEEDHDI_OFFSET UNITYSDK_OFFSET(0x17733DD0)
#define HFGLBLCOLPH_NGNEJKDJKAJ_OFFSET UNITYSDK_OFFSET(0x17734040)
#define HFGLBLCOLPH_PDDHJJBHHHK_OFFSET UNITYSDK_OFFSET(0x17734260)
#define HFGLBLCOLPH_LEPONDILPNO_OFFSET UNITYSDK_OFFSET(0x17733D10)
#define HFGLBLCOLPH_DBEKIJDIKDH_OFFSET UNITYSDK_OFFSET(0x177342D0)

namespace offsets {
struct HFGLBLCOLPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54973u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFLMIIAAEGP = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17733340u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17733350u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17733460u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17733A60u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17733AB0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LEBCFBEHNDK = 0x177335D0u;
    static constexpr ::std::uintptr_t kRva_OMOJNFEMELN = 0x17733B10u;
    static constexpr ::std::uintptr_t kRva_BKGCGEEDHDI = 0x17733DD0u;
    static constexpr ::std::uintptr_t kRva_NGNEJKDJKAJ = 0x17734040u;
    static constexpr ::std::uintptr_t kRva_PDDHJJBHHHK = 0x17734260u;
    static constexpr ::std::uintptr_t kRva_LEPONDILPNO = 0x17733D10u;
    static constexpr ::std::uintptr_t kRva_DBEKIJDIKDH = 0x177342D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFGLBLCOLPH_TypeDefinitionIndex = 54973u;
#pragma pack(push, 1)
class HFGLBLCOLPH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::SubMissionRow* EFLMIIAAEGP; // 0x18
    ::RPG::GameCore::ConsumeMissionItem* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConsumeMissionItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17733340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConsumeMissionItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConsumeMissionItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17733350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17733460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17733A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17733AB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LEBCFBEHNDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEBCFBEHNDK { static constexpr ::std::uintptr_t rva = 0x177335D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEBCFBEHNDK"; using Fn = Fn_LEBCFBEHNDK; };
    ::System::Void LEBCFBEHNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_LEBCFBEHNDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_LEBCFBEHNDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMOJNFEMELN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMOJNFEMELN { static constexpr ::std::uintptr_t rva = 0x17733B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMOJNFEMELN"; using Fn = Fn_OMOJNFEMELN; };
    ::System::Boolean OMOJNFEMELN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_OMOJNFEMELN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_OMOJNFEMELN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKGCGEEDHDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKGCGEEDHDI { static constexpr ::std::uintptr_t rva = 0x17733DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGCGEEDHDI"; using Fn = Fn_BKGCGEEDHDI; };
    ::System::Void BKGCGEEDHDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_BKGCGEEDHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_BKGCGEEDHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGNEJKDJKAJ = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGNEJKDJKAJ { static constexpr ::std::uintptr_t rva = 0x17734040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGNEJKDJKAJ"; using Fn = Fn_NGNEJKDJKAJ; };
    ::System::Void NGNEJKDJKAJ(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_NGNEJKDJKAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_NGNEJKDJKAJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDDHJJBHHHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDDHJJBHHHK { static constexpr ::std::uintptr_t rva = 0x17734260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDHJJBHHHK"; using Fn = Fn_PDDHJJBHHHK; };
    ::System::Void PDDHJJBHHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_PDDHJJBHHHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_PDDHJJBHHHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEPONDILPNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEPONDILPNO { static constexpr ::std::uintptr_t rva = 0x17733D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPONDILPNO"; using Fn = Fn_LEPONDILPNO; };
    ::System::Void LEPONDILPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_LEPONDILPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_LEPONDILPNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBEKIJDIKDH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBEKIJDIKDH { static constexpr ::std::uintptr_t rva = 0x177342D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBEKIJDIKDH"; using Fn = Fn_DBEKIJDIKDH; };
    ::System::Void DBEKIJDIKDH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGLBLCOLPH_DBEKIJDIKDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGLBLCOLPH_DBEKIJDIKDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFGLBLCOLPH) == 0x30, "HFGLBLCOLPH size mismatch");
static_assert(offsetof(HFGLBLCOLPH, EFLMIIAAEGP) == 0x18, "HFGLBLCOLPH.EFLMIIAAEGP offset mismatch");
static_assert(offsetof(HFGLBLCOLPH, OFKGLJOAMLD) == 0x20, "HFGLBLCOLPH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HFGLBLCOLPH, DDDNLILNMKA) == 0x28, "HFGLBLCOLPH.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
