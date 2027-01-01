#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroProperty.h"

#define ENVIROMENTSYSTEM_ENVIROGUIHEADER_CTOR_OFFSET UNITYSDK_OFFSET(0x16FE16E0)
#define ENVIROMENTSYSTEM_ENVIROGUIHEADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16FE1B20)
#define ENVIROMENTSYSTEM_ENVIROGUIHEADER_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x16FE1B90)

namespace EnviromentSystem {
namespace offsets {
struct EnviroGUIHeader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51554u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FE16E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16FE1B20u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x16FE1B90u;
    static constexpr int kSlot_PPEGOIODAKI = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroGUIHeader_TypeDefinitionIndex = 51554u;
#pragma pack(push, 1)
class EnviroGUIHeader : public ::EnviromentSystem::EnviroProperty {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FE16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGUIHEADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGUIHEADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroGUIHeader*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16FE1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroGUIHeader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGUIHEADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroGUIHeader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGUIHEADER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x16FE1B90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGUIHEADER_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGUIHEADER_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroGUIHeader) == 0x48, "EnviroGUIHeader size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
