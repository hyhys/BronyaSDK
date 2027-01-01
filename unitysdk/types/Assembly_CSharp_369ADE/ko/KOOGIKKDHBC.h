#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KOOGIKKDHBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC50C1A0)
#define KOOGIKKDHBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC50C1B0)
#define KOOGIKKDHBC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC50C1F0)
#define KOOGIKKDHBC_KKDMDDGJNMC_OFFSET UNITYSDK_OFFSET(0xC50C3A0)
#define KOOGIKKDHBC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC50C580)
#define KOOGIKKDHBC_TICK_OFFSET UNITYSDK_OFFSET(0xC50C5D0)
#define KOOGIKKDHBC_DOKOMMCBAIH_OFFSET UNITYSDK_OFFSET(0xC50C630)
#define KOOGIKKDHBC_CLHEGAABOMC_OFFSET UNITYSDK_OFFSET(0xC50C500)
#define KOOGIKKDHBC_PBGHPDBHEDK_OFFSET UNITYSDK_OFFSET(0xC50C540)

namespace offsets {
struct KOOGIKKDHBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61098u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKLLAOPMOG = 0x18u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x20u;
    static constexpr ::std::size_t kField_PJHNKKIDLBE = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC50C1A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC50C1B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC50C1F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KKDMDDGJNMC = 0xC50C3A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC50C580u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC50C5D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DOKOMMCBAIH = 0xC50C630u;
    static constexpr ::std::uintptr_t kRva_CLHEGAABOMC = 0xC50C500u;
    static constexpr ::std::uintptr_t kRva_PBGHPDBHEDK = 0xC50C540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOOGIKKDHBC_TypeDefinitionIndex = 61098u;
#pragma pack(push, 1)
class KOOGIKKDHBC : public ::GELIALJDFBL {
public:
    ::Il2CppArray<::System::Int32>* CFKLLAOPMOG; // 0x18
    ::RPG::Client::UIController* OGOFNHAGOPO; // 0x20
    ::KDJNAAOFMMJ* PJHNKKIDLBE; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC50C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TaskConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOOGIKKDHBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOOGIKKDHBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC50C1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOOGIKKDHBC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOOGIKKDHBC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC50C1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOOGIKKDHBC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOOGIKKDHBC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KKDMDDGJNMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKDMDDGJNMC { static constexpr ::std::uintptr_t rva = 0xC50C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKDMDDGJNMC"; using Fn = Fn_KKDMDDGJNMC; };
    ::System::Boolean KKDMDDGJNMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOOGIKKDHBC_KKDMDDGJNMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOOGIKKDHBC_KKDMDDGJNMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC50C580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOOGIKKDHBC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOOGIKKDHBC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC50C5D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOOGIKKDHBC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOOGIKKDHBC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DOKOMMCBAIH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DOKOMMCBAIH { static constexpr ::std::uintptr_t rva = 0xC50C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKOMMCBAIH"; using Fn = Fn_DOKOMMCBAIH; };
    ::System::Void DOKOMMCBAIH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOOGIKKDHBC_DOKOMMCBAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOOGIKKDHBC_DOKOMMCBAIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLHEGAABOMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CLHEGAABOMC { static constexpr ::std::uintptr_t rva = 0xC50C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLHEGAABOMC"; using Fn = Fn_CLHEGAABOMC; };
    ::System::Boolean CLHEGAABOMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOOGIKKDHBC_CLHEGAABOMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOOGIKKDHBC_CLHEGAABOMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBGHPDBHEDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PBGHPDBHEDK { static constexpr ::std::uintptr_t rva = 0xC50C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBGHPDBHEDK"; using Fn = Fn_PBGHPDBHEDK; };
    ::System::Boolean PBGHPDBHEDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOOGIKKDHBC_PBGHPDBHEDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOOGIKKDHBC_PBGHPDBHEDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOOGIKKDHBC) == 0x38, "KOOGIKKDHBC size mismatch");
static_assert(offsetof(KOOGIKKDHBC, CFKLLAOPMOG) == 0x18, "KOOGIKKDHBC.CFKLLAOPMOG offset mismatch");
static_assert(offsetof(KOOGIKKDHBC, OGOFNHAGOPO) == 0x20, "KOOGIKKDHBC.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(KOOGIKKDHBC, PJHNKKIDLBE) == 0x28, "KOOGIKKDHBC.PJHNKKIDLBE offset mismatch");
static_assert(offsetof(KOOGIKKDHBC, DDDNLILNMKA) == 0x30, "KOOGIKKDHBC.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
