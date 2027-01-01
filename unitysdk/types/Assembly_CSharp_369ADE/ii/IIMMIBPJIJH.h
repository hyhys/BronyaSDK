#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNBOAMEBAOE.h"

#define IIMMIBPJIJH_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE1D40)
#define IIMMIBPJIJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDE1F90)
#define IIMMIBPJIJH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBDE20F0)
#define IIMMIBPJIJH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBDE2140)
#define IIMMIBPJIJH_TICK_OFFSET UNITYSDK_OFFSET(0xBDE2400)
#define IIMMIBPJIJH_CIADCOCBJDB_OFFSET UNITYSDK_OFFSET(0xBDE2BD0)
#define IIMMIBPJIJH_EIOIKAPEGJM_OFFSET UNITYSDK_OFFSET(0xBDE1D60)
#define IIMMIBPJIJH_FOGJHALOCJJ_OFFSET UNITYSDK_OFFSET(0xBDE2640)
#define IIMMIBPJIJH_HPPOGEJAKDN_OFFSET UNITYSDK_OFFSET(0xBDE2590)
#define IIMMIBPJIJH_INDPEEHEJDE_OFFSET UNITYSDK_OFFSET(0xBDE24B0)
#define IIMMIBPJIJH_DONLEIOIEHM_OFFSET UNITYSDK_OFFSET(0xBDE2190)

namespace offsets {
struct IIMMIBPJIJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57062u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_ECMFFNPIHGD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE1D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDE1F90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBDE20F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBDE2140u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBDE2400u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CIADCOCBJDB = 0xBDE2BD0u;
    static constexpr int kSlot_CIADCOCBJDB = 10;
    static constexpr ::std::uintptr_t kRva_EIOIKAPEGJM = 0xBDE1D60u;
    static constexpr ::std::uintptr_t kRva_FOGJHALOCJJ = 0xBDE2640u;
    static constexpr ::std::uintptr_t kRva_HPPOGEJAKDN = 0xBDE2590u;
    static constexpr ::std::uintptr_t kRva_INDPEEHEJDE = 0xBDE24B0u;
    static constexpr ::std::uintptr_t kRva_DONLEIOIEHM = 0xBDE2190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMMIBPJIJH_TypeDefinitionIndex = 57062u;
#pragma pack(push, 1)
class IIMMIBPJIJH : public ::BNBOAMEBAOE {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::Il2CppList<::GELIALJDFBL*>* ECMFFNPIHGD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ParallelSelectorConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ParallelSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ParallelSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDE1F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBDE20F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBDE2140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBDE2400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CIADCOCBJDB = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CIADCOCBJDB { static constexpr ::std::uintptr_t rva = 0xBDE2BD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CIADCOCBJDB"; using Fn = Fn_CIADCOCBJDB; };
    ::RPG::GameCore::TaskContext* CIADCOCBJDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_CIADCOCBJDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_CIADCOCBJDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_CIADCOCBJDB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EIOIKAPEGJM = ::System::Void (*)(void*, ::RPG::GameCore::ParallelSelectorConfig*, const ::MethodInfo*);
    struct Hook_EIOIKAPEGJM { static constexpr ::std::uintptr_t rva = 0xBDE1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOIKAPEGJM"; using Fn = Fn_EIOIKAPEGJM; };
    ::System::Void EIOIKAPEGJM(::RPG::GameCore::ParallelSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_EIOIKAPEGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ParallelSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_EIOIKAPEGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOGJHALOCJJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FOGJHALOCJJ { static constexpr ::std::uintptr_t rva = 0xBDE2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGJHALOCJJ"; using Fn = Fn_FOGJHALOCJJ; };
    ::System::Void FOGJHALOCJJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_FOGJHALOCJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_FOGJHALOCJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPPOGEJAKDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HPPOGEJAKDN { static constexpr ::std::uintptr_t rva = 0xBDE2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPPOGEJAKDN"; using Fn = Fn_HPPOGEJAKDN; };
    ::System::Boolean HPPOGEJAKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_HPPOGEJAKDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_HPPOGEJAKDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INDPEEHEJDE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INDPEEHEJDE { static constexpr ::std::uintptr_t rva = 0xBDE24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDPEEHEJDE"; using Fn = Fn_INDPEEHEJDE; };
    ::System::Boolean INDPEEHEJDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_INDPEEHEJDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_INDPEEHEJDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DONLEIOIEHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DONLEIOIEHM { static constexpr ::std::uintptr_t rva = 0xBDE2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DONLEIOIEHM"; using Fn = Fn_DONLEIOIEHM; };
    ::System::Void DONLEIOIEHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMMIBPJIJH_DONLEIOIEHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMMIBPJIJH_DONLEIOIEHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMMIBPJIJH) == 0x28, "IIMMIBPJIJH size mismatch");
static_assert(offsetof(IIMMIBPJIJH, EEFMDEHLLFI) == 0x18, "IIMMIBPJIJH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(IIMMIBPJIJH, ECMFFNPIHGD) == 0x20, "IIMMIBPJIJH.ECMFFNPIHGD offset mismatch");
UNITYSDK_DIAG_POP
