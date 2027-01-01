#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMMIDDEFOAA.h"

#define FICDDBLAGFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171EEBA0)
#define FICDDBLAGFJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x171EE810)
#define FICDDBLAGFJ_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0x171EE960)
#define FICDDBLAGFJ_IMNDAPABBAG_OFFSET UNITYSDK_OFFSET(0x171EEA40)
#define FICDDBLAGFJ_MNKMIOIJPCH_OFFSET UNITYSDK_OFFSET(0x171EEA90)
#define FICDDBLAGFJ_PLHDKAPNBCG_OFFSET UNITYSDK_OFFSET(0x171EEB20)
#define FICDDBLAGFJ_JMLPOIKJBFM_OFFSET UNITYSDK_OFFSET(0x171EE8A0)

namespace offsets {
struct FICDDBLAGFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63340u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171EEBA0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x171EE810u;
    static constexpr int kSlot_JLANKNHFKCN = 12;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA = 0x171EE960u;
    static constexpr int kSlot_IJEPAJIMDPA = 13;
    static constexpr ::std::uintptr_t kRva_IMNDAPABBAG = 0x171EEA40u;
    static constexpr int kSlot_IMNDAPABBAG = 14;
    static constexpr ::std::uintptr_t kRva_MNKMIOIJPCH = 0x171EEA90u;
    static constexpr int kSlot_MNKMIOIJPCH = 15;
    static constexpr ::std::uintptr_t kRva_PLHDKAPNBCG = 0x171EEB20u;
    static constexpr int kSlot_PLHDKAPNBCG = 11;
    static constexpr ::std::uintptr_t kRva_JMLPOIKJBFM = 0x171EE8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FICDDBLAGFJ_TypeDefinitionIndex = 63340u;
#pragma pack(push, 1)
class FICDDBLAGFJ : public ::LMMIDDEFOAA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171EEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICDDBLAGFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICDDBLAGFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x171EE810u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICDDBLAGFJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICDDBLAGFJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_IJEPAJIMDPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA { static constexpr ::std::uintptr_t rva = 0x171EE960u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA; };
    ::System::Void IJEPAJIMDPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICDDBLAGFJ_IJEPAJIMDPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICDDBLAGFJ_IJEPAJIMDPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJEPAJIMDPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IMNDAPABBAG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IMNDAPABBAG { static constexpr ::std::uintptr_t rva = 0x171EEA40u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IMNDAPABBAG"; using Fn = Fn_IMNDAPABBAG; };
    ::System::Void IMNDAPABBAG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICDDBLAGFJ_IMNDAPABBAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICDDBLAGFJ_IMNDAPABBAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IMNDAPABBAG(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_MNKMIOIJPCH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MNKMIOIJPCH { static constexpr ::std::uintptr_t rva = 0x171EEA90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MNKMIOIJPCH"; using Fn = Fn_MNKMIOIJPCH; };
    ::System::Void MNKMIOIJPCH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICDDBLAGFJ_MNKMIOIJPCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICDDBLAGFJ_MNKMIOIJPCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MNKMIOIJPCH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_PLHDKAPNBCG = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PLHDKAPNBCG { static constexpr ::std::uintptr_t rva = 0x171EEB20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PLHDKAPNBCG"; using Fn = Fn_PLHDKAPNBCG; };
    ::System::Void PLHDKAPNBCG(::RPG::GameCore::TimeRewindState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICDDBLAGFJ_PLHDKAPNBCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICDDBLAGFJ_PLHDKAPNBCG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PLHDKAPNBCG(::RPG::GameCore::TimeRewindState a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_JMLPOIKJBFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMLPOIKJBFM { static constexpr ::std::uintptr_t rva = 0x171EE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMLPOIKJBFM"; using Fn = Fn_JMLPOIKJBFM; };
    ::System::Void JMLPOIKJBFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICDDBLAGFJ_JMLPOIKJBFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICDDBLAGFJ_JMLPOIKJBFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FICDDBLAGFJ) == 0x70, "FICDDBLAGFJ size mismatch");
UNITYSDK_DIAG_POP
