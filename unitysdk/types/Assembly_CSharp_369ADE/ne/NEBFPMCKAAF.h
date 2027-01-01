#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define NEBFPMCKAAF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD3300)
#define NEBFPMCKAAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBD3540)
#define NEBFPMCKAAF_TICK_OFFSET UNITYSDK_OFFSET(0xCBD3750)
#define NEBFPMCKAAF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCBD38A0)
#define NEBFPMCKAAF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCBD3610)
#define NEBFPMCKAAF_PNDMMDPGIDA_OFFSET UNITYSDK_OFFSET(0xCBD39A0)
#define NEBFPMCKAAF_FAODEIILAJJ_OFFSET UNITYSDK_OFFSET(0xCBD3B20)
#define NEBFPMCKAAF_AONMNOCCPBI_OFFSET UNITYSDK_OFFSET(0xCBD3C30)
#define NEBFPMCKAAF_NOAFKFJEKNM_OFFSET UNITYSDK_OFFSET(0xCBD3AB0)

namespace offsets {
struct NEBFPMCKAAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55294u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFMNFEOMLPF = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_DDPDDGJPEBO = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x58u;
    static constexpr ::std::size_t kField_NKGCIGBAIFD = 0x60u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x90u;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0x94u;
    static constexpr ::std::size_t kField_IELBAJHONPC = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD3300u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCBD3540u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCBD3750u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCBD38A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCBD3610u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_PNDMMDPGIDA = 0xCBD39A0u;
    static constexpr ::std::uintptr_t kRva_FAODEIILAJJ = 0xCBD3B20u;
    static constexpr ::std::uintptr_t kRva_AONMNOCCPBI = 0xCBD3C30u;
    static constexpr ::std::uintptr_t kRva_NOAFKFJEKNM = 0xCBD3AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEBFPMCKAAF_TypeDefinitionIndex = 55294u;
#pragma pack(push, 1)
class NEBFPMCKAAF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::GameEntity* BFMNFEOMLPF; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::MJKLAEILHPK DDPDDGJPEBO; // 0x28
    ::AOICDNHHGAE* IGHAHBNLIJA; // 0x58
    ::MJKLAEILHPK NKGCIGBAIFD; // 0x60
    ::System::UInt32 PEEFHNHDBMF; // 0x90
    ::System::UInt32 JGGDKOCIEGH; // 0x94
    ::System::Boolean IELBAJHONPC; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AOICDNHHGAE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AOICDNHHGAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBFPMCKAAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AOICDNHHGAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBFPMCKAAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCBD3540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBFPMCKAAF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBFPMCKAAF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCBD3750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBFPMCKAAF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBFPMCKAAF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCBD38A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBFPMCKAAF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBFPMCKAAF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCBD3610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBFPMCKAAF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBFPMCKAAF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PNDMMDPGIDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNDMMDPGIDA { static constexpr ::std::uintptr_t rva = 0xCBD39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNDMMDPGIDA"; using Fn = Fn_PNDMMDPGIDA; };
    ::System::Void PNDMMDPGIDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBFPMCKAAF_PNDMMDPGIDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBFPMCKAAF_PNDMMDPGIDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAODEIILAJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAODEIILAJJ { static constexpr ::std::uintptr_t rva = 0xCBD3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAODEIILAJJ"; using Fn = Fn_FAODEIILAJJ; };
    ::System::Void FAODEIILAJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBFPMCKAAF_FAODEIILAJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBFPMCKAAF_FAODEIILAJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AONMNOCCPBI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AONMNOCCPBI { static constexpr ::std::uintptr_t rva = 0xCBD3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONMNOCCPBI"; using Fn = Fn_AONMNOCCPBI; };
    ::System::Void AONMNOCCPBI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBFPMCKAAF_AONMNOCCPBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBFPMCKAAF_AONMNOCCPBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOAFKFJEKNM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NOAFKFJEKNM { static constexpr ::std::uintptr_t rva = 0xCBD3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOAFKFJEKNM"; using Fn = Fn_NOAFKFJEKNM; };
    ::System::Void NOAFKFJEKNM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBFPMCKAAF_NOAFKFJEKNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBFPMCKAAF_NOAFKFJEKNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEBFPMCKAAF) == 0xA0, "NEBFPMCKAAF size mismatch");
static_assert(offsetof(NEBFPMCKAAF, BFMNFEOMLPF) == 0x18, "NEBFPMCKAAF.BFMNFEOMLPF offset mismatch");
static_assert(offsetof(NEBFPMCKAAF, DDDNLILNMKA) == 0x20, "NEBFPMCKAAF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NEBFPMCKAAF, DDPDDGJPEBO) == 0x28, "NEBFPMCKAAF.DDPDDGJPEBO offset mismatch");
static_assert(offsetof(NEBFPMCKAAF, IGHAHBNLIJA) == 0x58, "NEBFPMCKAAF.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(NEBFPMCKAAF, NKGCIGBAIFD) == 0x60, "NEBFPMCKAAF.NKGCIGBAIFD offset mismatch");
static_assert(offsetof(NEBFPMCKAAF, PEEFHNHDBMF) == 0x90, "NEBFPMCKAAF.PEEFHNHDBMF offset mismatch");
static_assert(offsetof(NEBFPMCKAAF, JGGDKOCIEGH) == 0x94, "NEBFPMCKAAF.JGGDKOCIEGH offset mismatch");
static_assert(offsetof(NEBFPMCKAAF, IELBAJHONPC) == 0x98, "NEBFPMCKAAF.IELBAJHONPC offset mismatch");
UNITYSDK_DIAG_POP
