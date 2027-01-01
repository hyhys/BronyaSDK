#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JNHAKGCKAAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0CC950)
#define JNHAKGCKAAE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0CC920)
#define JNHAKGCKAAE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0CC960)

namespace offsets {
struct JNHAKGCKAAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22281u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCMKOFAAAOI = 0x18u;
    static constexpr ::std::size_t kField_LEGADFBLDKA = 0x20u;
    static constexpr ::std::size_t kField_PEEJFDAFPBJ = 0x28u;
    static constexpr ::std::size_t kField_PJOKHJGPJCM = 0x30u;
    static constexpr ::std::size_t kField_IIACEHCDKNN = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0CC950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0CC920u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0CC960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNHAKGCKAAE_TypeDefinitionIndex = 22281u;
#pragma pack(push, 1)
class JNHAKGCKAAE : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* NCMKOFAAAOI; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LEGADFBLDKA; // 0x20
    ::RPG::GameCore::DynamicString* PEEJFDAFPBJ; // 0x28
    ::System::Boolean PJOKHJGPJCM; // 0x30
    ::System::Boolean IIACEHCDKNN; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0CC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNHAKGCKAAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNHAKGCKAAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JNHAKGCKAAE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0CC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JNHAKGCKAAE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNHAKGCKAAE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JNHAKGCKAAE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNHAKGCKAAE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JNHAKGCKAAE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0CC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JNHAKGCKAAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNHAKGCKAAE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JNHAKGCKAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNHAKGCKAAE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNHAKGCKAAE) == 0x38, "JNHAKGCKAAE size mismatch");
static_assert(offsetof(JNHAKGCKAAE, NCMKOFAAAOI) == 0x18, "JNHAKGCKAAE.NCMKOFAAAOI offset mismatch");
static_assert(offsetof(JNHAKGCKAAE, LEGADFBLDKA) == 0x20, "JNHAKGCKAAE.LEGADFBLDKA offset mismatch");
static_assert(offsetof(JNHAKGCKAAE, PEEJFDAFPBJ) == 0x28, "JNHAKGCKAAE.PEEJFDAFPBJ offset mismatch");
static_assert(offsetof(JNHAKGCKAAE, PJOKHJGPJCM) == 0x30, "JNHAKGCKAAE.PJOKHJGPJCM offset mismatch");
static_assert(offsetof(JNHAKGCKAAE, IIACEHCDKNN) == 0x31, "JNHAKGCKAAE.IIACEHCDKNN offset mismatch");
UNITYSDK_DIAG_POP
