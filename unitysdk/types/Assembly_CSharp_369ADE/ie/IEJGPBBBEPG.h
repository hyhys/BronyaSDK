#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define IEJGPBBBEPG_CTOR_OFFSET UNITYSDK_OFFSET(0x179F4730)
#define IEJGPBBBEPG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179F48C0)
#define IEJGPBBBEPG_TICK_OFFSET UNITYSDK_OFFSET(0x179F4B90)
#define IEJGPBBBEPG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x179F4D50)
#define IEJGPBBBEPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179F4E90)
#define IEJGPBBBEPG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x179F50E0)
#define IEJGPBBBEPG_ENKPBJKDGOB_OFFSET UNITYSDK_OFFSET(0x179F5120)
#define IEJGPBBBEPG_JLENCICKOOL_OFFSET UNITYSDK_OFFSET(0x179F4DE0)
#define IEJGPBBBEPG_GFMPAHIOGNH_OFFSET UNITYSDK_OFFSET(0x179F4A80)
#define IEJGPBBBEPG_INJAFKILCKC_OFFSET UNITYSDK_OFFSET(0x179F51B0)
#define IEJGPBBBEPG_GKIAABAJIEG_OFFSET UNITYSDK_OFFSET(0x179F49C0)

namespace offsets {
struct IEJGPBBBEPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54754u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x48u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x50u;
    static constexpr ::std::size_t kField_NJNNCOCIGCC = 0x58u;
    static constexpr ::std::size_t kField_ANCNIBMHPLD = 0x60u;
    static constexpr ::std::size_t kField_GELAAMHNHPC = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179F4730u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179F48C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x179F4B90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x179F4D50u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179F4E90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0x179F50E0u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_ENKPBJKDGOB = 0x179F5120u;
    static constexpr ::std::uintptr_t kRva_JLENCICKOOL = 0x179F4DE0u;
    static constexpr ::std::uintptr_t kRva_GFMPAHIOGNH = 0x179F4A80u;
    static constexpr ::std::uintptr_t kRva_INJAFKILCKC = 0x179F51B0u;
    static constexpr ::std::uintptr_t kRva_GKIAABAJIEG = 0x179F49C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEJGPBBBEPG_TypeDefinitionIndex = 54754u;
#pragma pack(push, 1)
class IEJGPBBBEPG : public ::GELIALJDFBL {
public:
    ::MJKLAEILHPK OLMFJLICIIA; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x48
    ::CEJIKJKEBDL* IGHAHBNLIJA; // 0x50
    ::PPEJPEMHNAO* NJNNCOCIGCC; // 0x58
    ::Il2CppList<::KFELGAIGHAP*>* ANCNIBMHPLD; // 0x60
    ::System::Boolean GELAAMHNHPC; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CEJIKJKEBDL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179F4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CEJIKJKEBDL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CEJIKJKEBDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179F48C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x179F4B90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x179F4D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179F4E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0x179F50E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ENKPBJKDGOB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ENKPBJKDGOB { static constexpr ::std::uintptr_t rva = 0x179F5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENKPBJKDGOB"; using Fn = Fn_ENKPBJKDGOB; };
    ::System::Void ENKPBJKDGOB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_ENKPBJKDGOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_ENKPBJKDGOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLENCICKOOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLENCICKOOL { static constexpr ::std::uintptr_t rva = 0x179F4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLENCICKOOL"; using Fn = Fn_JLENCICKOOL; };
    ::System::Void JLENCICKOOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_JLENCICKOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_JLENCICKOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFMPAHIOGNH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFMPAHIOGNH { static constexpr ::std::uintptr_t rva = 0x179F4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFMPAHIOGNH"; using Fn = Fn_GFMPAHIOGNH; };
    ::System::Void GFMPAHIOGNH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_GFMPAHIOGNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_GFMPAHIOGNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INJAFKILCKC = ::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_INJAFKILCKC { static constexpr ::std::uintptr_t rva = 0x179F51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJAFKILCKC"; using Fn = Fn_INJAFKILCKC; };
    ::System::Void INJAFKILCKC(::KFELGAIGHAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_INJAFKILCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_INJAFKILCKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKIAABAJIEG = ::PPEJPEMHNAO* (*)(void*, const ::MethodInfo*);
    struct Hook_GKIAABAJIEG { static constexpr ::std::uintptr_t rva = 0x179F49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKIAABAJIEG"; using Fn = Fn_GKIAABAJIEG; };
    ::PPEJPEMHNAO* GKIAABAJIEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJGPBBBEPG_GKIAABAJIEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPEJPEMHNAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJGPBBBEPG_GKIAABAJIEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEJGPBBBEPG) == 0x70, "IEJGPBBBEPG size mismatch");
static_assert(offsetof(IEJGPBBBEPG, OLMFJLICIIA) == 0x18, "IEJGPBBBEPG.OLMFJLICIIA offset mismatch");
static_assert(offsetof(IEJGPBBBEPG, DDDNLILNMKA) == 0x48, "IEJGPBBBEPG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IEJGPBBBEPG, IGHAHBNLIJA) == 0x50, "IEJGPBBBEPG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(IEJGPBBBEPG, NJNNCOCIGCC) == 0x58, "IEJGPBBBEPG.NJNNCOCIGCC offset mismatch");
static_assert(offsetof(IEJGPBBBEPG, ANCNIBMHPLD) == 0x60, "IEJGPBBBEPG.ANCNIBMHPLD offset mismatch");
static_assert(offsetof(IEJGPBBBEPG, GELAAMHNHPC) == 0x68, "IEJGPBBBEPG.GELAAMHNHPC offset mismatch");
UNITYSDK_DIAG_POP
