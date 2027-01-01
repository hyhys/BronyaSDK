#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DIGENCBFCNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x109DD940)
#define DIGENCBFCNJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x109DDDF0)
#define DIGENCBFCNJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109DD950)
#define DIGENCBFCNJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x109DD990)
#define DIGENCBFCNJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x109DDC20)
#define DIGENCBFCNJ_TICK_OFFSET UNITYSDK_OFFSET(0x109DDC70)
#define DIGENCBFCNJ_FHOBEDMEJAN_OFFSET UNITYSDK_OFFSET(0x109DDB90)

namespace offsets {
struct DIGENCBFCNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55389u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_MNBHJEELNBA = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_HANAHDNCPJM = 0x30u;
    static constexpr ::std::uint32_t kStatic_IMOALFMKIHP = 0x39140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109DD940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x109DDDF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109DD950u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x109DD990u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x109DDC20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x109DDC70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FHOBEDMEJAN = 0x109DDB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIGENCBFCNJ_TypeDefinitionIndex = 55389u;
#pragma pack(push, 1)
class DIGENCBFCNJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PlayMusicRhythmTimeline* IGHAHBNLIJA; // 0x18
    ::RPG::Client::MusicRhythmBoard* MNBHJEELNBA; // 0x20
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::System::Boolean HANAHDNCPJM; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_IMOALFMKIHP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DIGENCBFCNJ_TypeDefinitionIndex, 0x39140u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayMusicRhythmTimeline*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109DD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayMusicRhythmTimeline* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIGENCBFCNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayMusicRhythmTimeline*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIGENCBFCNJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x109DDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIGENCBFCNJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIGENCBFCNJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109DD950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIGENCBFCNJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIGENCBFCNJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x109DD990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIGENCBFCNJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIGENCBFCNJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x109DDC20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIGENCBFCNJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIGENCBFCNJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x109DDC70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIGENCBFCNJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIGENCBFCNJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FHOBEDMEJAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHOBEDMEJAN { static constexpr ::std::uintptr_t rva = 0x109DDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOBEDMEJAN"; using Fn = Fn_FHOBEDMEJAN; };
    ::System::Void FHOBEDMEJAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIGENCBFCNJ_FHOBEDMEJAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIGENCBFCNJ_FHOBEDMEJAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIGENCBFCNJ) == 0x38, "DIGENCBFCNJ size mismatch");
static_assert(offsetof(DIGENCBFCNJ, IGHAHBNLIJA) == 0x18, "DIGENCBFCNJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(DIGENCBFCNJ, MNBHJEELNBA) == 0x20, "DIGENCBFCNJ.MNBHJEELNBA offset mismatch");
static_assert(offsetof(DIGENCBFCNJ, EEFMDEHLLFI) == 0x28, "DIGENCBFCNJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DIGENCBFCNJ, HANAHDNCPJM) == 0x30, "DIGENCBFCNJ.HANAHDNCPJM offset mismatch");
UNITYSDK_DIAG_POP
