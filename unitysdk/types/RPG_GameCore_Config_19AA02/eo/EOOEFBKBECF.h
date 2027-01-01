#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EOOEFBKBECF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE0F610)
#define EOOEFBKBECF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE0F5E0)
#define EOOEFBKBECF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE0F620)

namespace offsets {
struct EOOEFBKBECF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23375u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKABOILMHMK = 0x18u;
    static constexpr ::std::size_t kField_IGMEGAHKMJK = 0x20u;
    static constexpr ::std::size_t kField_FBLPGOPAGJI = 0x28u;
    static constexpr ::std::size_t kField_EFNMJOCFKPN = 0x30u;
    static constexpr ::std::size_t kField_AMHGLPIJMBN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE0F610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE0F5E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE0F620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOOEFBKBECF_TypeDefinitionIndex = 23375u;
#pragma pack(push, 1)
class EOOEFBKBECF : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* HKABOILMHMK; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* IGMEGAHKMJK; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FBLPGOPAGJI; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* EFNMJOCFKPN; // 0x30
    ::RPG::GameCore::DynamicFloat* AMHGLPIJMBN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE0F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOEFBKBECF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOEFBKBECF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EOOEFBKBECF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE0F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EOOEFBKBECF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOEFBKBECF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EOOEFBKBECF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOEFBKBECF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EOOEFBKBECF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE0F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EOOEFBKBECF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOEFBKBECF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EOOEFBKBECF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOEFBKBECF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOOEFBKBECF) == 0x40, "EOOEFBKBECF size mismatch");
static_assert(offsetof(EOOEFBKBECF, HKABOILMHMK) == 0x18, "EOOEFBKBECF.HKABOILMHMK offset mismatch");
static_assert(offsetof(EOOEFBKBECF, IGMEGAHKMJK) == 0x20, "EOOEFBKBECF.IGMEGAHKMJK offset mismatch");
static_assert(offsetof(EOOEFBKBECF, FBLPGOPAGJI) == 0x28, "EOOEFBKBECF.FBLPGOPAGJI offset mismatch");
static_assert(offsetof(EOOEFBKBECF, EFNMJOCFKPN) == 0x30, "EOOEFBKBECF.EFNMJOCFKPN offset mismatch");
static_assert(offsetof(EOOEFBKBECF, AMHGLPIJMBN) == 0x38, "EOOEFBKBECF.AMHGLPIJMBN offset mismatch");
UNITYSDK_DIAG_POP
