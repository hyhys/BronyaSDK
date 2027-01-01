#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectElementVisualBa.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_CTOR_OFFSET UNITYSDK_OFFSET(0xED2B2C0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0xED29FD0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_NECDHCIJKHM_OFFSET UNITYSDK_OFFSET(0xED2A0F0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_CLDKCDOGOBC_OFFSET UNITYSDK_OFFSET(0xED2A020)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_MNGDOFEDPPB_OFFSET UNITYSDK_OFFSET(0xED2A170)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementMatBlendTex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74009u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialIndex = 0x30u;
    static constexpr ::std::size_t kField_PropertyName = 0x38u;
    static constexpr ::std::size_t kField_IsSetStateTex = 0x40u;
    static constexpr ::std::size_t kField_StateTexPropertyName = 0x48u;
    static constexpr ::std::size_t kField_StateTex2PropertyName = 0x50u;
    static constexpr ::std::size_t kField_StateTexLerpValPropertyName = 0x58u;
    static constexpr ::std::size_t kField_m_IsInitPropertyID = 0x60u;
    static constexpr ::std::size_t kField_CustomPropertyID = 0x64u;
    static constexpr ::std::size_t kField_StateTexLerpValPropertyID = 0x68u;
    static constexpr ::std::size_t kField_StateTexPropertyID = 0x6Cu;
    static constexpr ::std::size_t kField_StateTex2PropertyID = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2B2C0u;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0xED29FD0u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
    static constexpr ::std::uintptr_t kRva_NECDHCIJKHM = 0xED2A0F0u;
    static constexpr ::std::uintptr_t kRva_CLDKCDOGOBC = 0xED2A020u;
    static constexpr ::std::uintptr_t kRva_MNGDOFEDPPB = 0xED2A170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffectElementMatBlendTex_TypeDefinitionIndex = 74009u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffectElementMatBlendTex : public ::RPG::Client::MusicVisualization_BeatEffectElementVisualBase {
public:
    ::System::Int32 MaterialIndex; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* PropertyName; // 0x38
    ::System::Boolean IsSetStateTex; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::String* StateTexPropertyName; // 0x48
    ::System::String* StateTex2PropertyName; // 0x50
    ::System::String* StateTexLerpValPropertyName; // 0x58
    ::System::Boolean m_IsInitPropertyID; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Int32 CustomPropertyID; // 0x64
    ::System::Int32 StateTexLerpValPropertyID; // 0x68
    ::System::Int32 StateTexPropertyID; // 0x6C
    ::System::Int32 StateTex2PropertyID; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0xED29FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::BOMMJNIPOLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NECDHCIJKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NECDHCIJKHM { static constexpr ::std::uintptr_t rva = 0xED2A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECDHCIJKHM"; using Fn = Fn_NECDHCIJKHM; };
    ::System::Void NECDHCIJKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_NECDHCIJKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_NECDHCIJKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLDKCDOGOBC = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_CLDKCDOGOBC { static constexpr ::std::uintptr_t rva = 0xED2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLDKCDOGOBC"; using Fn = Fn_CLDKCDOGOBC; };
    ::System::Void CLDKCDOGOBC(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_CLDKCDOGOBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_CLDKCDOGOBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGDOFEDPPB = ::System::Void (*)(void*, ::BOMMJNIPOLG*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MNGDOFEDPPB { static constexpr ::std::uintptr_t rva = 0xED2A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGDOFEDPPB"; using Fn = Fn_MNGDOFEDPPB; };
    ::System::Void MNGDOFEDPPB(::BOMMJNIPOLG* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_MNGDOFEDPPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTELEMENTMATBLENDTEX_MNGDOFEDPPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffectElementMatBlendTex) == 0x78, "MusicVisualization_BeatEffectElementMatBlendTex size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, MaterialIndex) == 0x30, "MusicVisualization_BeatEffectElementMatBlendTex.MaterialIndex offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, PropertyName) == 0x38, "MusicVisualization_BeatEffectElementMatBlendTex.PropertyName offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, IsSetStateTex) == 0x40, "MusicVisualization_BeatEffectElementMatBlendTex.IsSetStateTex offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, StateTexPropertyName) == 0x48, "MusicVisualization_BeatEffectElementMatBlendTex.StateTexPropertyName offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, StateTex2PropertyName) == 0x50, "MusicVisualization_BeatEffectElementMatBlendTex.StateTex2PropertyName offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, StateTexLerpValPropertyName) == 0x58, "MusicVisualization_BeatEffectElementMatBlendTex.StateTexLerpValPropertyName offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, m_IsInitPropertyID) == 0x60, "MusicVisualization_BeatEffectElementMatBlendTex.m_IsInitPropertyID offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, CustomPropertyID) == 0x64, "MusicVisualization_BeatEffectElementMatBlendTex.CustomPropertyID offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, StateTexLerpValPropertyID) == 0x68, "MusicVisualization_BeatEffectElementMatBlendTex.StateTexLerpValPropertyID offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, StateTexPropertyID) == 0x6C, "MusicVisualization_BeatEffectElementMatBlendTex.StateTexPropertyID offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectElementMatBlendTex, StateTex2PropertyID) == 0x70, "MusicVisualization_BeatEffectElementMatBlendTex.StateTex2PropertyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
