#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NKJBCBLNBGL_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCB760)
#define NKJBCBLNBGL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCCCB770)
#define NKJBCBLNBGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCCB820)
#define NKJBCBLNBGL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCCCB8E0)
#define NKJBCBLNBGL_TICK_OFFSET UNITYSDK_OFFSET(0xCCCB930)
#define NKJBCBLNBGL_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0xCCCBA00)
#define NKJBCBLNBGL_DKLIJOFDJCK_OFFSET UNITYSDK_OFFSET(0xCCCBAD0)
#define NKJBCBLNBGL_JAAJHNKCADB_OFFSET UNITYSDK_OFFSET(0xCCCBC70)

namespace offsets {
struct NKJBCBLNBGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54490u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_HEAGLNNMMNJ = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCCB760u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCCCB770u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCCB820u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCCCB8E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCCCB930u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0xCCCBA00u;
    static constexpr ::std::uintptr_t kRva_DKLIJOFDJCK = 0xCCCBAD0u;
    static constexpr ::std::uintptr_t kRva_JAAJHNKCADB = 0xCCCBC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKJBCBLNBGL_TypeDefinitionIndex = 54490u;
#pragma pack(push, 1)
class NKJBCBLNBGL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::HipplenGameAreaListener* OFKGLJOAMLD; // 0x18
    ::KDJNAAOFMMJ* HEAGLNNMMNJ; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HipplenGameAreaListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCCB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::HipplenGameAreaListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKJBCBLNBGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HipplenGameAreaListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKJBCBLNBGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCCCB770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKJBCBLNBGL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKJBCBLNBGL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCCB820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKJBCBLNBGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKJBCBLNBGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCCCB8E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKJBCBLNBGL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKJBCBLNBGL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCCCB930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKJBCBLNBGL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKJBCBLNBGL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0xCCCBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKJBCBLNBGL_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKJBCBLNBGL_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKLIJOFDJCK = ::System::Void (*)(void*, ::JBNIMKGNBKB*, const ::MethodInfo*);
    struct Hook_DKLIJOFDJCK { static constexpr ::std::uintptr_t rva = 0xCCCBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKLIJOFDJCK"; using Fn = Fn_DKLIJOFDJCK; };
    ::System::Void DKLIJOFDJCK(::JBNIMKGNBKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKJBCBLNBGL_DKLIJOFDJCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBNIMKGNBKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKJBCBLNBGL_DKLIJOFDJCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAAJHNKCADB = ::System::Void (*)(void*, ::JBNIMKGNBKB*, const ::MethodInfo*);
    struct Hook_JAAJHNKCADB { static constexpr ::std::uintptr_t rva = 0xCCCBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAAJHNKCADB"; using Fn = Fn_JAAJHNKCADB; };
    ::System::Void JAAJHNKCADB(::JBNIMKGNBKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKJBCBLNBGL_JAAJHNKCADB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBNIMKGNBKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKJBCBLNBGL_JAAJHNKCADB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKJBCBLNBGL) == 0x30, "NKJBCBLNBGL size mismatch");
static_assert(offsetof(NKJBCBLNBGL, OFKGLJOAMLD) == 0x18, "NKJBCBLNBGL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NKJBCBLNBGL, HEAGLNNMMNJ) == 0x20, "NKJBCBLNBGL.HEAGLNNMMNJ offset mismatch");
static_assert(offsetof(NKJBCBLNBGL, DDDNLILNMKA) == 0x28, "NKJBCBLNBGL.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
