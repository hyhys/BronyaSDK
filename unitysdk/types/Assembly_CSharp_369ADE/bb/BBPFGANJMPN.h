#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BBPFGANJMPN_CTOR_OFFSET UNITYSDK_OFFSET(0x17983EC0)
#define BBPFGANJMPN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17983F80)
#define BBPFGANJMPN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17983FC0)
#define BBPFGANJMPN_KAMBFDCONPJ_OFFSET UNITYSDK_OFFSET(0x17984730)
#define BBPFGANJMPN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17984890)
#define BBPFGANJMPN_TICK_OFFSET UNITYSDK_OFFSET(0x179848E0)
#define BBPFGANJMPN_KHAFEIGEIGI_OFFSET UNITYSDK_OFFSET(0x17984990)
#define BBPFGANJMPN_NAGDLBIBABN_OFFSET UNITYSDK_OFFSET(0x17984680)

namespace offsets {
struct BBPFGANJMPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57371u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_BLDLELNJDML = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17983EC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17983F80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17983FC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KAMBFDCONPJ = 0x17984730u;
    static constexpr int kSlot_KAMBFDCONPJ = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17984890u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x179848E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KHAFEIGEIGI = 0x17984990u;
    static constexpr ::std::uintptr_t kRva_NAGDLBIBABN = 0x17984680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBPFGANJMPN_TypeDefinitionIndex = 57371u;
#pragma pack(push, 1)
class BBPFGANJMPN : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x18
    ::RPG::GameCore::FireProjectileBase* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::NAOKFLDEDBJ* BLDLELNJDML; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FireProjectileBase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17983EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::FireProjectileBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPFGANJMPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FireProjectileBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPFGANJMPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17983F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPFGANJMPN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPFGANJMPN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17983FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPFGANJMPN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPFGANJMPN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KAMBFDCONPJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::OHHPOGMFPBF*, const ::MethodInfo*);
    struct Hook_KAMBFDCONPJ { static constexpr ::std::uintptr_t rva = 0x17984730u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KAMBFDCONPJ"; using Fn = Fn_KAMBFDCONPJ; };
    ::System::Void KAMBFDCONPJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::OHHPOGMFPBF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPFGANJMPN_KAMBFDCONPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::OHHPOGMFPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPFGANJMPN_KAMBFDCONPJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KAMBFDCONPJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::OHHPOGMFPBF* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17984890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPFGANJMPN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPFGANJMPN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x179848E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPFGANJMPN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPFGANJMPN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KHAFEIGEIGI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KHAFEIGEIGI { static constexpr ::std::uintptr_t rva = 0x17984990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHAFEIGEIGI"; using Fn = Fn_KHAFEIGEIGI; };
    ::System::Boolean KHAFEIGEIGI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPFGANJMPN_KHAFEIGEIGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPFGANJMPN_KHAFEIGEIGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAGDLBIBABN = ::KFELGAIGHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_NAGDLBIBABN { static constexpr ::std::uintptr_t rva = 0x17984680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAGDLBIBABN"; using Fn = Fn_NAGDLBIBABN; };
    ::KFELGAIGHAP* NAGDLBIBABN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPFGANJMPN_NAGDLBIBABN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPFGANJMPN_NAGDLBIBABN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBPFGANJMPN) == 0x38, "BBPFGANJMPN size mismatch");
static_assert(offsetof(BBPFGANJMPN, LLHKOFLJFCH) == 0x18, "BBPFGANJMPN.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(BBPFGANJMPN, OFKGLJOAMLD) == 0x20, "BBPFGANJMPN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BBPFGANJMPN, DDDNLILNMKA) == 0x28, "BBPFGANJMPN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BBPFGANJMPN, BLDLELNJDML) == 0x30, "BBPFGANJMPN.BLDLELNJDML offset mismatch");
UNITYSDK_DIAG_POP
