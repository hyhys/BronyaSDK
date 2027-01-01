#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NCACKEHBEHD_CTOR_OFFSET UNITYSDK_OFFSET(0xCB62170)
#define NCACKEHBEHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB621F0)
#define NCACKEHBEHD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB62240)
#define NCACKEHBEHD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB62B20)
#define NCACKEHBEHD_TICK_OFFSET UNITYSDK_OFFSET(0xCB62B80)
#define NCACKEHBEHD_CJICKPDEMNE_OFFSET UNITYSDK_OFFSET(0xCB62470)
#define NCACKEHBEHD_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xCB62BF0)
#define NCACKEHBEHD_ONSKIP_OFFSET UNITYSDK_OFFSET(0xCB62C00)

namespace offsets {
struct NCACKEHBEHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58138u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_IEKCMJJGLOH = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_LAEGBOHFOCM = 0x30u;
    static constexpr ::std::size_t kField_PKKNPBGKPAJ = 0x38u;
    static constexpr ::std::size_t kField_JFMEEDGDMKP = 0x3Cu;
    static constexpr ::std::size_t kField_BCICECIINBD = 0x40u;
    static constexpr ::std::size_t kField_OHOGFBCFFFN = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB62170u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB621F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB62240u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCB62B20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCB62B80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CJICKPDEMNE = 0xCB62470u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xCB62BF0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xCB62C00u;
    static constexpr int kSlot_OnSkip = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCACKEHBEHD_TypeDefinitionIndex = 58138u;
#pragma pack(push, 1)
class NCACKEHBEHD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::GameEntity* IEKCMJJGLOH; // 0x20
    ::RPG::GameCore::WaitAnimEvent* OFKGLJOAMLD; // 0x28
    ::LGBHONLHNPN* LAEGBOHFOCM; // 0x30
    ::System::Single PKKNPBGKPAJ; // 0x38
    ::System::Int32 JFMEEDGDMKP; // 0x3C
    ::System::Int32 BCICECIINBD; // 0x40
    ::System::Int32 OHOGFBCFFFN; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAnimEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB62170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitAnimEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCACKEHBEHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAnimEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCACKEHBEHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB621F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCACKEHBEHD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCACKEHBEHD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB62240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCACKEHBEHD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCACKEHBEHD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCB62B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCACKEHBEHD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCACKEHBEHD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCB62B80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCACKEHBEHD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCACKEHBEHD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CJICKPDEMNE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CJICKPDEMNE { static constexpr ::std::uintptr_t rva = 0xCB62470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJICKPDEMNE"; using Fn = Fn_CJICKPDEMNE; };
    ::System::Boolean CJICKPDEMNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCACKEHBEHD_CJICKPDEMNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCACKEHBEHD_CJICKPDEMNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xCB62BF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCACKEHBEHD_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCACKEHBEHD_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xCB62C00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCACKEHBEHD_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCACKEHBEHD_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCACKEHBEHD) == 0x48, "NCACKEHBEHD size mismatch");
static_assert(offsetof(NCACKEHBEHD, DDDNLILNMKA) == 0x18, "NCACKEHBEHD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NCACKEHBEHD, IEKCMJJGLOH) == 0x20, "NCACKEHBEHD.IEKCMJJGLOH offset mismatch");
static_assert(offsetof(NCACKEHBEHD, OFKGLJOAMLD) == 0x28, "NCACKEHBEHD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NCACKEHBEHD, LAEGBOHFOCM) == 0x30, "NCACKEHBEHD.LAEGBOHFOCM offset mismatch");
static_assert(offsetof(NCACKEHBEHD, PKKNPBGKPAJ) == 0x38, "NCACKEHBEHD.PKKNPBGKPAJ offset mismatch");
static_assert(offsetof(NCACKEHBEHD, JFMEEDGDMKP) == 0x3C, "NCACKEHBEHD.JFMEEDGDMKP offset mismatch");
static_assert(offsetof(NCACKEHBEHD, BCICECIINBD) == 0x40, "NCACKEHBEHD.BCICECIINBD offset mismatch");
static_assert(offsetof(NCACKEHBEHD, OHOGFBCFFFN) == 0x44, "NCACKEHBEHD.OHOGFBCFFFN offset mismatch");
UNITYSDK_DIAG_POP
