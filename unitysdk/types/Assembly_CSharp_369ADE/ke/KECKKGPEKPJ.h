#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KECKKGPEKPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E6980)
#define KECKKGPEKPJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2E68C0)
#define KECKKGPEKPJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xC2E6930)

namespace offsets {
struct KECKKGPEKPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57692u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPFEFOBGMMM = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_NDMDINFCKNG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2E6980u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2E68C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC2E6930u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KECKKGPEKPJ_TypeDefinitionIndex = 57692u;
#pragma pack(push, 1)
class KECKKGPEKPJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::SkillData* KPFEFOBGMMM; // 0x10
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x18
    ::RPG::GameCore::SkillData* NDMDINFCKNG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2E6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KECKKGPEKPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KECKKGPEKPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2E68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, ::RPG::GameCore::SkillData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KECKKGPEKPJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KECKKGPEKPJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC2E6930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KECKKGPEKPJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KECKKGPEKPJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KECKKGPEKPJ) == 0x28, "KECKKGPEKPJ size mismatch");
static_assert(offsetof(KECKKGPEKPJ, KPFEFOBGMMM) == 0x10, "KECKKGPEKPJ.KPFEFOBGMMM offset mismatch");
static_assert(offsetof(KECKKGPEKPJ, MCLLALGABAB) == 0x18, "KECKKGPEKPJ.MCLLALGABAB offset mismatch");
static_assert(offsetof(KECKKGPEKPJ, NDMDINFCKNG) == 0x20, "KECKKGPEKPJ.NDMDINFCKNG offset mismatch");
UNITYSDK_DIAG_POP
