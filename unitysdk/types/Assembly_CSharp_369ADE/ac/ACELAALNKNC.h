#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ACELAALNKNC_CTOR_OFFSET UNITYSDK_OFFSET(0xBAC9BE0)
#define ACELAALNKNC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAC9CF0)
#define ACELAALNKNC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBAC9F20)
#define ACELAALNKNC_TICK_OFFSET UNITYSDK_OFFSET(0xBACA0D0)
#define ACELAALNKNC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBACA240)
#define ACELAALNKNC_HLEPMFCECBB_OFFSET UNITYSDK_OFFSET(0xBACAC40)
#define ACELAALNKNC_ODAEFADJIMB_OFFSET UNITYSDK_OFFSET(0xBACB050)
#define ACELAALNKNC_FDEBNBLADPL_OFFSET UNITYSDK_OFFSET(0xBACAB50)
#define ACELAALNKNC_PJAOBOBOLHF_OFFSET UNITYSDK_OFFSET(0xBACA680)

namespace offsets {
struct ACELAALNKNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60724u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHIELKLGADN = 0x18u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_OCFKLGFHKAC = 0x38u;
    static constexpr ::std::size_t kField_LHMPCJDHGMM = 0x40u;
    static constexpr ::std::size_t kField_IOPMAPJHDNK = 0x48u;
    static constexpr ::std::size_t kField_BPODLAOIOPK = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAC9BE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBAC9CF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBAC9F20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBACA0D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBACA240u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HLEPMFCECBB = 0xBACAC40u;
    static constexpr ::std::uintptr_t kRva_ODAEFADJIMB = 0xBACB050u;
    static constexpr ::std::uintptr_t kRva_FDEBNBLADPL = 0xBACAB50u;
    static constexpr ::std::uintptr_t kRva_PJAOBOBOLHF = 0xBACA680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACELAALNKNC_TypeDefinitionIndex = 60724u;
#pragma pack(push, 1)
class ACELAALNKNC : public ::GELIALJDFBL {
public:
    using u_u_c_u_DisplayClass5_0 = ::ACELAALNKNC__u_u_c_u_DisplayClass5_0;
    ::FHABPBGINDK* DHIELKLGADN; // 0x18
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::PropPlayGachaMachine* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* OCFKLGFHKAC; // 0x38
    ::KFELGAIGHAP* LHMPCJDHGMM; // 0x40
    ::System::UInt32 IOPMAPJHDNK; // 0x48
    ::System::Boolean BPODLAOIOPK; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropPlayGachaMachine*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAC9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropPlayGachaMachine* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACELAALNKNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropPlayGachaMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACELAALNKNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBAC9CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACELAALNKNC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACELAALNKNC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBAC9F20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACELAALNKNC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACELAALNKNC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBACA0D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACELAALNKNC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACELAALNKNC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBACA240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACELAALNKNC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACELAALNKNC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HLEPMFCECBB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HLEPMFCECBB { static constexpr ::std::uintptr_t rva = 0xBACAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLEPMFCECBB"; using Fn = Fn_HLEPMFCECBB; };
    ::System::Void HLEPMFCECBB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACELAALNKNC_HLEPMFCECBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACELAALNKNC_HLEPMFCECBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODAEFADJIMB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ODAEFADJIMB { static constexpr ::std::uintptr_t rva = 0xBACB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODAEFADJIMB"; using Fn = Fn_ODAEFADJIMB; };
    ::System::Void ODAEFADJIMB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACELAALNKNC_ODAEFADJIMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACELAALNKNC_ODAEFADJIMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDEBNBLADPL = ::System::Void (*)(::RPG::GameCore::PropComponent*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_FDEBNBLADPL { static constexpr ::std::uintptr_t rva = 0xBACAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDEBNBLADPL"; using Fn = Fn_FDEBNBLADPL; };
    static ::System::Void FDEBNBLADPL(::RPG::GameCore::PropComponent* a1, ::System::Int32 a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACELAALNKNC_FDEBNBLADPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PropComponent*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACELAALNKNC_FDEBNBLADPL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PJAOBOBOLHF = ::System::Void (*)(::RPG::GameCore::PropComponent*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_PJAOBOBOLHF { static constexpr ::std::uintptr_t rva = 0xBACA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJAOBOBOLHF"; using Fn = Fn_PJAOBOBOLHF; };
    static ::System::Void PJAOBOBOLHF(::RPG::GameCore::PropComponent* a1, ::System::Int32 a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACELAALNKNC_PJAOBOBOLHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PropComponent*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACELAALNKNC_PJAOBOBOLHF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACELAALNKNC) == 0x50, "ACELAALNKNC size mismatch");
static_assert(offsetof(ACELAALNKNC, DHIELKLGADN) == 0x18, "ACELAALNKNC.DHIELKLGADN offset mismatch");
static_assert(offsetof(ACELAALNKNC, KCKEHDGBGGG) == 0x20, "ACELAALNKNC.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(ACELAALNKNC, DDDNLILNMKA) == 0x28, "ACELAALNKNC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ACELAALNKNC, OFKGLJOAMLD) == 0x30, "ACELAALNKNC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ACELAALNKNC, OCFKLGFHKAC) == 0x38, "ACELAALNKNC.OCFKLGFHKAC offset mismatch");
static_assert(offsetof(ACELAALNKNC, LHMPCJDHGMM) == 0x40, "ACELAALNKNC.LHMPCJDHGMM offset mismatch");
static_assert(offsetof(ACELAALNKNC, IOPMAPJHDNK) == 0x48, "ACELAALNKNC.IOPMAPJHDNK offset mismatch");
static_assert(offsetof(ACELAALNKNC, BPODLAOIOPK) == 0x4C, "ACELAALNKNC.BPODLAOIOPK offset mismatch");
UNITYSDK_DIAG_POP
