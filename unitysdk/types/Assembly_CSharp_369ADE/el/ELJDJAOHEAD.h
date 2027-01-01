#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELJDJAOHEAD_CTOR_OFFSET UNITYSDK_OFFSET(0x16F31640)
#define ELJDJAOHEAD_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F32100)
#define ELJDJAOHEAD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F31670)
#define ELJDJAOHEAD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F31BC0)
#define ELJDJAOHEAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F31F00)
#define ELJDJAOHEAD_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0x16F318B0)
#define ELJDJAOHEAD_GPKIFEONPLF_OFFSET UNITYSDK_OFFSET(0x16F31C10)
#define ELJDJAOHEAD_GDOOPBKPNLN_OFFSET UNITYSDK_OFFSET(0x16F31F70)

namespace offsets {
struct ELJDJAOHEAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60802u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIOILPJCNCB = 0x28u;
    static constexpr ::std::size_t kField_AMBLEJEBOIA = 0x30u;
    static constexpr ::std::uint32_t kStatic_FEDCFHONDGL = 0x78B60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F31640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F32100u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F31670u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F31BC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F31F00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NAJOPNMPHPF = 0x16F318B0u;
    static constexpr ::std::uintptr_t kRva_GPKIFEONPLF = 0x16F31C10u;
    static constexpr ::std::uintptr_t kRva_GDOOPBKPNLN = 0x16F31F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELJDJAOHEAD_TypeDefinitionIndex = 60802u;
#pragma pack(push, 1)
class ELJDJAOHEAD : public ::Il2CppObject {
public:
    using HDOJKNBMIEK = ::ELJDJAOHEAD__HDOJKNBMIEK;
    using OCAGCEDMIHM = ::ELJDJAOHEAD__OCAGCEDMIHM;
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown* NIOILPJCNCB; // 0x28
    ::System::Boolean AMBLEJEBOIA; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*, ::ELJDJAOHEAD__HDOJKNBMIEK*>** StaticGet_FEDCFHONDGL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*, ::ELJDJAOHEAD__HDOJKNBMIEK*>**>(::Il2CppClass::GetStaticFieldFromIndex(ELJDJAOHEAD_TypeDefinitionIndex, 0x78B60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_AbilityCooldown*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F31640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_AbilityCooldown* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDJAOHEAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_AbilityCooldown*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDJAOHEAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F32100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDJAOHEAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDJAOHEAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F31670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDJAOHEAD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDJAOHEAD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F31BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDJAOHEAD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDJAOHEAD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F31F00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDJAOHEAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDJAOHEAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NAJOPNMPHPF = ::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*, ::System::Single, const ::MethodInfo*);
    struct Hook_NAJOPNMPHPF { static constexpr ::std::uintptr_t rva = 0x16F318B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJOPNMPHPF"; using Fn = Fn_NAJOPNMPHPF; };
    ::System::Void NAJOPNMPHPF(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDJAOHEAD_NAJOPNMPHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDJAOHEAD_NAJOPNMPHPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPKIFEONPLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPKIFEONPLF { static constexpr ::std::uintptr_t rva = 0x16F31C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPKIFEONPLF"; using Fn = Fn_GPKIFEONPLF; };
    ::System::Void GPKIFEONPLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDJAOHEAD_GPKIFEONPLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDJAOHEAD_GPKIFEONPLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDOOPBKPNLN = ::System::Void (*)(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*, ::ELJDJAOHEAD__HDOJKNBMIEK*, const ::MethodInfo*);
    struct Hook_GDOOPBKPNLN { static constexpr ::std::uintptr_t rva = 0x16F31F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDOOPBKPNLN"; using Fn = Fn_GDOOPBKPNLN; };
    static ::System::Void GDOOPBKPNLN(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown* a1, ::ELJDJAOHEAD__HDOJKNBMIEK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELJDJAOHEAD_GDOOPBKPNLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*, ::ELJDJAOHEAD__HDOJKNBMIEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELJDJAOHEAD_GDOOPBKPNLN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELJDJAOHEAD) == 0x38, "ELJDJAOHEAD size mismatch");
static_assert(offsetof(ELJDJAOHEAD, NIOILPJCNCB) == 0x28, "ELJDJAOHEAD.NIOILPJCNCB offset mismatch");
static_assert(offsetof(ELJDJAOHEAD, AMBLEJEBOIA) == 0x30, "ELJDJAOHEAD.AMBLEJEBOIA offset mismatch");
UNITYSDK_DIAG_POP
