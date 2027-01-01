#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lp/LPMONNHABLI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE5AE10)
#define RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE5AE20)
#define RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_UPDATEINFO_OFFSET UNITYSDK_OFFSET(0xEE5A710)
#define RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_EDFJBMNKAHA_OFFSET UNITYSDK_OFFSET(0xEE5A940)
#define RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_HEJIJGENIFL_OFFSET UNITYSDK_OFFSET(0xEE5AB80)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingSourceDebugInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77312u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectTypeMask = 0x18u;
    static constexpr ::std::size_t kField_m_EffectTypeNames = 0x20u;
    static constexpr ::std::size_t kField_m_AttachTargetType = 0x28u;
    static constexpr ::std::size_t kField_m_AttachTargetInfo = 0x30u;
    static constexpr ::std::size_t kField_m_AttachPosition = 0x38u;
    static constexpr ::std::uint32_t kStatic_DIIOBHMCNMN = 0x29060u;
    static constexpr ::std::uint32_t kStatic_MMDBIBADGPK = 0x29068u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE5AE10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE5AE20u;
    static constexpr ::std::uintptr_t kRva_UpdateInfo = 0xEE5A710u;
    static constexpr ::std::uintptr_t kRva_EDFJBMNKAHA = 0xEE5A940u;
    static constexpr ::std::uintptr_t kRva_HEJIJGENIFL = 0xEE5AB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamingSourceDebugInfo_TypeDefinitionIndex = 77312u;
#pragma pack(push, 1)
class StreamingSourceDebugInfo : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 m_EffectTypeMask; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* m_EffectTypeNames; // 0x20
    ::System::String* m_AttachTargetType; // 0x28
    ::System::String* m_AttachTargetInfo; // 0x30
    ::UnityEngine::Vector3 m_AttachPosition; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DIIOBHMCNMN() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(StreamingSourceDebugInfo_TypeDefinitionIndex, 0x29060u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_MMDBIBADGPK() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(StreamingSourceDebugInfo_TypeDefinitionIndex, 0x29068u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE5AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE5AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateInfo = ::System::Void (*)(void*, ::APLEMBNFLAA*, const ::MethodInfo*);
    struct Hook_UpdateInfo { static constexpr ::std::uintptr_t rva = 0xEE5A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInfo"; using Fn = Fn_UpdateInfo; };
    ::System::Void UpdateInfo(::APLEMBNFLAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_UPDATEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APLEMBNFLAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_UPDATEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDFJBMNKAHA = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_EDFJBMNKAHA { static constexpr ::std::uintptr_t rva = 0xEE5A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFJBMNKAHA"; using Fn = Fn_EDFJBMNKAHA; };
    static ::System::String* EDFJBMNKAHA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_EDFJBMNKAHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_EDFJBMNKAHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HEJIJGENIFL = ::System::String* (*)(::LPMONNHABLI, const ::MethodInfo*);
    struct Hook_HEJIJGENIFL { static constexpr ::std::uintptr_t rva = 0xEE5AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEJIJGENIFL"; using Fn = Fn_HEJIJGENIFL; };
    static ::System::String* HEJIJGENIFL(::LPMONNHABLI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_HEJIJGENIFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::LPMONNHABLI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGSOURCEDEBUGINFO_HEJIJGENIFL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamingSourceDebugInfo) == 0x48, "StreamingSourceDebugInfo size mismatch");
static_assert(offsetof(StreamingSourceDebugInfo, m_EffectTypeMask) == 0x18, "StreamingSourceDebugInfo.m_EffectTypeMask offset mismatch");
static_assert(offsetof(StreamingSourceDebugInfo, m_EffectTypeNames) == 0x20, "StreamingSourceDebugInfo.m_EffectTypeNames offset mismatch");
static_assert(offsetof(StreamingSourceDebugInfo, m_AttachTargetType) == 0x28, "StreamingSourceDebugInfo.m_AttachTargetType offset mismatch");
static_assert(offsetof(StreamingSourceDebugInfo, m_AttachTargetInfo) == 0x30, "StreamingSourceDebugInfo.m_AttachTargetInfo offset mismatch");
static_assert(offsetof(StreamingSourceDebugInfo, m_AttachPosition) == 0x38, "StreamingSourceDebugInfo.m_AttachPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
