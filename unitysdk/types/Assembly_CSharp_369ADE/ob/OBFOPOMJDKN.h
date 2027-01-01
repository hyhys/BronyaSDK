#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OBFOPOMJDKN_CTOR_OFFSET UNITYSDK_OFFSET(0xCE57240)
#define OBFOPOMJDKN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE572D0)
#define OBFOPOMJDKN_FJGBCGPLLDF_OFFSET UNITYSDK_OFFSET(0xCE57680)
#define OBFOPOMJDKN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCE578E0)
#define OBFOPOMJDKN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCE57320)
#define OBFOPOMJDKN_TICK_OFFSET UNITYSDK_OFFSET(0xCE57930)
#define OBFOPOMJDKN_KNKEOEJJAPH_OFFSET UNITYSDK_OFFSET(0xCE57AC0)
#define OBFOPOMJDKN_ICEHMGOIMJA_OFFSET UNITYSDK_OFFSET(0xCE57D60)
#define OBFOPOMJDKN_NIDABEMHCDI_OFFSET UNITYSDK_OFFSET(0xCE58130)

namespace offsets {
struct OBFOPOMJDKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54727u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNIKPKBOCJF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_KJNAMCMFCPF = 0x28u;
    static constexpr ::std::size_t kField_FCFAFKDNHCJ = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::size_t kField_KNOHBIGNCEL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE57240u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE572D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_FJGBCGPLLDF = 0xCE57680u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCE578E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCE57320u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCE57930u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KNKEOEJJAPH = 0xCE57AC0u;
    static constexpr ::std::uintptr_t kRva_ICEHMGOIMJA = 0xCE57D60u;
    static constexpr ::std::uintptr_t kRva_NIDABEMHCDI = 0xCE58130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBFOPOMJDKN_TypeDefinitionIndex = 54727u;
#pragma pack(push, 1)
class OBFOPOMJDKN : public ::GELIALJDFBL {
public:
    ::Il2CppList<::Il2CppObject*>* FNIKPKBOCJF; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::GELIALJDFBL* KJNAMCMFCPF; // 0x28
    ::GELIALJDFBL* FCFAFKDNHCJ; // 0x30
    ::RPG::GameCore::AdvSetupTrainCollectionSystem* IGHAHBNLIJA; // 0x38
    ::Il2CppList<::Il2CppObject*>* KNOHBIGNCEL; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetupTrainCollectionSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE57240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvSetupTrainCollectionSystem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFOPOMJDKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetupTrainCollectionSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFOPOMJDKN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE572D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFOPOMJDKN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFOPOMJDKN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FJGBCGPLLDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJGBCGPLLDF { static constexpr ::std::uintptr_t rva = 0xCE57680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJGBCGPLLDF"; using Fn = Fn_FJGBCGPLLDF; };
    ::System::Void FJGBCGPLLDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFOPOMJDKN_FJGBCGPLLDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFOPOMJDKN_FJGBCGPLLDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCE578E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFOPOMJDKN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFOPOMJDKN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCE57320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFOPOMJDKN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFOPOMJDKN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCE57930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFOPOMJDKN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFOPOMJDKN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KNKEOEJJAPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNKEOEJJAPH { static constexpr ::std::uintptr_t rva = 0xCE57AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNKEOEJJAPH"; using Fn = Fn_KNKEOEJJAPH; };
    ::System::Void KNKEOEJJAPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFOPOMJDKN_KNKEOEJJAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFOPOMJDKN_KNKEOEJJAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICEHMGOIMJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICEHMGOIMJA { static constexpr ::std::uintptr_t rva = 0xCE57D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICEHMGOIMJA"; using Fn = Fn_ICEHMGOIMJA; };
    ::System::Void ICEHMGOIMJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFOPOMJDKN_ICEHMGOIMJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFOPOMJDKN_ICEHMGOIMJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIDABEMHCDI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_NIDABEMHCDI { static constexpr ::std::uintptr_t rva = 0xCE58130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDABEMHCDI"; using Fn = Fn_NIDABEMHCDI; };
    ::System::Void NIDABEMHCDI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFOPOMJDKN_NIDABEMHCDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFOPOMJDKN_NIDABEMHCDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBFOPOMJDKN) == 0x48, "OBFOPOMJDKN size mismatch");
static_assert(offsetof(OBFOPOMJDKN, FNIKPKBOCJF) == 0x18, "OBFOPOMJDKN.FNIKPKBOCJF offset mismatch");
static_assert(offsetof(OBFOPOMJDKN, EEFMDEHLLFI) == 0x20, "OBFOPOMJDKN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(OBFOPOMJDKN, KJNAMCMFCPF) == 0x28, "OBFOPOMJDKN.KJNAMCMFCPF offset mismatch");
static_assert(offsetof(OBFOPOMJDKN, FCFAFKDNHCJ) == 0x30, "OBFOPOMJDKN.FCFAFKDNHCJ offset mismatch");
static_assert(offsetof(OBFOPOMJDKN, IGHAHBNLIJA) == 0x38, "OBFOPOMJDKN.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(OBFOPOMJDKN, KNOHBIGNCEL) == 0x40, "OBFOPOMJDKN.KNOHBIGNCEL offset mismatch");
UNITYSDK_DIAG_POP
