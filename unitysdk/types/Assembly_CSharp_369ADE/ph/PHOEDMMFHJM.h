#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHOEDMMFHJM_CTOR_OFFSET UNITYSDK_OFFSET(0xD39A390)
#define PHOEDMMFHJM_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xD39A3C0)
#define PHOEDMMFHJM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD39A3D0)
#define PHOEDMMFHJM_ONSKIP_OFFSET UNITYSDK_OFFSET(0xD39A450)

namespace offsets {
struct PHOEDMMFHJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55363u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD39A390u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xD39A3C0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD39A3D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xD39A450u;
    static constexpr int kSlot_OnSkip = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHOEDMMFHJM_TypeDefinitionIndex = 55363u;
#pragma pack(push, 1)
class PHOEDMMFHJM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PerformanceExtendEndBlack*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD39A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PerformanceExtendEndBlack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOEDMMFHJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PerformanceExtendEndBlack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOEDMMFHJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xD39A3C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOEDMMFHJM_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOEDMMFHJM_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD39A3D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOEDMMFHJM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOEDMMFHJM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xD39A450u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOEDMMFHJM_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOEDMMFHJM_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
