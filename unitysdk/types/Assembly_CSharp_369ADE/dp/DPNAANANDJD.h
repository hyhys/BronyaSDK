#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNBOAMEBAOE.h"

#define DPNAANANDJD_CTOR_OFFSET UNITYSDK_OFFSET(0x144EE470)
#define DPNAANANDJD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144EE6C0)
#define DPNAANANDJD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x144EE820)
#define DPNAANANDJD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x144EE870)
#define DPNAANANDJD_TICK_OFFSET UNITYSDK_OFFSET(0x144EEB30)
#define DPNAANANDJD_CIADCOCBJDB_OFFSET UNITYSDK_OFFSET(0x144EF300)
#define DPNAANANDJD_EIOIKAPEGJM_OFFSET UNITYSDK_OFFSET(0x144EE490)
#define DPNAANANDJD_FOGJHALOCJJ_OFFSET UNITYSDK_OFFSET(0x144EED70)
#define DPNAANANDJD_MABOIANGJIJ_OFFSET UNITYSDK_OFFSET(0x144EECC0)
#define DPNAANANDJD_ECOJJLFFJEM_OFFSET UNITYSDK_OFFSET(0x144EEBE0)
#define DPNAANANDJD_DONLEIOIEHM_OFFSET UNITYSDK_OFFSET(0x144EE8C0)

namespace offsets {
struct DPNAANANDJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57061u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECMFFNPIHGD = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144EE470u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x144EE6C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x144EE820u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x144EE870u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x144EEB30u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CIADCOCBJDB = 0x144EF300u;
    static constexpr int kSlot_CIADCOCBJDB = 10;
    static constexpr ::std::uintptr_t kRva_EIOIKAPEGJM = 0x144EE490u;
    static constexpr ::std::uintptr_t kRva_FOGJHALOCJJ = 0x144EED70u;
    static constexpr ::std::uintptr_t kRva_MABOIANGJIJ = 0x144EECC0u;
    static constexpr ::std::uintptr_t kRva_ECOJJLFFJEM = 0x144EEBE0u;
    static constexpr ::std::uintptr_t kRva_DONLEIOIEHM = 0x144EE8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPNAANANDJD_TypeDefinitionIndex = 57061u;
#pragma pack(push, 1)
class DPNAANANDJD : public ::BNBOAMEBAOE {
public:
    ::Il2CppList<::GELIALJDFBL*>* ECMFFNPIHGD; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ParallelConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144EE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ParallelConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ParallelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x144EE6C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x144EE820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x144EE870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x144EEB30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CIADCOCBJDB = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CIADCOCBJDB { static constexpr ::std::uintptr_t rva = 0x144EF300u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CIADCOCBJDB"; using Fn = Fn_CIADCOCBJDB; };
    ::RPG::GameCore::TaskContext* CIADCOCBJDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_CIADCOCBJDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_CIADCOCBJDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_CIADCOCBJDB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EIOIKAPEGJM = ::System::Void (*)(void*, ::RPG::GameCore::ParallelConfig*, const ::MethodInfo*);
    struct Hook_EIOIKAPEGJM { static constexpr ::std::uintptr_t rva = 0x144EE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOIKAPEGJM"; using Fn = Fn_EIOIKAPEGJM; };
    ::System::Void EIOIKAPEGJM(::RPG::GameCore::ParallelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_EIOIKAPEGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ParallelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_EIOIKAPEGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOGJHALOCJJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FOGJHALOCJJ { static constexpr ::std::uintptr_t rva = 0x144EED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGJHALOCJJ"; using Fn = Fn_FOGJHALOCJJ; };
    ::System::Void FOGJHALOCJJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_FOGJHALOCJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_FOGJHALOCJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MABOIANGJIJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MABOIANGJIJ { static constexpr ::std::uintptr_t rva = 0x144EECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MABOIANGJIJ"; using Fn = Fn_MABOIANGJIJ; };
    ::System::Boolean MABOIANGJIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_MABOIANGJIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_MABOIANGJIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECOJJLFFJEM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ECOJJLFFJEM { static constexpr ::std::uintptr_t rva = 0x144EEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECOJJLFFJEM"; using Fn = Fn_ECOJJLFFJEM; };
    ::System::Boolean ECOJJLFFJEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_ECOJJLFFJEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_ECOJJLFFJEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DONLEIOIEHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DONLEIOIEHM { static constexpr ::std::uintptr_t rva = 0x144EE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DONLEIOIEHM"; using Fn = Fn_DONLEIOIEHM; };
    ::System::Void DONLEIOIEHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAANANDJD_DONLEIOIEHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAANANDJD_DONLEIOIEHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPNAANANDJD) == 0x28, "DPNAANANDJD size mismatch");
static_assert(offsetof(DPNAANANDJD, ECMFFNPIHGD) == 0x18, "DPNAANANDJD.ECMFFNPIHGD offset mismatch");
static_assert(offsetof(DPNAANANDJD, EEFMDEHLLFI) == 0x20, "DPNAANANDJD.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
