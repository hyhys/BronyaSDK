#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define JOKOBANBMCF_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C4330)
#define JOKOBANBMCF_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1C4120)
#define JOKOBANBMCF_ECNNDACGNBF_OFFSET UNITYSDK_OFFSET(0xC1C4200)

namespace offsets {
struct JOKOBANBMCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60079u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KONGEOCCIHA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C4330u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC1C4120u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_ECNNDACGNBF = 0xC1C4200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOKOBANBMCF_TypeDefinitionIndex = 60079u;
#pragma pack(push, 1)
class JOKOBANBMCF : public ::Il2CppObject {
public:
    ::Il2CppList<::PFFMOOLAIHJ*>* KONGEOCCIHA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKOBANBMCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKOBANBMCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC1C4120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKOBANBMCF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKOBANBMCF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ECNNDACGNBF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ECNNDACGNBF { static constexpr ::std::uintptr_t rva = 0xC1C4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECNNDACGNBF"; using Fn = Fn_ECNNDACGNBF; };
    ::System::Void ECNNDACGNBF(::RPG::GameCore::GameEntity* a1, ::RPG::MVector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKOBANBMCF_ECNNDACGNBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKOBANBMCF_ECNNDACGNBF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOKOBANBMCF) == 0x18, "JOKOBANBMCF size mismatch");
static_assert(offsetof(JOKOBANBMCF, KONGEOCCIHA) == 0x10, "JOKOBANBMCF.KONGEOCCIHA offset mismatch");
UNITYSDK_DIAG_POP
