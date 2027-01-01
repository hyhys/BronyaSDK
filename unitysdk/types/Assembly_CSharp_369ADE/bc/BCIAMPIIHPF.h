#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCIAMPIIHPF_CTOR_OFFSET UNITYSDK_OFFSET(0xBB08DA0)
#define BCIAMPIIHPF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBB088D0)
#define BCIAMPIIHPF_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xBB08B80)
#define BCIAMPIIHPF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBB08C40)
#define BCIAMPIIHPF_CONFIAMBBBC_OFFSET UNITYSDK_OFFSET(0xBB08D00)
#define BCIAMPIIHPF_ACAGCCEGDKF_OFFSET UNITYSDK_OFFSET(0xBB08D40)
#define BCIAMPIIHPF_DPHGGEJNJMC_OFFSET UNITYSDK_OFFSET(0xBB08A80)
#define BCIAMPIIHPF_GET_ENABLERUNTIMETICK_OFFSET UNITYSDK_OFFSET(0xBB08D80)
#define BCIAMPIIHPF_SET_ENABLERUNTIMETICK_OFFSET UNITYSDK_OFFSET(0xBB08D90)

namespace offsets {
struct BCIAMPIIHPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73822u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x10u;
    static constexpr ::std::size_t kField_DCHOFPFDBNJ = 0x18u;
    static constexpr ::std::size_t kField_HOENKAPJOLH = 0x20u;
    static constexpr ::std::size_t kField_m_EnableRuntimeTick_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB08DA0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBB088D0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xBB08B80u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBB08C40u;
    static constexpr ::std::uintptr_t kRva_CONFIAMBBBC = 0xBB08D00u;
    static constexpr int kSlot_CONFIAMBBBC = 4;
    static constexpr ::std::uintptr_t kRva_ACAGCCEGDKF = 0xBB08D40u;
    static constexpr int kSlot_ACAGCCEGDKF = 5;
    static constexpr ::std::uintptr_t kRva_DPHGGEJNJMC = 0xBB08A80u;
    static constexpr ::std::uintptr_t kRva_get_EnableRuntimeTick = 0xBB08D80u;
    static constexpr int kSlot_get_EnableRuntimeTick = 6;
    static constexpr ::std::uintptr_t kRva_set_EnableRuntimeTick = 0xBB08D90u;
    static constexpr int kSlot_set_EnableRuntimeTick = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIAMPIIHPF_TypeDefinitionIndex = 73822u;
#pragma pack(push, 1)
class BCIAMPIIHPF : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* EOBLJJBOBIN; // 0x10
    ::UnityEngine::ComputeBuffer* DCHOFPFDBNJ; // 0x18
    ::Il2CppList<::UnityEngine::Matrix4x4>* HOENKAPJOLH; // 0x20
    ::System::Boolean m_EnableRuntimeTick_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 HCDEOKNIGKG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB08DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIAMPIIHPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIAMPIIHPF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBB088D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIAMPIIHPF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIAMPIIHPF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xBB08B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIAMPIIHPF_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIAMPIIHPF_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBB08C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIAMPIIHPF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIAMPIIHPF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CONFIAMBBBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CONFIAMBBBC { static constexpr ::std::uintptr_t rva = 0xBB08D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CONFIAMBBBC"; using Fn = Fn_CONFIAMBBBC; };
    ::System::Void CONFIAMBBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIAMPIIHPF_CONFIAMBBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIAMPIIHPF_CONFIAMBBBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CONFIAMBBBC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ACAGCCEGDKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACAGCCEGDKF { static constexpr ::std::uintptr_t rva = 0xBB08D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ACAGCCEGDKF"; using Fn = Fn_ACAGCCEGDKF; };
    ::System::Void ACAGCCEGDKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIAMPIIHPF_ACAGCCEGDKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIAMPIIHPF_ACAGCCEGDKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ACAGCCEGDKF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DPHGGEJNJMC = ::Il2CppList<::UnityEngine::Matrix4x4>* (*)(void*, const ::MethodInfo*);
    struct Hook_DPHGGEJNJMC { static constexpr ::std::uintptr_t rva = 0xBB08A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHGGEJNJMC"; using Fn = Fn_DPHGGEJNJMC; };
    ::Il2CppList<::UnityEngine::Matrix4x4>* DPHGGEJNJMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIAMPIIHPF_DPHGGEJNJMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Matrix4x4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIAMPIIHPF_DPHGGEJNJMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableRuntimeTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableRuntimeTick { static constexpr ::std::uintptr_t rva = 0xBB08D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EnableRuntimeTick"; using Fn = Fn_get_EnableRuntimeTick; };
    ::System::Boolean get_EnableRuntimeTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIAMPIIHPF_GET_ENABLERUNTIMETICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIAMPIIHPF_GET_ENABLERUNTIMETICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_EnableRuntimeTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_EnableRuntimeTick = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableRuntimeTick { static constexpr ::std::uintptr_t rva = 0xBB08D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_EnableRuntimeTick"; using Fn = Fn_set_EnableRuntimeTick; };
    ::System::Void set_EnableRuntimeTick(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIAMPIIHPF_SET_ENABLERUNTIMETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIAMPIIHPF_SET_ENABLERUNTIMETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EnableRuntimeTick(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIAMPIIHPF) == 0x30, "BCIAMPIIHPF size mismatch");
static_assert(offsetof(BCIAMPIIHPF, EOBLJJBOBIN) == 0x10, "BCIAMPIIHPF.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(BCIAMPIIHPF, DCHOFPFDBNJ) == 0x18, "BCIAMPIIHPF.DCHOFPFDBNJ offset mismatch");
static_assert(offsetof(BCIAMPIIHPF, HOENKAPJOLH) == 0x20, "BCIAMPIIHPF.HOENKAPJOLH offset mismatch");
static_assert(offsetof(BCIAMPIIHPF, m_EnableRuntimeTick_k_u_BackingField) == 0x28, "BCIAMPIIHPF.m_EnableRuntimeTick_k_u_BackingField offset mismatch");
static_assert(offsetof(BCIAMPIIHPF, HCDEOKNIGKG) == 0x2C, "BCIAMPIIHPF.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
