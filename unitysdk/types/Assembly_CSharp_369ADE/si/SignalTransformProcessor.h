#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SignalTransformProcessor__SignalDrivenMode.h"

#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E72D0)
#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_LBFJIKCKNFA_OFFSET UNITYSDK_OFFSET(0xF4E6D50)
#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_BHJECKLMBHF_OFFSET UNITYSDK_OFFSET(0xF4E6F50)
#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_OJBOOAFKFPD_OFFSET UNITYSDK_OFFSET(0xF4E7060)
#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_FCJMNCIGGOF_OFFSET UNITYSDK_OFFSET(0xF4E70E0)
#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xF4E7180)
#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xF4E71D0)
#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xF4E7220)
#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xF4E7260)
#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF4E72B0)
#define RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_GET_SHOULDPLAYCURVE_OFFSET UNITYSDK_OFFSET(0xF4E72C0)

namespace RPG::Client {
namespace offsets {
struct SignalTransformProcessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74176u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DrivenMode = 0x10u;
    static constexpr ::std::size_t kField_Threshold = 0x14u;
    static constexpr ::std::size_t kField_Speed = 0x18u;
    static constexpr ::std::size_t kField_SignalCurve = 0x20u;
    static constexpr ::std::size_t kField_PhaseID = 0x28u;
    static constexpr ::std::size_t kField__shouldPlayCurve = 0x2Cu;
    static constexpr ::std::size_t kField__progress = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E72D0u;
    static constexpr ::std::uintptr_t kRva_LBFJIKCKNFA = 0xF4E6D50u;
    static constexpr ::std::uintptr_t kRva_BHJECKLMBHF = 0xF4E6F50u;
    static constexpr ::std::uintptr_t kRva_OJBOOAFKFPD = 0xF4E7060u;
    static constexpr ::std::uintptr_t kRva_FCJMNCIGGOF = 0xF4E70E0u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xF4E7180u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xF4E71D0u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xF4E7220u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0xF4E7260u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xF4E72B0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldPlayCurve = 0xF4E72C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalTransformProcessor_TypeDefinitionIndex = 74176u;
#pragma pack(push, 1)
class SignalTransformProcessor : public ::Il2CppObject {
public:
    using SignalDrivenMode = ::RPG::Client::SignalTransformProcessor__SignalDrivenMode;
    ::RPG::Client::SignalTransformProcessor__SignalDrivenMode DrivenMode; // 0x10
    ::System::Single Threshold; // 0x14
    ::System::Single Speed; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* SignalCurve; // 0x20
    ::System::Int32 PhaseID; // 0x28
    ::System::Boolean _shouldPlayCurve; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single _progress; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBFJIKCKNFA = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_LBFJIKCKNFA { static constexpr ::std::uintptr_t rva = 0xF4E6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBFJIKCKNFA"; using Fn = Fn_LBFJIKCKNFA; };
    ::System::Single LBFJIKCKNFA(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_LBFJIKCKNFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_LBFJIKCKNFA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BHJECKLMBHF = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_BHJECKLMBHF { static constexpr ::std::uintptr_t rva = 0xF4E6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHJECKLMBHF"; using Fn = Fn_BHJECKLMBHF; };
    ::System::Single BHJECKLMBHF(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_BHJECKLMBHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_BHJECKLMBHF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OJBOOAFKFPD = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OJBOOAFKFPD { static constexpr ::std::uintptr_t rva = 0xF4E7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJBOOAFKFPD"; using Fn = Fn_OJBOOAFKFPD; };
    ::System::Single OJBOOAFKFPD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_OJBOOAFKFPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_OJBOOAFKFPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCJMNCIGGOF = ::System::Void (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_FCJMNCIGGOF { static constexpr ::std::uintptr_t rva = 0xF4E70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJMNCIGGOF"; using Fn = Fn_FCJMNCIGGOF; };
    ::System::Void FCJMNCIGGOF(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_FCJMNCIGGOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_FCJMNCIGGOF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xF4E7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xF4E71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xF4E7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0xF4E7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_IECIAPPANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xF4E72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldPlayCurve = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldPlayCurve { static constexpr ::std::uintptr_t rva = 0xF4E72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldPlayCurve"; using Fn = Fn_get_ShouldPlayCurve; };
    ::System::Boolean get_ShouldPlayCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_GET_SHOULDPLAYCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALTRANSFORMPROCESSOR_GET_SHOULDPLAYCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalTransformProcessor) == 0x38, "SignalTransformProcessor size mismatch");
static_assert(offsetof(SignalTransformProcessor, DrivenMode) == 0x10, "SignalTransformProcessor.DrivenMode offset mismatch");
static_assert(offsetof(SignalTransformProcessor, Threshold) == 0x14, "SignalTransformProcessor.Threshold offset mismatch");
static_assert(offsetof(SignalTransformProcessor, Speed) == 0x18, "SignalTransformProcessor.Speed offset mismatch");
static_assert(offsetof(SignalTransformProcessor, SignalCurve) == 0x20, "SignalTransformProcessor.SignalCurve offset mismatch");
static_assert(offsetof(SignalTransformProcessor, PhaseID) == 0x28, "SignalTransformProcessor.PhaseID offset mismatch");
static_assert(offsetof(SignalTransformProcessor, _shouldPlayCurve) == 0x2C, "SignalTransformProcessor._shouldPlayCurve offset mismatch");
static_assert(offsetof(SignalTransformProcessor, _progress) == 0x30, "SignalTransformProcessor._progress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
