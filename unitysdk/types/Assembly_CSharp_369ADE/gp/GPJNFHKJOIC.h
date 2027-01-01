#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GPJNFHKJOIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1760AB20)
#define GPJNFHKJOIC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1760A420)
#define GPJNFHKJOIC_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1760AAC0)
#define GPJNFHKJOIC_KHFJAKGCILD_OFFSET UNITYSDK_OFFSET(0x1760A8C0)

namespace offsets {
struct GPJNFHKJOIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78540u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAKPFPKNNBI = 0x10u;
    static constexpr ::std::size_t kField_MFFPFAAMKLM = 0x18u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x20u;
    static constexpr ::std::size_t kField_CFOPAPAGLDK = 0x28u;
    static constexpr ::std::size_t kField_AELNGFIBDLB = 0x34u;
    static constexpr ::std::size_t kField_BFDJMNFOMLL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1760AB20u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x1760A420u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0x1760AAC0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_KHFJAKGCILD = 0x1760A8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPJNFHKJOIC_TypeDefinitionIndex = 78540u;
#pragma pack(push, 1)
class GPJNFHKJOIC : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::Transform* OAKPFPKNNBI; // 0x10
    ::UnityEngine::Transform* MFFPFAAMKLM; // 0x18
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x20
    ::UnityEngine::Vector3 CFOPAPAGLDK; // 0x28
    ::UnityEngine::Vector3 AELNGFIBDLB; // 0x34
    ::System::Boolean BFDJMNFOMLL; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1760AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJNFHKJOIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJNFHKJOIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x1760A420u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJNFHKJOIC_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJNFHKJOIC_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0x1760AAC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJNFHKJOIC_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJNFHKJOIC_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_KHFJAKGCILD = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::FMDCBILJCGE*, const ::MethodInfo*);
    struct Hook_KHFJAKGCILD { static constexpr ::std::uintptr_t rva = 0x1760A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFJAKGCILD"; using Fn = Fn_KHFJAKGCILD; };
    ::System::Void KHFJAKGCILD(::UnityEngine::Transform* a1, ::FMDCBILJCGE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJNFHKJOIC_KHFJAKGCILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::FMDCBILJCGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJNFHKJOIC_KHFJAKGCILD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPJNFHKJOIC) == 0x48, "GPJNFHKJOIC size mismatch");
static_assert(offsetof(GPJNFHKJOIC, OAKPFPKNNBI) == 0x10, "GPJNFHKJOIC.OAKPFPKNNBI offset mismatch");
static_assert(offsetof(GPJNFHKJOIC, MFFPFAAMKLM) == 0x18, "GPJNFHKJOIC.MFFPFAAMKLM offset mismatch");
static_assert(offsetof(GPJNFHKJOIC, GKNBCPMJHMN) == 0x20, "GPJNFHKJOIC.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(GPJNFHKJOIC, CFOPAPAGLDK) == 0x28, "GPJNFHKJOIC.CFOPAPAGLDK offset mismatch");
static_assert(offsetof(GPJNFHKJOIC, AELNGFIBDLB) == 0x34, "GPJNFHKJOIC.AELNGFIBDLB offset mismatch");
static_assert(offsetof(GPJNFHKJOIC, BFDJMNFOMLL) == 0x40, "GPJNFHKJOIC.BFDJMNFOMLL offset mismatch");
UNITYSDK_DIAG_POP
