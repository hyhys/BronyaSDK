#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPCNNAJOICA_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB7BD0)
#define EPCNNAJOICA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16FB7BF0)
#define EPCNNAJOICA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16FB7DE0)
#define EPCNNAJOICA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16FB7E30)
#define EPCNNAJOICA_TICK_OFFSET UNITYSDK_OFFSET(0x16FB7E80)
#define EPCNNAJOICA_ANHMDDAGLAF_OFFSET UNITYSDK_OFFSET(0x16FB8B20)

namespace offsets {
struct EPCNNAJOICA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54447u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACLGKGFMOGM = 0x28u;
    static constexpr ::std::size_t kField_AGJDABDMMEH = 0x30u;
    static constexpr ::std::size_t kField_OMICMGNDHCF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB7BD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16FB7BF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16FB7DE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16FB7E30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16FB7E80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ANHMDDAGLAF = 0x16FB8B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPCNNAJOICA_TypeDefinitionIndex = 54447u;
#pragma pack(push, 1)
class EPCNNAJOICA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::HJCOLAEIJFM* ACLGKGFMOGM; // 0x28
    ::FOOIINCDBFA* AGJDABDMMEH; // 0x30
    ::System::Single OMICMGNDHCF; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_DetectAward*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_DetectAward* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCNNAJOICA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_DetectAward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCNNAJOICA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16FB7BF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCNNAJOICA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCNNAJOICA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16FB7DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCNNAJOICA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCNNAJOICA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16FB7E30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCNNAJOICA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCNNAJOICA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16FB7E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCNNAJOICA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCNNAJOICA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ANHMDDAGLAF = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ANHMDDAGLAF { static constexpr ::std::uintptr_t rva = 0x16FB8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHMDDAGLAF"; using Fn = Fn_ANHMDDAGLAF; };
    ::System::Boolean ANHMDDAGLAF(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCNNAJOICA_ANHMDDAGLAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCNNAJOICA_ANHMDDAGLAF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPCNNAJOICA) == 0x40, "EPCNNAJOICA size mismatch");
static_assert(offsetof(EPCNNAJOICA, ACLGKGFMOGM) == 0x28, "EPCNNAJOICA.ACLGKGFMOGM offset mismatch");
static_assert(offsetof(EPCNNAJOICA, AGJDABDMMEH) == 0x30, "EPCNNAJOICA.AGJDABDMMEH offset mismatch");
static_assert(offsetof(EPCNNAJOICA, OMICMGNDHCF) == 0x38, "EPCNNAJOICA.OMICMGNDHCF offset mismatch");
UNITYSDK_DIAG_POP
