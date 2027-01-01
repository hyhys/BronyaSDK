#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NFJBIJJHNBH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC16F70)
#define NFJBIJJHNBH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC16F80)
#define NFJBIJJHNBH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC16FC0)
#define NFJBIJJHNBH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCC17970)
#define NFJBIJJHNBH_TICK_OFFSET UNITYSDK_OFFSET(0xCC179C0)
#define NFJBIJJHNBH_MDLNPMMHOJI_OFFSET UNITYSDK_OFFSET(0xCC178B0)
#define NFJBIJJHNBH_MDLNPMMHOJI_OFFSET_2 UNITYSDK_OFFSET(0xCC17850)
#define NFJBIJJHNBH_MDLNPMMHOJI_OFFSET_3 UNITYSDK_OFFSET(0xCC17910)

namespace offsets {
struct NFJBIJJHNBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57897u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC16F70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC16F80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCC16FC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCC17970u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC179C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MDLNPMMHOJI = 0xCC178B0u;
    static constexpr ::std::uintptr_t kRva_MDLNPMMHOJI_2 = 0xCC17850u;
    static constexpr ::std::uintptr_t kRva_MDLNPMMHOJI_3 = 0xCC17910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFJBIJJHNBH_TypeDefinitionIndex = 57897u;
#pragma pack(push, 1)
class NFJBIJJHNBH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::SetSummonerEnergyBarState* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetSummonerEnergyBarState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC16F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetSummonerEnergyBarState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJBIJJHNBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetSummonerEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJBIJJHNBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC16F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJBIJJHNBH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJBIJJHNBH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCC16FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJBIJJHNBH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJBIJJHNBH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCC17970u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJBIJJHNBH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJBIJJHNBH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC179C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJBIJJHNBH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJBIJJHNBH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MDLNPMMHOJI = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDLNPMMHOJI { static constexpr ::std::uintptr_t rva = 0xCC178B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLNPMMHOJI"; using Fn = Fn_MDLNPMMHOJI; };
    ::Il2CppObject* MDLNPMMHOJI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJBIJJHNBH_MDLNPMMHOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJBIJJHNBH_MDLNPMMHOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDLNPMMHOJI_2 = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*);
    struct Hook_MDLNPMMHOJI_2 { static constexpr ::std::uintptr_t rva = 0xCC17850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLNPMMHOJI"; using Fn = Fn_MDLNPMMHOJI_2; };
    ::Il2CppObject* MDLNPMMHOJI_2(::RPG::GameCore::BoolEx a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJBIJJHNBH_MDLNPMMHOJI_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJBIJJHNBH_MDLNPMMHOJI_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDLNPMMHOJI_3 = ::Il2CppObject* (*)(void*, ::RPG::GameCore::SummonerEnergyBarType, const ::MethodInfo*);
    struct Hook_MDLNPMMHOJI_3 { static constexpr ::std::uintptr_t rva = 0xCC17910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLNPMMHOJI"; using Fn = Fn_MDLNPMMHOJI_3; };
    ::Il2CppObject* MDLNPMMHOJI_3(::RPG::GameCore::SummonerEnergyBarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJBIJJHNBH_MDLNPMMHOJI_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::SummonerEnergyBarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJBIJJHNBH_MDLNPMMHOJI_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFJBIJJHNBH) == 0x28, "NFJBIJJHNBH size mismatch");
static_assert(offsetof(NFJBIJJHNBH, OFKGLJOAMLD) == 0x18, "NFJBIJJHNBH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NFJBIJJHNBH, DDDNLILNMKA) == 0x20, "NFJBIJJHNBH.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
