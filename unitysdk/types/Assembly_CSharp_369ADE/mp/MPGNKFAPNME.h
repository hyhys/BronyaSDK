#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPGNKFAPNME_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9B550)
#define MPGNKFAPNME_CLEAR_OFFSET UNITYSDK_OFFSET(0xCA9B280)
#define MPGNKFAPNME_EGNOMFBOLKG_OFFSET UNITYSDK_OFFSET(0xCA9B300)
#define MPGNKFAPNME_FNFHICICHND_OFFSET UNITYSDK_OFFSET(0xCA9B420)

namespace offsets {
struct MPGNKFAPNME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57971u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x10u;
    static constexpr ::std::size_t kField_MHCBGFNFKNE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9B550u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCA9B280u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_EGNOMFBOLKG = 0xCA9B300u;
    static constexpr ::std::uintptr_t kRva_FNFHICICHND = 0xCA9B420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPGNKFAPNME_TypeDefinitionIndex = 57971u;
#pragma pack(push, 1)
class MPGNKFAPNME : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x10
    ::Il2CppList<::FNALLJBLNEI>* MHCBGFNFKNE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPGNKFAPNME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPGNKFAPNME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCA9B280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPGNKFAPNME_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPGNKFAPNME_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EGNOMFBOLKG = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EGNOMFBOLKG { static constexpr ::std::uintptr_t rva = 0xCA9B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNOMFBOLKG"; using Fn = Fn_EGNOMFBOLKG; };
    ::System::Boolean EGNOMFBOLKG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPGNKFAPNME_EGNOMFBOLKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPGNKFAPNME_EGNOMFBOLKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNFHICICHND = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FNFHICICHND { static constexpr ::std::uintptr_t rva = 0xCA9B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNFHICICHND"; using Fn = Fn_FNFHICICHND; };
    ::System::Boolean FNFHICICHND(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPGNKFAPNME_FNFHICICHND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPGNKFAPNME_FNFHICICHND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPGNKFAPNME) == 0x20, "MPGNKFAPNME size mismatch");
static_assert(offsetof(MPGNKFAPNME, BBMMBAKDJBC) == 0x10, "MPGNKFAPNME.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(MPGNKFAPNME, MHCBGFNFKNE) == 0x18, "MPGNKFAPNME.MHCBGFNFKNE offset mismatch");
UNITYSDK_DIAG_POP
