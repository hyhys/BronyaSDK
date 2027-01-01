#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLOATINGOBJECTBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x17366800)
#define FLOATINGOBJECTBUFFER_GET_SIMPARTICLECOUNT_OFFSET UNITYSDK_OFFSET(0x173657F0)
#define FLOATINGOBJECTBUFFER_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17365840)
#define FLOATINGOBJECTBUFFER_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17365D30)
#define FLOATINGOBJECTBUFFER_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17365F10)
#define FLOATINGOBJECTBUFFER_DEIPBJJNANM_OFFSET UNITYSDK_OFFSET(0x17365F70)
#define FLOATINGOBJECTBUFFER_DCOLDGOPDNF_OFFSET UNITYSDK_OFFSET(0x17365FC0)
#define FLOATINGOBJECTBUFFER_MAIJBFIEGCN_OFFSET UNITYSDK_OFFSET(0x17366010)
#define FLOATINGOBJECTBUFFER_CIKFKBNFOLB_OFFSET UNITYSDK_OFFSET(0x17366050)
#define FLOATINGOBJECTBUFFER_EOPJJANHHFL_OFFSET UNITYSDK_OFFSET(0x17366470)
#define FLOATINGOBJECTBUFFER_HJGPGKDHLDG_OFFSET UNITYSDK_OFFSET(0x17366620)
#define FLOATINGOBJECTBUFFER_FONEMEIFAGH_OFFSET UNITYSDK_OFFSET(0x17366660)
#define FLOATINGOBJECTBUFFER_CEFJHFJCHAG_OFFSET UNITYSDK_OFFSET(0x173666B0)
#define FLOATINGOBJECTBUFFER_IKDDDKELENO_OFFSET UNITYSDK_OFFSET(0x17366730)
#define FLOATINGOBJECTBUFFER_ADMHFFKLJAG_OFFSET UNITYSDK_OFFSET(0x173667B0)

namespace offsets {
struct FloatingObjectBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49369u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderTextures = 0x10u;
    static constexpr ::std::size_t kField_textureStage = 0x18u;
    static constexpr ::std::size_t kField_simParticlesRaw = 0x20u;
    static constexpr ::std::size_t kField_id = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17366800u;
    static constexpr ::std::uintptr_t kRva_get_SimParticleCount = 0x173657F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17365840u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x17365D30u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17365F10u;
    static constexpr ::std::uintptr_t kRva_DEIPBJJNANM = 0x17365F70u;
    static constexpr ::std::uintptr_t kRva_DCOLDGOPDNF = 0x17365FC0u;
    static constexpr ::std::uintptr_t kRva_MAIJBFIEGCN = 0x17366010u;
    static constexpr ::std::uintptr_t kRva_CIKFKBNFOLB = 0x17366050u;
    static constexpr ::std::uintptr_t kRva_EOPJJANHHFL = 0x17366470u;
    static constexpr ::std::uintptr_t kRva_HJGPGKDHLDG = 0x17366620u;
    static constexpr ::std::uintptr_t kRva_FONEMEIFAGH = 0x17366660u;
    static constexpr ::std::uintptr_t kRva_CEFJHFJCHAG = 0x173666B0u;
    static constexpr ::std::uintptr_t kRva_IKDDDKELENO = 0x17366730u;
    static constexpr ::std::uintptr_t kRva_ADMHFFKLJAG = 0x173667B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatingObjectBuffer_TypeDefinitionIndex = 49369u;
#pragma pack(push, 1)
class FloatingObjectBuffer : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Texture*>* renderTextures; // 0x10
    ::UnityEngine::Texture2D* textureStage; // 0x18
    ::Il2CppList<::FloatingProxyParticle>* simParticlesRaw; // 0x20
    ::System::Int32 id; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17366800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimParticleCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimParticleCount { static constexpr ::std::uintptr_t rva = 0x173657F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimParticleCount"; using Fn = Fn_get_SimParticleCount; };
    ::System::Int32 get_SimParticleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_GET_SIMPARTICLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_GET_SIMPARTICLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17365840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x17365D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17365F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEIPBJJNANM = ::System::Void (*)(void*, ::WaveFloating*, const ::MethodInfo*);
    struct Hook_DEIPBJJNANM { static constexpr ::std::uintptr_t rva = 0x17365F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEIPBJJNANM"; using Fn = Fn_DEIPBJJNANM; };
    ::System::Void DEIPBJJNANM(::WaveFloating* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_DEIPBJJNANM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::WaveFloating*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_DEIPBJJNANM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCOLDGOPDNF = ::System::Void (*)(void*, ::WaveFloating*, const ::MethodInfo*);
    struct Hook_DCOLDGOPDNF { static constexpr ::std::uintptr_t rva = 0x17365FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOLDGOPDNF"; using Fn = Fn_DCOLDGOPDNF; };
    ::System::Void DCOLDGOPDNF(::WaveFloating* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_DCOLDGOPDNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::WaveFloating*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_DCOLDGOPDNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAIJBFIEGCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAIJBFIEGCN { static constexpr ::std::uintptr_t rva = 0x17366010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAIJBFIEGCN"; using Fn = Fn_MAIJBFIEGCN; };
    ::System::Void MAIJBFIEGCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_MAIJBFIEGCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_MAIJBFIEGCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIKFKBNFOLB = ::System::Void (*)(void*, ::Il2CppList<::FloatingProxyParticle>*, const ::MethodInfo*);
    struct Hook_CIKFKBNFOLB { static constexpr ::std::uintptr_t rva = 0x17366050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIKFKBNFOLB"; using Fn = Fn_CIKFKBNFOLB; };
    ::System::Void CIKFKBNFOLB(::Il2CppList<::FloatingProxyParticle>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_CIKFKBNFOLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FloatingProxyParticle>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_CIKFKBNFOLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOPJJANHHFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOPJJANHHFL { static constexpr ::std::uintptr_t rva = 0x17366470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPJJANHHFL"; using Fn = Fn_EOPJJANHHFL; };
    ::System::Void EOPJJANHHFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_EOPJJANHHFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_EOPJJANHHFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJGPGKDHLDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJGPGKDHLDG { static constexpr ::std::uintptr_t rva = 0x17366620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJGPGKDHLDG"; using Fn = Fn_HJGPGKDHLDG; };
    ::System::Void HJGPGKDHLDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_HJGPGKDHLDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_HJGPGKDHLDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FONEMEIFAGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FONEMEIFAGH { static constexpr ::std::uintptr_t rva = 0x17366660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FONEMEIFAGH"; using Fn = Fn_FONEMEIFAGH; };
    ::System::Void FONEMEIFAGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_FONEMEIFAGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_FONEMEIFAGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEFJHFJCHAG = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_CEFJHFJCHAG { static constexpr ::std::uintptr_t rva = 0x173666B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEFJHFJCHAG"; using Fn = Fn_CEFJHFJCHAG; };
    ::UnityEngine::Texture* CEFJHFJCHAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_CEFJHFJCHAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_CEFJHFJCHAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKDDDKELENO = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_IKDDDKELENO { static constexpr ::std::uintptr_t rva = 0x17366730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKDDDKELENO"; using Fn = Fn_IKDDDKELENO; };
    ::UnityEngine::Texture* IKDDDKELENO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_IKDDDKELENO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_IKDDDKELENO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADMHFFKLJAG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ADMHFFKLJAG { static constexpr ::std::uintptr_t rva = 0x173667B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADMHFFKLJAG"; using Fn = Fn_ADMHFFKLJAG; };
    ::System::Int32 ADMHFFKLJAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGOBJECTBUFFER_ADMHFFKLJAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGOBJECTBUFFER_ADMHFFKLJAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatingObjectBuffer) == 0x30, "FloatingObjectBuffer size mismatch");
static_assert(offsetof(FloatingObjectBuffer, renderTextures) == 0x10, "FloatingObjectBuffer.renderTextures offset mismatch");
static_assert(offsetof(FloatingObjectBuffer, textureStage) == 0x18, "FloatingObjectBuffer.textureStage offset mismatch");
static_assert(offsetof(FloatingObjectBuffer, simParticlesRaw) == 0x20, "FloatingObjectBuffer.simParticlesRaw offset mismatch");
static_assert(offsetof(FloatingObjectBuffer, id) == 0x28, "FloatingObjectBuffer.id offset mismatch");
UNITYSDK_DIAG_POP
