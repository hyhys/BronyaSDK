#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_CTOR_OFFSET UNITYSDK_OFFSET(0xF4F5D80)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_JNKONNECDKK_OFFSET UNITYSDK_OFFSET(0xF4FEC20)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_JMJMCEOFKLF_OFFSET UNITYSDK_OFFSET(0xF4FEB50)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_PKOBEBNNEDA_OFFSET UNITYSDK_OFFSET(0xF4FEBE0)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_BDEEMBKOBFJ_OFFSET UNITYSDK_OFFSET(0xF4FEB90)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xF4FBEE0)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_GDKICCOEHEG_OFFSET UNITYSDK_OFFSET(0xF4F0560)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xF4F6680)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_MPNEPIGKJOG_OFFSET UNITYSDK_OFFSET(0xF4FBF20)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_BAKIJBBMPDI_OFFSET UNITYSDK_OFFSET(0xF4EEC60)
#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_CTOR_G_GETFORMAT_13_0_OFFSET UNITYSDK_OFFSET(0xF4FF980)

namespace RPG::Client {
namespace offsets {
struct SimpleTextManagerMono__PFEPEAGNFNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75944u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMBNAHJNIHN = 0x10u;
    static constexpr ::std::size_t kField_ABNOBMLHDKA = 0x18u;
    static constexpr ::std::size_t kField_DCCCJFAHOJF = 0x20u;
    static constexpr ::std::size_t kField_DEABLIDBINA = 0x24u;
    static constexpr ::std::size_t kField_NJHHGCPPHEB = 0x28u;
    static constexpr ::std::size_t kField_POGILOGNKJF = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4F5D80u;
    static constexpr ::std::uintptr_t kRva_JNKONNECDKK = 0xF4FEC20u;
    static constexpr ::std::uintptr_t kRva_JMJMCEOFKLF = 0xF4FEB50u;
    static constexpr ::std::uintptr_t kRva_PKOBEBNNEDA = 0xF4FEBE0u;
    static constexpr ::std::uintptr_t kRva_BDEEMBKOBFJ = 0xF4FEB90u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xF4FBEE0u;
    static constexpr ::std::uintptr_t kRva_GDKICCOEHEG = 0xF4F0560u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xF4F6680u;
    static constexpr ::std::uintptr_t kRva_MPNEPIGKJOG = 0xF4FBF20u;
    static constexpr ::std::uintptr_t kRva_BAKIJBBMPDI = 0xF4EEC60u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_g_u_GetFormat_13_0 = 0xF4FF980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTextManagerMono__PFEPEAGNFNN_TypeDefinitionIndex = 75944u;
#pragma pack(push, 1)
class SimpleTextManagerMono__PFEPEAGNFNN : public ::Il2CppObject {
public:
    ::UnityEngine::RenderTexture* GMBNAHJNIHN; // 0x10
    ::Il2CppArray<::UnityEngine::UIVertex>* ABNOBMLHDKA; // 0x18
    ::System::Int32 DCCCJFAHOJF; // 0x20
    ::System::Single DEABLIDBINA; // 0x24
    ::System::Boolean NJHHGCPPHEB; // 0x28
    ::System::Boolean POGILOGNKJF; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4F5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNKONNECDKK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNKONNECDKK { static constexpr ::std::uintptr_t rva = 0xF4FEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNKONNECDKK"; using Fn = Fn_JNKONNECDKK; };
    ::System::Int32 JNKONNECDKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_JNKONNECDKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_JNKONNECDKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMJMCEOFKLF = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_JMJMCEOFKLF { static constexpr ::std::uintptr_t rva = 0xF4FEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJMCEOFKLF"; using Fn = Fn_JMJMCEOFKLF; };
    ::UnityEngine::Texture* JMJMCEOFKLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_JMJMCEOFKLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_JMJMCEOFKLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKOBEBNNEDA = ::Il2CppArray<::UnityEngine::UIVertex>* (*)(void*, const ::MethodInfo*);
    struct Hook_PKOBEBNNEDA { static constexpr ::std::uintptr_t rva = 0xF4FEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKOBEBNNEDA"; using Fn = Fn_PKOBEBNNEDA; };
    ::Il2CppArray<::UnityEngine::UIVertex>* PKOBEBNNEDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_PKOBEBNNEDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::UIVertex>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_PKOBEBNNEDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDEEMBKOBFJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BDEEMBKOBFJ { static constexpr ::std::uintptr_t rva = 0xF4FEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDEEMBKOBFJ"; using Fn = Fn_BDEEMBKOBFJ; };
    ::System::Single BDEEMBKOBFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_BDEEMBKOBFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_BDEEMBKOBFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xF4FBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDKICCOEHEG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GDKICCOEHEG { static constexpr ::std::uintptr_t rva = 0xF4F0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDKICCOEHEG"; using Fn = Fn_GDKICCOEHEG; };
    ::System::Boolean GDKICCOEHEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_GDKICCOEHEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_GDKICCOEHEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xF4F6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPNEPIGKJOG = ::System::Void (*)(void*, ::UnityEngine::Font*, ::System::Int32, ::RPG::Client::SimpleTextManagerMono*, const ::MethodInfo*);
    struct Hook_MPNEPIGKJOG { static constexpr ::std::uintptr_t rva = 0xF4FBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPNEPIGKJOG"; using Fn = Fn_MPNEPIGKJOG; };
    ::System::Void MPNEPIGKJOG(::UnityEngine::Font* a1, ::System::Int32 a2, ::RPG::Client::SimpleTextManagerMono* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_MPNEPIGKJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, ::System::Int32, ::RPG::Client::SimpleTextManagerMono*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_MPNEPIGKJOG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BAKIJBBMPDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAKIJBBMPDI { static constexpr ::std::uintptr_t rva = 0xF4EEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKIJBBMPDI"; using Fn = Fn_BAKIJBBMPDI; };
    ::System::Void BAKIJBBMPDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_BAKIJBBMPDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_BAKIJBBMPDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_g_u_GetFormat_13_0 = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(const ::MethodInfo*);
    struct Hook_u_u_ctor_g_u_GetFormat_13_0 { static constexpr ::std::uintptr_t rva = 0xF4FF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>g__GetFormat|13_0"; using Fn = Fn_u_u_ctor_g_u_GetFormat_13_0; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat u_u_ctor_g_u_GetFormat_13_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_CTOR_G_GETFORMAT_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_PFEPEAGNFNN_CTOR_G_GETFORMAT_13_0_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTextManagerMono__PFEPEAGNFNN) == 0x30, "SimpleTextManagerMono__PFEPEAGNFNN size mismatch");
static_assert(offsetof(SimpleTextManagerMono__PFEPEAGNFNN, GMBNAHJNIHN) == 0x10, "SimpleTextManagerMono__PFEPEAGNFNN.GMBNAHJNIHN offset mismatch");
static_assert(offsetof(SimpleTextManagerMono__PFEPEAGNFNN, ABNOBMLHDKA) == 0x18, "SimpleTextManagerMono__PFEPEAGNFNN.ABNOBMLHDKA offset mismatch");
static_assert(offsetof(SimpleTextManagerMono__PFEPEAGNFNN, DCCCJFAHOJF) == 0x20, "SimpleTextManagerMono__PFEPEAGNFNN.DCCCJFAHOJF offset mismatch");
static_assert(offsetof(SimpleTextManagerMono__PFEPEAGNFNN, DEABLIDBINA) == 0x24, "SimpleTextManagerMono__PFEPEAGNFNN.DEABLIDBINA offset mismatch");
static_assert(offsetof(SimpleTextManagerMono__PFEPEAGNFNN, NJHHGCPPHEB) == 0x28, "SimpleTextManagerMono__PFEPEAGNFNN.NJHHGCPPHEB offset mismatch");
static_assert(offsetof(SimpleTextManagerMono__PFEPEAGNFNN, POGILOGNKJF) == 0x29, "SimpleTextManagerMono__PFEPEAGNFNN.POGILOGNKJF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
