#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNBOAMEBAOE.h"

#define MKDHBHBFEDD_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D8D60)
#define MKDHBHBFEDD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC9D8DC0)
#define MKDHBHBFEDD_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xC9D8E10)
#define MKDHBHBFEDD_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC9D8E70)
#define MKDHBHBFEDD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9D8F70)
#define MKDHBHBFEDD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9D8F20)
#define MKDHBHBFEDD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9D9360)
#define MKDHBHBFEDD_TICK_OFFSET UNITYSDK_OFFSET(0xC9D99B0)
#define MKDHBHBFEDD_CIADCOCBJDB_OFFSET UNITYSDK_OFFSET(0xC9D9A40)
#define MKDHBHBFEDD_NOAEDJIMAEI_OFFSET UNITYSDK_OFFSET(0xC9D90F0)
#define MKDHBHBFEDD_NALNPFBIDCL_OFFSET UNITYSDK_OFFSET(0xC9D9470)
#define MKDHBHBFEDD_MABOIANGJIJ_OFFSET UNITYSDK_OFFSET(0xC9D9A80)
#define MKDHBHBFEDD_FADEIFNLDDM_OFFSET UNITYSDK_OFFSET(0xC9D9B30)

namespace offsets {
struct MKDHBHBFEDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58245u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOCDBCNCFEB = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_ECMFFNPIHGD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D8D60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC9D8DC0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xC9D8E10u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC9D8E70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9D8F70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC9D8F20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9D9360u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC9D99B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CIADCOCBJDB = 0xC9D9A40u;
    static constexpr int kSlot_CIADCOCBJDB = 10;
    static constexpr ::std::uintptr_t kRva_NOAEDJIMAEI = 0xC9D90F0u;
    static constexpr ::std::uintptr_t kRva_NALNPFBIDCL = 0xC9D9470u;
    static constexpr ::std::uintptr_t kRva_MABOIANGJIJ = 0xC9D9A80u;
    static constexpr ::std::uintptr_t kRva_FADEIFNLDDM = 0xC9D9B30u;
    static constexpr int kSlot_FADEIFNLDDM = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKDHBHBFEDD_TypeDefinitionIndex = 58245u;
#pragma pack(push, 1)
class MKDHBHBFEDD : public ::BNBOAMEBAOE {
public:
    ::BNBOAMEBAOE* DOCDBCNCFEB; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::Il2CppList<::GELIALJDFBL*>* ECMFFNPIHGD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SequenceConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SequenceConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SequenceConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC9D8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::TaskContext* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xC9D8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC9D8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9D8F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC9D8F20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9D9360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC9D99B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CIADCOCBJDB = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CIADCOCBJDB { static constexpr ::std::uintptr_t rva = 0xC9D9A40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CIADCOCBJDB"; using Fn = Fn_CIADCOCBJDB; };
    ::RPG::GameCore::TaskContext* CIADCOCBJDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_CIADCOCBJDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_CIADCOCBJDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_CIADCOCBJDB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NOAEDJIMAEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOAEDJIMAEI { static constexpr ::std::uintptr_t rva = 0xC9D90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOAEDJIMAEI"; using Fn = Fn_NOAEDJIMAEI; };
    ::System::Void NOAEDJIMAEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_NOAEDJIMAEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_NOAEDJIMAEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NALNPFBIDCL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NALNPFBIDCL { static constexpr ::std::uintptr_t rva = 0xC9D9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NALNPFBIDCL"; using Fn = Fn_NALNPFBIDCL; };
    ::System::Void NALNPFBIDCL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_NALNPFBIDCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_NALNPFBIDCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MABOIANGJIJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MABOIANGJIJ { static constexpr ::std::uintptr_t rva = 0xC9D9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MABOIANGJIJ"; using Fn = Fn_MABOIANGJIJ; };
    ::System::Boolean MABOIANGJIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_MABOIANGJIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_MABOIANGJIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FADEIFNLDDM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FADEIFNLDDM { static constexpr ::std::uintptr_t rva = 0xC9D9B30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FADEIFNLDDM"; using Fn = Fn_FADEIFNLDDM; };
    ::Il2CppObject* FADEIFNLDDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDHBHBFEDD_FADEIFNLDDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDHBHBFEDD_FADEIFNLDDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FADEIFNLDDM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKDHBHBFEDD) == 0x30, "MKDHBHBFEDD size mismatch");
static_assert(offsetof(MKDHBHBFEDD, DOCDBCNCFEB) == 0x18, "MKDHBHBFEDD.DOCDBCNCFEB offset mismatch");
static_assert(offsetof(MKDHBHBFEDD, DDDNLILNMKA) == 0x20, "MKDHBHBFEDD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MKDHBHBFEDD, ECMFFNPIHGD) == 0x28, "MKDHBHBFEDD.ECMFFNPIHGD offset mismatch");
UNITYSDK_DIAG_POP
