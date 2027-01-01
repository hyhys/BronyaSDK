#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IDFPLOLHKEA_CTOR_OFFSET UNITYSDK_OFFSET(0x179BA590)
#define IDFPLOLHKEA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179BA640)
#define IDFPLOLHKEA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179BA720)
#define IDFPLOLHKEA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x179BA7C0)
#define IDFPLOLHKEA_TICK_OFFSET UNITYSDK_OFFSET(0x179BA840)
#define IDFPLOLHKEA_PDLJGLLHGCC_OFFSET UNITYSDK_OFFSET(0x179BA930)

namespace offsets {
struct IDFPLOLHKEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55319u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECMFFNPIHGD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_ONJKHFHOJKN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179BA590u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179BA640u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179BA720u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x179BA7C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x179BA840u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PDLJGLLHGCC = 0x179BA930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDFPLOLHKEA_TypeDefinitionIndex = 55319u;
#pragma pack(push, 1)
class IDFPLOLHKEA : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* ECMFFNPIHGD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::MonsterBehaviour* OFKGLJOAMLD; // 0x28
    ::System::Int32 ONJKHFHOJKN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonsterBehaviour*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179BA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MonsterBehaviour* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFPLOLHKEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonsterBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFPLOLHKEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179BA640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFPLOLHKEA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFPLOLHKEA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179BA720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFPLOLHKEA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFPLOLHKEA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x179BA7C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFPLOLHKEA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFPLOLHKEA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x179BA840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFPLOLHKEA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFPLOLHKEA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PDLJGLLHGCC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PDLJGLLHGCC { static constexpr ::std::uintptr_t rva = 0x179BA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDLJGLLHGCC"; using Fn = Fn_PDLJGLLHGCC; };
    ::System::Int32 PDLJGLLHGCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFPLOLHKEA_PDLJGLLHGCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFPLOLHKEA_PDLJGLLHGCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDFPLOLHKEA) == 0x38, "IDFPLOLHKEA size mismatch");
static_assert(offsetof(IDFPLOLHKEA, ECMFFNPIHGD) == 0x18, "IDFPLOLHKEA.ECMFFNPIHGD offset mismatch");
static_assert(offsetof(IDFPLOLHKEA, DDDNLILNMKA) == 0x20, "IDFPLOLHKEA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IDFPLOLHKEA, OFKGLJOAMLD) == 0x28, "IDFPLOLHKEA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IDFPLOLHKEA, ONJKHFHOJKN) == 0x30, "IDFPLOLHKEA.ONJKHFHOJKN offset mismatch");
UNITYSDK_DIAG_POP
