#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFMACNOGOBE_CTOR_OFFSET UNITYSDK_OFFSET(0xC66BA70)
#define LFMACNOGOBE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC66BAA0)
#define LFMACNOGOBE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC66BD80)
#define LFMACNOGOBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC66C030)
#define LFMACNOGOBE_HDHKGCHMANE_OFFSET UNITYSDK_OFFSET(0xC66BD20)
#define LFMACNOGOBE_GPKIFEONPLF_OFFSET UNITYSDK_OFFSET(0xC66BDD0)

namespace offsets {
struct LFMACNOGOBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60805u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMBLEJEBOIA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC66BA70u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC66BAA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC66BD80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC66C030u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HDHKGCHMANE = 0xC66BD20u;
    static constexpr ::std::uintptr_t kRva_GPKIFEONPLF = 0xC66BDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFMACNOGOBE_TypeDefinitionIndex = 60805u;
#pragma pack(push, 1)
class LFMACNOGOBE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Boolean AMBLEJEBOIA; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_AbilityMaxUsableCount*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC66BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_AbilityMaxUsableCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMACNOGOBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_AbilityMaxUsableCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMACNOGOBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC66BAA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMACNOGOBE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMACNOGOBE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC66BD80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMACNOGOBE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMACNOGOBE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC66C030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMACNOGOBE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMACNOGOBE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HDHKGCHMANE = ::System::Void (*)(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*, const ::MethodInfo*);
    struct Hook_HDHKGCHMANE { static constexpr ::std::uintptr_t rva = 0xC66BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDHKGCHMANE"; using Fn = Fn_HDHKGCHMANE; };
    static ::System::Void HDHKGCHMANE(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMACNOGOBE_HDHKGCHMANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMACNOGOBE_HDHKGCHMANE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GPKIFEONPLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPKIFEONPLF { static constexpr ::std::uintptr_t rva = 0xC66BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPKIFEONPLF"; using Fn = Fn_GPKIFEONPLF; };
    ::System::Void GPKIFEONPLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFMACNOGOBE_GPKIFEONPLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFMACNOGOBE_GPKIFEONPLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFMACNOGOBE) == 0x30, "LFMACNOGOBE size mismatch");
static_assert(offsetof(LFMACNOGOBE, AMBLEJEBOIA) == 0x28, "LFMACNOGOBE.AMBLEJEBOIA offset mismatch");
UNITYSDK_DIAG_POP
