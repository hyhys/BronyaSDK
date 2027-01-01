#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMMEEFLCJEN_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC8650)
#define DMMEEFLCJEN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x11CC7D80)
#define DMMEEFLCJEN_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0x11CC7EE0)
#define DMMEEFLCJEN_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x11CC7F90)
#define DMMEEFLCJEN_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x11CC8030)
#define DMMEEFLCJEN_CEOCLJDDFAB_OFFSET UNITYSDK_OFFSET(0x11CC82E0)
#define DMMEEFLCJEN_KIFCPJNJLDA_OFFSET UNITYSDK_OFFSET(0x11CC8340)
#define DMMEEFLCJEN_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x11CC81D0)

namespace offsets {
struct DMMEEFLCJEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74837u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENLGFOEJAJE = 0x10u;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x18u;
    static constexpr ::std::size_t kField_DKCONOOEOBK = 0x20u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x28u;
    static constexpr ::std::size_t kField_GLGOFGALBHP = 0x30u;
    static constexpr ::std::size_t kField_MGFNJPADMPO = 0x38u;
    static constexpr ::std::size_t kField_FADILKPGCEM = 0x40u;
    static constexpr ::std::size_t kField_FIOCJFMLCIB = 0x48u;
    static constexpr ::std::size_t kField_BPDHNDFMINI = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC8650u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x11CC7D80u;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0x11CC7EE0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x11CC7F90u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x11CC8030u;
    static constexpr ::std::uintptr_t kRva_CEOCLJDDFAB = 0x11CC82E0u;
    static constexpr ::std::uintptr_t kRva_KIFCPJNJLDA = 0x11CC8340u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x11CC81D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMMEEFLCJEN_TypeDefinitionIndex = 74837u;
#pragma pack(push, 1)
class DMMEEFLCJEN : public ::Il2CppObject {
public:
    ::System::String* ENLGFOEJAJE; // 0x10
    ::OOJOAHKGOBI* NHNHKBJJKPP; // 0x18
    ::RPG::Client::IAssetOperation* DKCONOOEOBK; // 0x20
    ::RPG::Client::UIController* CFKHNPGEAJA; // 0x28
    ::System::String* GLGOFGALBHP; // 0x30
    ::System::String* MGFNJPADMPO; // 0x38
    ::System::String* FADILKPGCEM; // 0x40
    ::System::Boolean FIOCJFMLCIB; // 0x48
    ::System::Boolean BPDHNDFMINI; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMEEFLCJEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMEEFLCJEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x11CC7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::System::Void BPLPBPMEODA(::RPG::Client::UIController* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMEEFLCJEN_BPLPBPMEODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMEEFLCJEN_BPLPBPMEODA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0x11CC7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMEEFLCJEN_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMEEFLCJEN_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x11CC7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMEEFLCJEN_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMEEFLCJEN_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x11CC8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMEEFLCJEN_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMEEFLCJEN_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEOCLJDDFAB = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CEOCLJDDFAB { static constexpr ::std::uintptr_t rva = 0x11CC82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEOCLJDDFAB"; using Fn = Fn_CEOCLJDDFAB; };
    ::System::Void CEOCLJDDFAB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMEEFLCJEN_CEOCLJDDFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMEEFLCJEN_CEOCLJDDFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIFCPJNJLDA = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_KIFCPJNJLDA { static constexpr ::std::uintptr_t rva = 0x11CC8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIFCPJNJLDA"; using Fn = Fn_KIFCPJNJLDA; };
    ::System::Boolean KIFCPJNJLDA(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMEEFLCJEN_KIFCPJNJLDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMEEFLCJEN_KIFCPJNJLDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x11CC81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMEEFLCJEN_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMEEFLCJEN_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMMEEFLCJEN) == 0x50, "DMMEEFLCJEN size mismatch");
static_assert(offsetof(DMMEEFLCJEN, ENLGFOEJAJE) == 0x10, "DMMEEFLCJEN.ENLGFOEJAJE offset mismatch");
static_assert(offsetof(DMMEEFLCJEN, NHNHKBJJKPP) == 0x18, "DMMEEFLCJEN.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(DMMEEFLCJEN, DKCONOOEOBK) == 0x20, "DMMEEFLCJEN.DKCONOOEOBK offset mismatch");
static_assert(offsetof(DMMEEFLCJEN, CFKHNPGEAJA) == 0x28, "DMMEEFLCJEN.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(DMMEEFLCJEN, GLGOFGALBHP) == 0x30, "DMMEEFLCJEN.GLGOFGALBHP offset mismatch");
static_assert(offsetof(DMMEEFLCJEN, MGFNJPADMPO) == 0x38, "DMMEEFLCJEN.MGFNJPADMPO offset mismatch");
static_assert(offsetof(DMMEEFLCJEN, FADILKPGCEM) == 0x40, "DMMEEFLCJEN.FADILKPGCEM offset mismatch");
static_assert(offsetof(DMMEEFLCJEN, FIOCJFMLCIB) == 0x48, "DMMEEFLCJEN.FIOCJFMLCIB offset mismatch");
static_assert(offsetof(DMMEEFLCJEN, BPDHNDFMINI) == 0x49, "DMMEEFLCJEN.BPDHNDFMINI offset mismatch");
UNITYSDK_DIAG_POP
