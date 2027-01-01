#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CAAABPAMKAA_CTOR_OFFSET UNITYSDK_OFFSET(0xD51B9D0)
#define CAAABPAMKAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD51B9E0)
#define CAAABPAMKAA_FMFNEINBLPI_OFFSET UNITYSDK_OFFSET(0xD51BA20)
#define CAAABPAMKAA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD51BBC0)
#define CAAABPAMKAA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD51C360)
#define CAAABPAMKAA_TICK_OFFSET UNITYSDK_OFFSET(0xD51C3B0)
#define CAAABPAMKAA_DBNDENAJHJG_OFFSET UNITYSDK_OFFSET(0xD51C070)

namespace offsets {
struct CAAABPAMKAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55553u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD51B9D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD51B9E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_FMFNEINBLPI = 0xD51BA20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD51BBC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD51C360u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD51C3B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DBNDENAJHJG = 0xD51C070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAAABPAMKAA_TypeDefinitionIndex = 55553u;
#pragma pack(push, 1)
class CAAABPAMKAA : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ShiftLocalPlayerByAnchor* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShiftLocalPlayerByAnchor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD51B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShiftLocalPlayerByAnchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAAABPAMKAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShiftLocalPlayerByAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAAABPAMKAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD51B9E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAAABPAMKAA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAAABPAMKAA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FMFNEINBLPI = ::System::Void (*)(void*, ::RPG::GameCore::DynamicString*, ::RPG::GameCore::DynamicString*, ::RPG::GameCore::DynamicString*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_FMFNEINBLPI { static constexpr ::std::uintptr_t rva = 0xD51BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMFNEINBLPI"; using Fn = Fn_FMFNEINBLPI; };
    ::System::Void FMFNEINBLPI(::RPG::GameCore::DynamicString* a1, ::RPG::GameCore::DynamicString* a2, ::RPG::GameCore::DynamicString* a3, ::System::String** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAAABPAMKAA_FMFNEINBLPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DynamicString*, ::RPG::GameCore::DynamicString*, ::RPG::GameCore::DynamicString*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAAABPAMKAA_FMFNEINBLPI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD51BBC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAAABPAMKAA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAAABPAMKAA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD51C360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAAABPAMKAA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAAABPAMKAA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD51C3B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAAABPAMKAA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAAABPAMKAA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DBNDENAJHJG = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_DBNDENAJHJG { static constexpr ::std::uintptr_t rva = 0xD51C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBNDENAJHJG"; using Fn = Fn_DBNDENAJHJG; };
    ::System::Boolean DBNDENAJHJG(::System::String* a1, ::System::String* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAAABPAMKAA_DBNDENAJHJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAAABPAMKAA_DBNDENAJHJG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAAABPAMKAA) == 0x28, "CAAABPAMKAA size mismatch");
static_assert(offsetof(CAAABPAMKAA, DDDNLILNMKA) == 0x18, "CAAABPAMKAA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CAAABPAMKAA, OFKGLJOAMLD) == 0x20, "CAAABPAMKAA.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
