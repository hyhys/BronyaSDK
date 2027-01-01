#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KHFPPKHLNOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC38C240)
#define KHFPPKHLNOP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC38C950)
#define KHFPPKHLNOP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC38CA50)
#define KHFPPKHLNOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC38CAA0)
#define KHFPPKHLNOP_LINOOBJGCGJ_OFFSET UNITYSDK_OFFSET(0xC38D4A0)
#define KHFPPKHLNOP_TICK_OFFSET UNITYSDK_OFFSET(0xC38D840)

namespace offsets {
struct KHFPPKHLNOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55647u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNMJAPLJIBO = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_PAOJOBEPBIO = 0x28u;
    static constexpr ::std::size_t kField_NNPHIIPBDEB = 0x30u;
    static constexpr ::std::size_t kField_IKEJBGEFCNM = 0x38u;
    static constexpr ::std::size_t kField_FOGNBAADCOB = 0x40u;
    static constexpr ::std::size_t kField_CAEONMABCBB = 0x48u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x50u;
    static constexpr ::std::size_t kField_KOBFEAIJGNB = 0x58u;
    static constexpr ::std::size_t kField_JAKNDHHOCJE = 0x60u;
    static constexpr ::std::size_t kField_DFCFCKLOAHM = 0x68u;
    static constexpr ::std::size_t kField_HEPJFMELDPH = 0x70u;
    static constexpr ::std::size_t kField_CIBOCBFMHEJ = 0x78u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x80u;
    static constexpr ::std::size_t kField_MKPIFOMFJGJ = 0x88u;
    static constexpr ::std::size_t kField_MAHALGGJLLP = 0x90u;
    static constexpr ::std::size_t kField_HPLBDKOOBEG = 0x98u;
    static constexpr ::std::size_t kField_DDOEBMJIBEN = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC38C240u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC38C950u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC38CA50u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC38CAA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LINOOBJGCGJ = 0xC38D4A0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC38D840u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHFPPKHLNOP_TypeDefinitionIndex = 55647u;
#pragma pack(push, 1)
class KHFPPKHLNOP : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* CNMJAPLJIBO; // 0x18
    ::RPG::GameCore::TimeRelayFlameEventListener* IGHAHBNLIJA; // 0x20
    ::KFELGAIGHAP* PAOJOBEPBIO; // 0x28
    ::KFELGAIGHAP* NNPHIIPBDEB; // 0x30
    ::KFELGAIGHAP* IKEJBGEFCNM; // 0x38
    ::KFELGAIGHAP* FOGNBAADCOB; // 0x40
    ::KFELGAIGHAP* CAEONMABCBB; // 0x48
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x50
    ::KFELGAIGHAP* KOBFEAIJGNB; // 0x58
    ::KFELGAIGHAP* JAKNDHHOCJE; // 0x60
    ::KFELGAIGHAP* DFCFCKLOAHM; // 0x68
    ::KFELGAIGHAP* HEPJFMELDPH; // 0x70
    ::KFELGAIGHAP* CIBOCBFMHEJ; // 0x78
    ::KFELGAIGHAP* CIFOILLJFNF; // 0x80
    ::KFELGAIGHAP* MKPIFOMFJGJ; // 0x88
    ::KFELGAIGHAP* MAHALGGJLLP; // 0x90
    ::KFELGAIGHAP* HPLBDKOOBEG; // 0x98
    ::KFELGAIGHAP* DDOEBMJIBEN; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TimeRelayFlameEventListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC38C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TimeRelayFlameEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHFPPKHLNOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TimeRelayFlameEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHFPPKHLNOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC38C950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHFPPKHLNOP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHFPPKHLNOP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC38CA50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHFPPKHLNOP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHFPPKHLNOP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC38CAA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHFPPKHLNOP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHFPPKHLNOP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LINOOBJGCGJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_LINOOBJGCGJ { static constexpr ::std::uintptr_t rva = 0xC38D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINOOBJGCGJ"; using Fn = Fn_LINOOBJGCGJ; };
    ::System::Void LINOOBJGCGJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHFPPKHLNOP_LINOOBJGCGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHFPPKHLNOP_LINOOBJGCGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC38D840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHFPPKHLNOP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHFPPKHLNOP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHFPPKHLNOP) == 0xA8, "KHFPPKHLNOP size mismatch");
static_assert(offsetof(KHFPPKHLNOP, CNMJAPLJIBO) == 0x18, "KHFPPKHLNOP.CNMJAPLJIBO offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, IGHAHBNLIJA) == 0x20, "KHFPPKHLNOP.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, PAOJOBEPBIO) == 0x28, "KHFPPKHLNOP.PAOJOBEPBIO offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, NNPHIIPBDEB) == 0x30, "KHFPPKHLNOP.NNPHIIPBDEB offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, IKEJBGEFCNM) == 0x38, "KHFPPKHLNOP.IKEJBGEFCNM offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, FOGNBAADCOB) == 0x40, "KHFPPKHLNOP.FOGNBAADCOB offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, CAEONMABCBB) == 0x48, "KHFPPKHLNOP.CAEONMABCBB offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, EEFMDEHLLFI) == 0x50, "KHFPPKHLNOP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, KOBFEAIJGNB) == 0x58, "KHFPPKHLNOP.KOBFEAIJGNB offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, JAKNDHHOCJE) == 0x60, "KHFPPKHLNOP.JAKNDHHOCJE offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, DFCFCKLOAHM) == 0x68, "KHFPPKHLNOP.DFCFCKLOAHM offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, HEPJFMELDPH) == 0x70, "KHFPPKHLNOP.HEPJFMELDPH offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, CIBOCBFMHEJ) == 0x78, "KHFPPKHLNOP.CIBOCBFMHEJ offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, CIFOILLJFNF) == 0x80, "KHFPPKHLNOP.CIFOILLJFNF offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, MKPIFOMFJGJ) == 0x88, "KHFPPKHLNOP.MKPIFOMFJGJ offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, MAHALGGJLLP) == 0x90, "KHFPPKHLNOP.MAHALGGJLLP offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, HPLBDKOOBEG) == 0x98, "KHFPPKHLNOP.HPLBDKOOBEG offset mismatch");
static_assert(offsetof(KHFPPKHLNOP, DDOEBMJIBEN) == 0xA0, "KHFPPKHLNOP.DDOEBMJIBEN offset mismatch");
UNITYSDK_DIAG_POP
