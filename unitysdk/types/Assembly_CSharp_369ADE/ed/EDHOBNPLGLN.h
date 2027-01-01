#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAHCPACOGOI.h"

#define EDHOBNPLGLN_CTOR_OFFSET UNITYSDK_OFFSET(0x15CFE180)
#define EDHOBNPLGLN_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0x15CFE190)

namespace offsets {
struct EDHOBNPLGLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61169u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15CFE180u;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0x15CFE190u;
    static constexpr int kSlot_PLNCKLJOJME = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDHOBNPLGLN_TypeDefinitionIndex = 61169u;
#pragma pack(push, 1)
class EDHOBNPLGLN : public ::BAHCPACOGOI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TransitEnvProfile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15CFE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TransitEnvProfile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHOBNPLGLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TransitEnvProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHOBNPLGLN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PLNCKLJOJME = ::RPG::GameCore::EnviromentControlPriority (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0x15CFE190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::RPG::GameCore::EnviromentControlPriority PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHOBNPLGLN_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EnviromentControlPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHOBNPLGLN_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EnviromentControlPriority CallVirtual_PLNCKLJOJME() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EnviromentControlPriority>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDHOBNPLGLN) == 0x28, "EDHOBNPLGLN size mismatch");
UNITYSDK_DIAG_POP
