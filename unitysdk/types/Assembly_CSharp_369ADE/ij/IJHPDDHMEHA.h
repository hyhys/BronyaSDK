#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJHPDDHMEHA_CTOR_OFFSET UNITYSDK_OFFSET(0xBE06330)
#define IJHPDDHMEHA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBE05980)
#define IJHPDDHMEHA_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBE05B40)
#define IJHPDDHMEHA_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xBE05DA0)
#define IJHPDDHMEHA_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xBE05F30)
#define IJHPDDHMEHA_KIFCPJNJLDA_OFFSET UNITYSDK_OFFSET(0xBE05FB0)
#define IJHPDDHMEHA_CEOCLJDDFAB_OFFSET UNITYSDK_OFFSET(0xBE06270)
#define IJHPDDHMEHA_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xBE05BC0)

namespace offsets {
struct IJHPDDHMEHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76053u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x10u;
    static constexpr ::std::size_t kField_GBFLBJMMPGJ = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_DKCONOOEOBK = 0x28u;
    static constexpr ::std::size_t kField_PJIMDFGEALJ = 0x30u;
    static constexpr ::std::size_t kField_KKCNMLOOPHE = 0x38u;
    static constexpr ::std::size_t kField_DIHCNFOOEFF = 0x40u;
    static constexpr ::std::size_t kField_FIOCJFMLCIB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE06330u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBE05980u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xBE05B40u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xBE05DA0u;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0xBE05F30u;
    static constexpr ::std::uintptr_t kRva_KIFCPJNJLDA = 0xBE05FB0u;
    static constexpr ::std::uintptr_t kRva_CEOCLJDDFAB = 0xBE06270u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xBE05BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJHPDDHMEHA_TypeDefinitionIndex = 76053u;
#pragma pack(push, 1)
class IJHPDDHMEHA : public ::Il2CppObject {
public:
    ::GPLNGDDJINB* NHNHKBJJKPP; // 0x10
    ::System::String* GBFLBJMMPGJ; // 0x18
    ::RPG::Client::UIController* CFKHNPGEAJA; // 0x20
    ::RPG::Client::IAssetOperation* DKCONOOEOBK; // 0x28
    ::System::String* PJIMDFGEALJ; // 0x30
    ::RPG::Client::UIFollow3DTarget* KKCNMLOOPHE; // 0x38
    ::UnityEngine::GameObject* DIHCNFOOEFF; // 0x40
    ::System::Boolean FIOCJFMLCIB; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE06330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPDDHMEHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPDDHMEHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBE05980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::System::Void BPLPBPMEODA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPDDHMEHA_BPLPBPMEODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPDDHMEHA_BPLPBPMEODA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xBE05B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::String* a1, ::UnityEngine::GameObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPDDHMEHA_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPDDHMEHA_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xBE05DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPDDHMEHA_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPDDHMEHA_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0xBE05F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPDDHMEHA_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPDDHMEHA_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIFCPJNJLDA = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_KIFCPJNJLDA { static constexpr ::std::uintptr_t rva = 0xBE05FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIFCPJNJLDA"; using Fn = Fn_KIFCPJNJLDA; };
    ::System::Boolean KIFCPJNJLDA(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPDDHMEHA_KIFCPJNJLDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPDDHMEHA_KIFCPJNJLDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEOCLJDDFAB = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CEOCLJDDFAB { static constexpr ::std::uintptr_t rva = 0xBE06270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEOCLJDDFAB"; using Fn = Fn_CEOCLJDDFAB; };
    ::System::Void CEOCLJDDFAB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPDDHMEHA_CEOCLJDDFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPDDHMEHA_CEOCLJDDFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xBE05BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHPDDHMEHA_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHPDDHMEHA_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJHPDDHMEHA) == 0x50, "IJHPDDHMEHA size mismatch");
static_assert(offsetof(IJHPDDHMEHA, NHNHKBJJKPP) == 0x10, "IJHPDDHMEHA.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(IJHPDDHMEHA, GBFLBJMMPGJ) == 0x18, "IJHPDDHMEHA.GBFLBJMMPGJ offset mismatch");
static_assert(offsetof(IJHPDDHMEHA, CFKHNPGEAJA) == 0x20, "IJHPDDHMEHA.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(IJHPDDHMEHA, DKCONOOEOBK) == 0x28, "IJHPDDHMEHA.DKCONOOEOBK offset mismatch");
static_assert(offsetof(IJHPDDHMEHA, PJIMDFGEALJ) == 0x30, "IJHPDDHMEHA.PJIMDFGEALJ offset mismatch");
static_assert(offsetof(IJHPDDHMEHA, KKCNMLOOPHE) == 0x38, "IJHPDDHMEHA.KKCNMLOOPHE offset mismatch");
static_assert(offsetof(IJHPDDHMEHA, DIHCNFOOEFF) == 0x40, "IJHPDDHMEHA.DIHCNFOOEFF offset mismatch");
static_assert(offsetof(IJHPDDHMEHA, FIOCJFMLCIB) == 0x48, "IJHPDDHMEHA.FIOCJFMLCIB offset mismatch");
UNITYSDK_DIAG_POP
