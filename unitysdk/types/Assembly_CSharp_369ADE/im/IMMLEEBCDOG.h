#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMMLEEBCDOG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE962A0)
#define IMMLEEBCDOG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE962D0)
#define IMMLEEBCDOG_LDDIMNHIHGG_OFFSET UNITYSDK_OFFSET(0xBE964B0)
#define IMMLEEBCDOG_MPPPNJCJJAE_OFFSET UNITYSDK_OFFSET(0xBE968D0)
#define IMMLEEBCDOG_MJILALHMOJB_OFFSET UNITYSDK_OFFSET(0xBE96970)
#define IMMLEEBCDOG_LALGDFKKADM_OFFSET UNITYSDK_OFFSET(0xBE96460)
#define IMMLEEBCDOG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBE96A60)

namespace offsets {
struct IMMLEEBCDOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54462u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAOEOJJKLLB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE962A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE962D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LDDIMNHIHGG = 0xBE964B0u;
    static constexpr ::std::uintptr_t kRva_MPPPNJCJJAE = 0xBE968D0u;
    static constexpr ::std::uintptr_t kRva_MJILALHMOJB = 0xBE96970u;
    static constexpr ::std::uintptr_t kRva_LALGDFKKADM = 0xBE96460u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBE96A60u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMMLEEBCDOG_TypeDefinitionIndex = 54462u;
#pragma pack(push, 1)
class IMMLEEBCDOG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::DEEGAJPPPBG* FAOEOJJKLLB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_OverrideVision*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE962A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_OverrideVision* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMLEEBCDOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_OverrideVision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMLEEBCDOG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE962D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMLEEBCDOG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMLEEBCDOG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LDDIMNHIHGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDDIMNHIHGG { static constexpr ::std::uintptr_t rva = 0xBE964B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDDIMNHIHGG"; using Fn = Fn_LDDIMNHIHGG; };
    ::System::Void LDDIMNHIHGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMLEEBCDOG_LDDIMNHIHGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMLEEBCDOG_LDDIMNHIHGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPPPNJCJJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPPPNJCJJAE { static constexpr ::std::uintptr_t rva = 0xBE968D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPPNJCJJAE"; using Fn = Fn_MPPPNJCJJAE; };
    ::System::Void MPPPNJCJJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMLEEBCDOG_MPPPNJCJJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMLEEBCDOG_MPPPNJCJJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJILALHMOJB = ::System::Void (*)(void*, ::RPG::GameCore::VisionBaseConfig*, const ::MethodInfo*);
    struct Hook_MJILALHMOJB { static constexpr ::std::uintptr_t rva = 0xBE96970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJILALHMOJB"; using Fn = Fn_MJILALHMOJB; };
    ::System::Void MJILALHMOJB(::RPG::GameCore::VisionBaseConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMLEEBCDOG_MJILALHMOJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VisionBaseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMLEEBCDOG_MJILALHMOJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LALGDFKKADM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LALGDFKKADM { static constexpr ::std::uintptr_t rva = 0xBE96460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LALGDFKKADM"; using Fn = Fn_LALGDFKKADM; };
    ::System::Void LALGDFKKADM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMLEEBCDOG_LALGDFKKADM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMLEEBCDOG_LALGDFKKADM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBE96A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMLEEBCDOG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMLEEBCDOG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMMLEEBCDOG) == 0x30, "IMMLEEBCDOG size mismatch");
static_assert(offsetof(IMMLEEBCDOG, FAOEOJJKLLB) == 0x28, "IMMLEEBCDOG.FAOEOJJKLLB offset mismatch");
UNITYSDK_DIAG_POP
