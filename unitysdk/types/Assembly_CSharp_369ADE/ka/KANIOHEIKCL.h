#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KANIOHEIKCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC2004E0)
#define KANIOHEIKCL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2004F0)
#define KANIOHEIKCL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2005A0)
#define KANIOHEIKCL_TICK_OFFSET UNITYSDK_OFFSET(0xC2005F0)
#define KANIOHEIKCL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC200650)
#define KANIOHEIKCL_JNOBFOBKDBM_OFFSET UNITYSDK_OFFSET(0xC2006A0)
#define KANIOHEIKCL_GHIFMGPKFPF_OFFSET UNITYSDK_OFFSET(0xC200780)
#define KANIOHEIKCL_LGGCGEGMEIE_OFFSET UNITYSDK_OFFSET(0xC2011A0)
#define KANIOHEIKCL_AKLBDFNBMFP_OFFSET UNITYSDK_OFFSET(0xC201220)
#define KANIOHEIKCL_FGHDFKFLKIB_OFFSET UNITYSDK_OFFSET(0xC201270)
#define KANIOHEIKCL_KHJCKICHIJP_OFFSET UNITYSDK_OFFSET(0xC245240)
#define KANIOHEIKCL_HOCCCLLOADF_OFFSET UNITYSDK_OFFSET(0xC245290)
#define KANIOHEIKCL_EFGFLCDCHAN_OFFSET UNITYSDK_OFFSET(0xC2458E0)

namespace offsets {
struct KANIOHEIKCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58831u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_NNOOKIIAOHO = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_MPGKDFOPGKP = 0x30u;
    static constexpr ::std::size_t kField_NMHAGNIJHFE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2004E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2004F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2005A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2005F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC200650u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JNOBFOBKDBM = 0xC2006A0u;
    static constexpr ::std::uintptr_t kRva_GHIFMGPKFPF = 0xC200780u;
    static constexpr ::std::uintptr_t kRva_LGGCGEGMEIE = 0xC2011A0u;
    static constexpr ::std::uintptr_t kRva_AKLBDFNBMFP = 0xC201220u;
    static constexpr ::std::uintptr_t kRva_FGHDFKFLKIB = 0xC201270u;
    static constexpr ::std::uintptr_t kRva_KHJCKICHIJP = 0xC245240u;
    static constexpr ::std::uintptr_t kRva_HOCCCLLOADF = 0xC245290u;
    static constexpr ::std::uintptr_t kRva_EFGFLCDCHAN = 0xC2458E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KANIOHEIKCL_TypeDefinitionIndex = 58831u;
#pragma pack(push, 1)
class KANIOHEIKCL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TriggerWalkingEffect* OFKGLJOAMLD; // 0x18
    ::DLLOHMOOHNE* NNOOKIIAOHO; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::UnityEngine::Vector3 MPGKDFOPGKP; // 0x30
    ::UnityEngine::Quaternion NMHAGNIJHFE; // 0x3C
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerWalkingEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2004E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerWalkingEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerWalkingEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2004F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2005A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2005F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC200650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JNOBFOBKDBM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JNOBFOBKDBM { static constexpr ::std::uintptr_t rva = 0xC2006A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOBFOBKDBM"; using Fn = Fn_JNOBFOBKDBM; };
    ::UnityEngine::Vector3 JNOBFOBKDBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_JNOBFOBKDBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_JNOBFOBKDBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHIFMGPKFPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHIFMGPKFPF { static constexpr ::std::uintptr_t rva = 0xC200780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIFMGPKFPF"; using Fn = Fn_GHIFMGPKFPF; };
    ::System::Void GHIFMGPKFPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_GHIFMGPKFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_GHIFMGPKFPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGGCGEGMEIE = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LGGCGEGMEIE { static constexpr ::std::uintptr_t rva = 0xC2011A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGGCGEGMEIE"; using Fn = Fn_LGGCGEGMEIE; };
    ::System::Void LGGCGEGMEIE(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_LGGCGEGMEIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_LGGCGEGMEIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKLBDFNBMFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKLBDFNBMFP { static constexpr ::std::uintptr_t rva = 0xC201220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKLBDFNBMFP"; using Fn = Fn_AKLBDFNBMFP; };
    ::System::Void AKLBDFNBMFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_AKLBDFNBMFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_AKLBDFNBMFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGHDFKFLKIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGHDFKFLKIB { static constexpr ::std::uintptr_t rva = 0xC201270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHDFKFLKIB"; using Fn = Fn_FGHDFKFLKIB; };
    ::System::Void FGHDFKFLKIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_FGHDFKFLKIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_FGHDFKFLKIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHJCKICHIJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHJCKICHIJP { static constexpr ::std::uintptr_t rva = 0xC245240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJCKICHIJP"; using Fn = Fn_KHJCKICHIJP; };
    ::System::Void KHJCKICHIJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_KHJCKICHIJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_KHJCKICHIJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOCCCLLOADF = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HOCCCLLOADF { static constexpr ::std::uintptr_t rva = 0xC245290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCCCLLOADF"; using Fn = Fn_HOCCCLLOADF; };
    ::System::Void HOCCCLLOADF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_HOCCCLLOADF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_HOCCCLLOADF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFGFLCDCHAN = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_EFGFLCDCHAN { static constexpr ::std::uintptr_t rva = 0xC2458E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFGFLCDCHAN"; using Fn = Fn_EFGFLCDCHAN; };
    ::System::Void EFGFLCDCHAN(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANIOHEIKCL_EFGFLCDCHAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANIOHEIKCL_EFGFLCDCHAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KANIOHEIKCL) == 0x50, "KANIOHEIKCL size mismatch");
static_assert(offsetof(KANIOHEIKCL, OFKGLJOAMLD) == 0x18, "KANIOHEIKCL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KANIOHEIKCL, NNOOKIIAOHO) == 0x20, "KANIOHEIKCL.NNOOKIIAOHO offset mismatch");
static_assert(offsetof(KANIOHEIKCL, DDDNLILNMKA) == 0x28, "KANIOHEIKCL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KANIOHEIKCL, MPGKDFOPGKP) == 0x30, "KANIOHEIKCL.MPGKDFOPGKP offset mismatch");
static_assert(offsetof(KANIOHEIKCL, NMHAGNIJHFE) == 0x3C, "KANIOHEIKCL.NMHAGNIJHFE offset mismatch");
UNITYSDK_DIAG_POP
