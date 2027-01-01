#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define MNKMHNEAHLA_CTOR_OFFSET UNITYSDK_OFFSET(0xCA67000)
#define MNKMHNEAHLA_IKJHJCPCJAO_OFFSET UNITYSDK_OFFSET(0xCA66A30)
#define MNKMHNEAHLA_KAOIHHCJFDO_OFFSET UNITYSDK_OFFSET(0xCA66A70)
#define MNKMHNEAHLA_NFPOLGGEFMI_OFFSET UNITYSDK_OFFSET(0xCA66AB0)
#define MNKMHNEAHLA_HBJLJJAJHOI_OFFSET UNITYSDK_OFFSET(0xCA66C80)
#define MNKMHNEAHLA_JBCOPMNKNMK_OFFSET UNITYSDK_OFFSET(0xCA66E50)
#define MNKMHNEAHLA_START_OFFSET UNITYSDK_OFFSET(0xCA66F30)
#define MNKMHNEAHLA_STOP_OFFSET UNITYSDK_OFFSET(0xCA66FC0)

namespace offsets {
struct MNKMHNEAHLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87102u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA67000u;
    static constexpr ::std::uintptr_t kRva_IKJHJCPCJAO = 0xCA66A30u;
    static constexpr ::std::uintptr_t kRva_KAOIHHCJFDO = 0xCA66A70u;
    static constexpr ::std::uintptr_t kRva_NFPOLGGEFMI = 0xCA66AB0u;
    static constexpr ::std::uintptr_t kRva_HBJLJJAJHOI = 0xCA66C80u;
    static constexpr ::std::uintptr_t kRva_JBCOPMNKNMK = 0xCA66E50u;
    static constexpr ::std::uintptr_t kRva_Start = 0xCA66F30u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xCA66FC0u;
    static constexpr int kSlot_Stop = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNKMHNEAHLA_TypeDefinitionIndex = 87102u;
#pragma pack(push, 1)
class MNKMHNEAHLA : public ::BHPMNMMGLHI {
public:
    using u_u_c = ::MNKMHNEAHLA__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA67000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKJHJCPCJAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKJHJCPCJAO { static constexpr ::std::uintptr_t rva = 0xCA66A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJHJCPCJAO"; using Fn = Fn_IKJHJCPCJAO; };
    ::System::Void IKJHJCPCJAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_IKJHJCPCJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_IKJHJCPCJAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAOIHHCJFDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOIHHCJFDO { static constexpr ::std::uintptr_t rva = 0xCA66A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOIHHCJFDO"; using Fn = Fn_KAOIHHCJFDO; };
    ::System::Void KAOIHHCJFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_KAOIHHCJFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_KAOIHHCJFDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFPOLGGEFMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFPOLGGEFMI { static constexpr ::std::uintptr_t rva = 0xCA66AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPOLGGEFMI"; using Fn = Fn_NFPOLGGEFMI; };
    ::System::Void NFPOLGGEFMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_NFPOLGGEFMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_NFPOLGGEFMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBJLJJAJHOI = ::System::Void (*)(void*, ::KPBCIIFIAGI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HBJLJJAJHOI { static constexpr ::std::uintptr_t rva = 0xCA66C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBJLJJAJHOI"; using Fn = Fn_HBJLJJAJHOI; };
    ::System::Void HBJLJJAJHOI(::KPBCIIFIAGI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_HBJLJJAJHOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPBCIIFIAGI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_HBJLJJAJHOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBCOPMNKNMK = ::System::Void (*)(void*, ::PBMDEBCGNMD*, const ::MethodInfo*);
    struct Hook_JBCOPMNKNMK { static constexpr ::std::uintptr_t rva = 0xCA66E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCOPMNKNMK"; using Fn = Fn_JBCOPMNKNMK; };
    ::System::Void JBCOPMNKNMK(::PBMDEBCGNMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_JBCOPMNKNMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBMDEBCGNMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_JBCOPMNKNMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xCA66F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xCA66FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNKMHNEAHLA) == 0x20, "MNKMHNEAHLA size mismatch");
UNITYSDK_DIAG_POP
