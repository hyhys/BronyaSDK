#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HAKLCHPOPMO_CTOR_OFFSET UNITYSDK_OFFSET(0x17633E70)
#define HAKLCHPOPMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17634010)
#define HAKLCHPOPMO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176341F0)
#define HAKLCHPOPMO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17634340)
#define HAKLCHPOPMO_TICK_OFFSET UNITYSDK_OFFSET(0x176349B0)
#define HAKLCHPOPMO_KNACEGNPDCP_OFFSET UNITYSDK_OFFSET(0x17634AA0)

namespace offsets {
struct HAKLCHPOPMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54690u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMNHJGOOGLI = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_FJNPGFOCEIK = 0x28u;
    static constexpr ::std::size_t kField_HGJBJGOLLCM = 0x30u;
    static constexpr ::std::size_t kField_CFOKAIEGBNK = 0x38u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17633E70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17634010u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176341F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17634340u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176349B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KNACEGNPDCP = 0x17634AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAKLCHPOPMO_TypeDefinitionIndex = 54690u;
#pragma pack(push, 1)
class HAKLCHPOPMO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DMNHJGOOGLI; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::Client::Prop::MonoPushDownObject* FJNPGFOCEIK; // 0x28
    ::KFELGAIGHAP* HGJBJGOLLCM; // 0x30
    ::KFELGAIGHAP* CFOKAIEGBNK; // 0x38
    ::RPG::GameCore::AdvPlayerPushDownProp* OFKGLJOAMLD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPlayerPushDownProp*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17633E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvPlayerPushDownProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKLCHPOPMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPlayerPushDownProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKLCHPOPMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17634010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKLCHPOPMO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKLCHPOPMO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176341F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKLCHPOPMO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKLCHPOPMO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17634340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKLCHPOPMO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKLCHPOPMO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176349B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKLCHPOPMO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKLCHPOPMO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KNACEGNPDCP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KNACEGNPDCP { static constexpr ::std::uintptr_t rva = 0x17634AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNACEGNPDCP"; using Fn = Fn_KNACEGNPDCP; };
    ::System::Void KNACEGNPDCP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKLCHPOPMO_KNACEGNPDCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKLCHPOPMO_KNACEGNPDCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAKLCHPOPMO) == 0x48, "HAKLCHPOPMO size mismatch");
static_assert(offsetof(HAKLCHPOPMO, DMNHJGOOGLI) == 0x18, "HAKLCHPOPMO.DMNHJGOOGLI offset mismatch");
static_assert(offsetof(HAKLCHPOPMO, DDDNLILNMKA) == 0x20, "HAKLCHPOPMO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HAKLCHPOPMO, FJNPGFOCEIK) == 0x28, "HAKLCHPOPMO.FJNPGFOCEIK offset mismatch");
static_assert(offsetof(HAKLCHPOPMO, HGJBJGOLLCM) == 0x30, "HAKLCHPOPMO.HGJBJGOLLCM offset mismatch");
static_assert(offsetof(HAKLCHPOPMO, CFOKAIEGBNK) == 0x38, "HAKLCHPOPMO.CFOKAIEGBNK offset mismatch");
static_assert(offsetof(HAKLCHPOPMO, OFKGLJOAMLD) == 0x40, "HAKLCHPOPMO.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
