#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroBoolProperty.h"

#define ENVIROMENTSYSTEM_ENVIROEPROBEOVERRIDEPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD9EB0)
#define ENVIROMENTSYSTEM_ENVIROEPROBEOVERRIDEPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16FD9F60)
#define ENVIROMENTSYSTEM_ENVIROEPROBEOVERRIDEPROPERTY_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0x16FDA040)

namespace EnviromentSystem {
namespace offsets {
struct EnviroEProbeOverrideProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51529u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD9EB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16FD9F60u;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0x16FDA040u;
    static constexpr int kSlot_IKOHLHDGFKH = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroEProbeOverrideProperty_TypeDefinitionIndex = 51529u;
#pragma pack(push, 1)
class EnviroEProbeOverrideProperty : public ::EnviromentSystem::EnviroBoolProperty {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROEPROBEOVERRIDEPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROEPROBEOVERRIDEPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroBoolProperty*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16FD9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroBoolProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROEPROBEOVERRIDEPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroBoolProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROEPROBEOVERRIDEPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0x16FDA040u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROEPROBEOVERRIDEPROPERTY_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROEPROBEOVERRIDEPROPERTY_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroEProbeOverrideProperty) == 0x60, "EnviroEProbeOverrideProperty size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
