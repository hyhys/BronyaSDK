#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ODKHDDALABB_CTOR_OFFSET UNITYSDK_OFFSET(0xCEBBF00)
#define ODKHDDALABB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCEBBF90)
#define ODKHDDALABB_TICK_OFFSET UNITYSDK_OFFSET(0xCEBC150)
#define ODKHDDALABB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCEBC380)
#define ODKHDDALABB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCEBC570)
#define ODKHDDALABB_MNOEFBBHJDC_OFFSET UNITYSDK_OFFSET(0xCEBC6F0)
#define ODKHDDALABB_OOJIFECGAGE_OFFSET UNITYSDK_OFFSET(0xCEBC230)

namespace offsets {
struct ODKHDDALABB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55665u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_GELDCMCEBJF = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_MFGHMLJJNIG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEBBF00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCEBBF90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCEBC150u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCEBC380u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCEBC570u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_MNOEFBBHJDC = 0xCEBC6F0u;
    static constexpr ::std::uintptr_t kRva_OOJIFECGAGE = 0xCEBC230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODKHDDALABB_TypeDefinitionIndex = 55665u;
#pragma pack(push, 1)
class ODKHDDALABB : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* GELDCMCEBJF; // 0x28
    ::RPG::GameCore::OnTimeRewindParentPropStateChangeEnd* OFKGLJOAMLD; // 0x30
    ::System::Boolean MFGHMLJJNIG; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OnTimeRewindParentPropStateChangeEnd*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEBBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OnTimeRewindParentPropStateChangeEnd* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKHDDALABB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OnTimeRewindParentPropStateChangeEnd*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKHDDALABB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCEBBF90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKHDDALABB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKHDDALABB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCEBC150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKHDDALABB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKHDDALABB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCEBC380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKHDDALABB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKHDDALABB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCEBC570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKHDDALABB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKHDDALABB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MNOEFBBHJDC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_MNOEFBBHJDC { static constexpr ::std::uintptr_t rva = 0xCEBC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNOEFBBHJDC"; using Fn = Fn_MNOEFBBHJDC; };
    ::System::Void MNOEFBBHJDC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKHDDALABB_MNOEFBBHJDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKHDDALABB_MNOEFBBHJDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOJIFECGAGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOJIFECGAGE { static constexpr ::std::uintptr_t rva = 0xCEBC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOJIFECGAGE"; using Fn = Fn_OOJIFECGAGE; };
    ::System::Void OOJIFECGAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODKHDDALABB_OOJIFECGAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODKHDDALABB_OOJIFECGAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODKHDDALABB) == 0x40, "ODKHDDALABB size mismatch");
static_assert(offsetof(ODKHDDALABB, CFKHNPGEAJA) == 0x18, "ODKHDDALABB.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(ODKHDDALABB, DDDNLILNMKA) == 0x20, "ODKHDDALABB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ODKHDDALABB, GELDCMCEBJF) == 0x28, "ODKHDDALABB.GELDCMCEBJF offset mismatch");
static_assert(offsetof(ODKHDDALABB, OFKGLJOAMLD) == 0x30, "ODKHDDALABB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ODKHDDALABB, MFGHMLJJNIG) == 0x38, "ODKHDDALABB.MFGHMLJJNIG offset mismatch");
UNITYSDK_DIAG_POP
