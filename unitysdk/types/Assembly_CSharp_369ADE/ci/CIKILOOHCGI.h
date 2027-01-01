#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bk/BKDAGBGKDKA.h"

#define CIKILOOHCGI_CTOR_OFFSET UNITYSDK_OFFSET(0xE55EA60)
#define CIKILOOHCGI_NPNMEEJGCLB_OFFSET UNITYSDK_OFFSET(0xE55EAF0)

namespace offsets {
struct CIKILOOHCGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83550u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMBNKBLHNFG = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE55EA60u;
    static constexpr ::std::uintptr_t kRva_NPNMEEJGCLB = 0xE55EAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIKILOOHCGI_TypeDefinitionIndex = 83550u;
#pragma pack(push, 1)
class CIKILOOHCGI : public ::BKDAGBGKDKA {
public:
    ::System::Int32 OMBNKBLHNFG; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, ::Il2CppArray<::System::Action*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE55EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* a3, ::Il2CppArray<::System::Action*>* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKILOOHCGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, ::Il2CppArray<::System::Action*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKILOOHCGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NPNMEEJGCLB = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, ::Il2CppArray<::System::Action*>*, const ::MethodInfo*);
    struct Hook_NPNMEEJGCLB { static constexpr ::std::uintptr_t rva = 0xE55EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPNMEEJGCLB"; using Fn = Fn_NPNMEEJGCLB; };
    ::System::Void NPNMEEJGCLB(::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* a1, ::Il2CppArray<::System::Action*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIKILOOHCGI_NPNMEEJGCLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, ::Il2CppArray<::System::Action*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIKILOOHCGI_NPNMEEJGCLB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIKILOOHCGI) == 0xE0, "CIKILOOHCGI size mismatch");
static_assert(offsetof(CIKILOOHCGI, OMBNKBLHNFG) == 0xD8, "CIKILOOHCGI.OMBNKBLHNFG offset mismatch");
UNITYSDK_DIAG_POP
