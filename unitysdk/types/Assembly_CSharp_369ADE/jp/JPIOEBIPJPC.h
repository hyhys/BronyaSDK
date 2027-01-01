#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JPIOEBIPJPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E00E0)
#define JPIOEBIPJPC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1E0130)
#define JPIOEBIPJPC_JEDCFHMIELE_OFFSET UNITYSDK_OFFSET(0xC1E1050)
#define JPIOEBIPJPC_LINMJBKNEIH_OFFSET UNITYSDK_OFFSET(0xC1E1690)
#define JPIOEBIPJPC_EODGLAPLNAD_OFFSET UNITYSDK_OFFSET(0xC1E1300)

namespace offsets {
struct JPIOEBIPJPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57130u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPIMOBAHJED = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E00E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1E0130u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JEDCFHMIELE = 0xC1E1050u;
    static constexpr ::std::uintptr_t kRva_LINMJBKNEIH = 0xC1E1690u;
    static constexpr ::std::uintptr_t kRva_EODGLAPLNAD = 0xC1E1300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPIOEBIPJPC_TypeDefinitionIndex = 57130u;
#pragma pack(push, 1)
class JPIOEBIPJPC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::VCameraVector3ChangeParam* NPIMOBAHJED; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureCameraLookAt*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureCameraLookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOEBIPJPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureCameraLookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOEBIPJPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1E0130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOEBIPJPC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOEBIPJPC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JEDCFHMIELE = ::UnityEngine::GameObject* (*)(::RPG::GameCore::AdventureCameraLookAt*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JEDCFHMIELE { static constexpr ::std::uintptr_t rva = 0xC1E1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEDCFHMIELE"; using Fn = Fn_JEDCFHMIELE; };
    static ::UnityEngine::GameObject* JEDCFHMIELE(::RPG::GameCore::AdventureCameraLookAt* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOEBIPJPC_JEDCFHMIELE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::RPG::GameCore::AdventureCameraLookAt*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOEBIPJPC_JEDCFHMIELE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LINMJBKNEIH = ::UnityEngine::Vector3 (*)(::RPG::GameCore::AdventureCameraLookAt*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LINMJBKNEIH { static constexpr ::std::uintptr_t rva = 0xC1E1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINMJBKNEIH"; using Fn = Fn_LINMJBKNEIH; };
    static ::UnityEngine::Vector3 LINMJBKNEIH(::RPG::GameCore::AdventureCameraLookAt* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOEBIPJPC_LINMJBKNEIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::GameCore::AdventureCameraLookAt*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOEBIPJPC_LINMJBKNEIH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EODGLAPLNAD = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_EODGLAPLNAD { static constexpr ::std::uintptr_t rva = 0xC1E1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODGLAPLNAD"; using Fn = Fn_EODGLAPLNAD; };
    ::System::Boolean EODGLAPLNAD(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOEBIPJPC_EODGLAPLNAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOEBIPJPC_EODGLAPLNAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPIOEBIPJPC) == 0x30, "JPIOEBIPJPC size mismatch");
static_assert(offsetof(JPIOEBIPJPC, NPIMOBAHJED) == 0x28, "JPIOEBIPJPC.NPIMOBAHJED offset mismatch");
UNITYSDK_DIAG_POP
