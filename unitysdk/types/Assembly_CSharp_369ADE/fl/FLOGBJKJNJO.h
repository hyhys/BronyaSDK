#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLOGBJKJNJO_CTOR_OFFSET UNITYSDK_OFFSET(0x172A5AD0)
#define FLOGBJKJNJO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172A5B00)
#define FLOGBJKJNJO_NBMCPCEDGLJ_OFFSET UNITYSDK_OFFSET(0x172A5DC0)

namespace offsets {
struct FLOGBJKJNJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A5AD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172A5B00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NBMCPCEDGLJ = 0x172A5DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLOGBJKJNJO_TypeDefinitionIndex = 57937u;
#pragma pack(push, 1)
class FLOGBJKJNJO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MFHGBPDJJPE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MFHGBPDJJPE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOGBJKJNJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MFHGBPDJJPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOGBJKJNJO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172A5B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOGBJKJNJO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOGBJKJNJO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NBMCPCEDGLJ = ::RPG::GameCore::ElationTimeAtmosphereType (*)(void*, const ::MethodInfo*);
    struct Hook_NBMCPCEDGLJ { static constexpr ::std::uintptr_t rva = 0x172A5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBMCPCEDGLJ"; using Fn = Fn_NBMCPCEDGLJ; };
    ::RPG::GameCore::ElationTimeAtmosphereType NBMCPCEDGLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOGBJKJNJO_NBMCPCEDGLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationTimeAtmosphereType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOGBJKJNJO_NBMCPCEDGLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
