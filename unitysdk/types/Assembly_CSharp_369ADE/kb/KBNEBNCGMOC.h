#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBNEBNCGMOC_CTOR_OFFSET UNITYSDK_OFFSET(0xC291360)
#define KBNEBNCGMOC_CCTOR_OFFSET UNITYSDK_OFFSET(0xC291980)
#define KBNEBNCGMOC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC291390)
#define KBNEBNCGMOC_ODEBBPOGCMA_OFFSET UNITYSDK_OFFSET(0xC291780)

namespace offsets {
struct KBNEBNCGMOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60739u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MOECGMPCECP = 0x20220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC291360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC291980u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC291390u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ODEBBPOGCMA = 0xC291780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBNEBNCGMOC_TypeDefinitionIndex = 60739u;
#pragma pack(push, 1)
class KBNEBNCGMOC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet_MOECGMPCECP() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(KBNEBNCGMOC_TypeDefinitionIndex, 0x20220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropSetVisibility*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC291360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropSetVisibility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNEBNCGMOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropSetVisibility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNEBNCGMOC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC291980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNEBNCGMOC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNEBNCGMOC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC291390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNEBNCGMOC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNEBNCGMOC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ODEBBPOGCMA = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ODEBBPOGCMA { static constexpr ::std::uintptr_t rva = 0xC291780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODEBBPOGCMA"; using Fn = Fn_ODEBBPOGCMA; };
    ::System::Void ODEBBPOGCMA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNEBNCGMOC_ODEBBPOGCMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNEBNCGMOC_ODEBBPOGCMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
