#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLDBLJPHCMK_CTOR_OFFSET UNITYSDK_OFFSET(0xC43AB40)
#define KLDBLJPHCMK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC43AB70)
#define KLDBLJPHCMK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC43ABB0)

namespace offsets {
struct KLDBLJPHCMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58826u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONIACPBDNMH = 0x28u;
    static constexpr ::std::size_t kField_CBBKMNEHIMB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC43AB40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC43AB70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC43ABB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLDBLJPHCMK_TypeDefinitionIndex = 58826u;
#pragma pack(push, 1)
class KLDBLJPHCMK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* ONIACPBDNMH; // 0x28
    ::System::String* CBBKMNEHIMB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerSoundMusicRhythmStageBGM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC43AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerSoundMusicRhythmStageBGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDBLJPHCMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerSoundMusicRhythmStageBGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDBLJPHCMK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC43AB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDBLJPHCMK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDBLJPHCMK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC43ABB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDBLJPHCMK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDBLJPHCMK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLDBLJPHCMK) == 0x38, "KLDBLJPHCMK size mismatch");
static_assert(offsetof(KLDBLJPHCMK, ONIACPBDNMH) == 0x28, "KLDBLJPHCMK.ONIACPBDNMH offset mismatch");
static_assert(offsetof(KLDBLJPHCMK, CBBKMNEHIMB) == 0x30, "KLDBLJPHCMK.CBBKMNEHIMB offset mismatch");
UNITYSDK_DIAG_POP
