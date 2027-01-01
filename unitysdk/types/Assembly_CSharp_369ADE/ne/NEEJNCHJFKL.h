#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDMONJOAKHD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NEEJNCHJFKL_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD6DB0)
#define NEEJNCHJFKL_CIPJBBAOLBD_OFFSET UNITYSDK_OFFSET(0xCBD6E20)
#define NEEJNCHJFKL_BGBPEMJCGLH_OFFSET UNITYSDK_OFFSET(0xCBD6E80)
#define NEEJNCHJFKL_GETITEMLODLEVEL_OFFSET UNITYSDK_OFFSET(0xCBD70A0)
#define NEEJNCHJFKL_KMDFOAPFHCD_OFFSET UNITYSDK_OFFSET(0xCBD72A0)
#define NEEJNCHJFKL_FONPNGPBJON_OFFSET UNITYSDK_OFFSET(0xCBD7540)
#define NEEJNCHJFKL_BCKOGNJHGNO_OFFSET UNITYSDK_OFFSET(0xCBD77B0)
#define NEEJNCHJFKL_DLNPMBALEGG_OFFSET UNITYSDK_OFFSET(0xCBD7960)
#define NEEJNCHJFKL_CHECKSTREAMINGLOD_OFFSET UNITYSDK_OFFSET(0xCBD7CA0)
#define NEEJNCHJFKL_IIGEFJJHHPK_OFFSET UNITYSDK_OFFSET(0xCBD7D30)
#define NEEJNCHJFKL_CLFNMEELBCJ_OFFSET UNITYSDK_OFFSET(0xCBD7DA0)

namespace offsets {
struct NEEJNCHJFKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77150u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HEFGNIKHCLD = 0x290A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD6DB0u;
    static constexpr ::std::uintptr_t kRva_CIPJBBAOLBD = 0xCBD6E20u;
    static constexpr int kSlot_CIPJBBAOLBD = 44;
    static constexpr ::std::uintptr_t kRva_BGBPEMJCGLH = 0xCBD6E80u;
    static constexpr int kSlot_BGBPEMJCGLH = 45;
    static constexpr ::std::uintptr_t kRva_GetItemLodLevel = 0xCBD70A0u;
    static constexpr int kSlot_GetItemLodLevel = 66;
    static constexpr ::std::uintptr_t kRva_KMDFOAPFHCD = 0xCBD72A0u;
    static constexpr int kSlot_KMDFOAPFHCD = 61;
    static constexpr ::std::uintptr_t kRva_FONPNGPBJON = 0xCBD7540u;
    static constexpr int kSlot_FONPNGPBJON = 12;
    static constexpr ::std::uintptr_t kRva_BCKOGNJHGNO = 0xCBD77B0u;
    static constexpr ::std::uintptr_t kRva_DLNPMBALEGG = 0xCBD7960u;
    static constexpr ::std::uintptr_t kRva_CheckStreamingLod = 0xCBD7CA0u;
    static constexpr int kSlot_CheckStreamingLod = 40;
    static constexpr ::std::uintptr_t kRva_IIGEFJJHHPK = 0xCBD7D30u;
    static constexpr int kSlot_IIGEFJJHHPK = 41;
    static constexpr ::std::uintptr_t kRva_CLFNMEELBCJ = 0xCBD7DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEEJNCHJFKL_TypeDefinitionIndex = 77150u;
#pragma pack(push, 1)
class NEEJNCHJFKL : public ::GDMONJOAKHD {
public:
    using GrassMemoryClassifyTool = ::NEEJNCHJFKL__GrassMemoryClassifyTool;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NEEJNCHJFKL__GrassMemoryClassifyTool** StaticGet_HEFGNIKHCLD() noexcept {
        return reinterpret_cast<::NEEJNCHJFKL__GrassMemoryClassifyTool**>(::Il2CppClass::GetStaticFieldFromIndex(NEEJNCHJFKL_TypeDefinitionIndex, 0x290A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::OpenWorld::StreamingLayerDetail* a1, ::LJFHKAJPFNE* a2, ::KLEFGGIHGMI* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CIPJBBAOLBD = ::HPKACEPPPCA* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_CIPJBBAOLBD { static constexpr ::std::uintptr_t rva = 0xCBD6E20u; static constexpr int slot = 44; static constexpr ::std::string_view name = "CIPJBBAOLBD"; using Fn = Fn_CIPJBBAOLBD; };
    ::HPKACEPPPCA* CIPJBBAOLBD(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_CIPJBBAOLBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPKACEPPPCA* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_CIPJBBAOLBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HPKACEPPPCA* CallVirtual_CIPJBBAOLBD(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::HPKACEPPPCA*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_BGBPEMJCGLH = ::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BGBPEMJCGLH { static constexpr ::std::uintptr_t rva = 0xCBD6E80u; static constexpr int slot = 45; static constexpr ::std::string_view name = "BGBPEMJCGLH"; using Fn = Fn_BGBPEMJCGLH; };
    ::System::Boolean BGBPEMJCGLH(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_BGBPEMJCGLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_BGBPEMJCGLH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BGBPEMJCGLH(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45, a1, a2);
    }
    using Fn_GetItemLodLevel = ::System::Int32 (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetItemLodLevel { static constexpr ::std::uintptr_t rva = 0xCBD70A0u; static constexpr int slot = 66; static constexpr ::std::string_view name = "GetItemLodLevel"; using Fn = Fn_GetItemLodLevel; };
    ::System::Int32 GetItemLodLevel(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::RPG::Client::OpenWorld::StreamingItemData* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_GETITEMLODLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_GETITEMLODLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetItemLodLevel(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::RPG::Client::OpenWorld::StreamingItemData* a4, ::System::Int32 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 66, a1, a2, a3, a4, a5, a6);
    }
    using Fn_KMDFOAPFHCD = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_KMDFOAPFHCD { static constexpr ::std::uintptr_t rva = 0xCBD72A0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "KMDFOAPFHCD"; using Fn = Fn_KMDFOAPFHCD; };
    ::System::Void KMDFOAPFHCD(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_KMDFOAPFHCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_KMDFOAPFHCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KMDFOAPFHCD(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61, a1);
    }
    using Fn_FONPNGPBJON = ::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::System::Boolean, ::HPKACEPPPCA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FONPNGPBJON { static constexpr ::std::uintptr_t rva = 0xCBD7540u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FONPNGPBJON"; using Fn = Fn_FONPNGPBJON; };
    ::System::Void FONPNGPBJON(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::System::Boolean a3, ::HPKACEPPPCA* a4, ::RPG::Client::OpenWorld::StreamingItemData* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_FONPNGPBJON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::System::Boolean, ::HPKACEPPPCA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_FONPNGPBJON_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_FONPNGPBJON(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::System::Boolean a3, ::HPKACEPPPCA* a4, ::RPG::Client::OpenWorld::StreamingItemData* a5, ::Il2CppObject* a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4, a5, a6);
    }
    using Fn_BCKOGNJHGNO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BCKOGNJHGNO { static constexpr ::std::uintptr_t rva = 0xCBD77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKOGNJHGNO"; using Fn = Fn_BCKOGNJHGNO; };
    ::System::Single BCKOGNJHGNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_BCKOGNJHGNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_BCKOGNJHGNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLNPMBALEGG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DLNPMBALEGG { static constexpr ::std::uintptr_t rva = 0xCBD7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLNPMBALEGG"; using Fn = Fn_DLNPMBALEGG; };
    ::System::Single DLNPMBALEGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_DLNPMBALEGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_DLNPMBALEGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckStreamingLod = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_CheckStreamingLod { static constexpr ::std::uintptr_t rva = 0xCBD7CA0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "CheckStreamingLod"; using Fn = Fn_CheckStreamingLod; };
    ::System::Void CheckStreamingLod(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_CHECKSTREAMINGLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_CHECKSTREAMINGLOD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckStreamingLod(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single* a3, ::System::Single* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2, a3, a4);
    }
    using Fn_IIGEFJJHHPK = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_IIGEFJJHHPK { static constexpr ::std::uintptr_t rva = 0xCBD7D30u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IIGEFJJHHPK"; using Fn = Fn_IIGEFJJHHPK; };
    ::System::Boolean IIGEFJJHHPK(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_IIGEFJJHHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_IIGEFJJHHPK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IIGEFJJHHPK(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41, a1, a2, a3);
    }
    using Fn_CLFNMEELBCJ = ::NEEJNCHJFKL__GrassMemoryClassifyTool* (*)(const ::MethodInfo*);
    struct Hook_CLFNMEELBCJ { static constexpr ::std::uintptr_t rva = 0xCBD7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFNMEELBCJ"; using Fn = Fn_CLFNMEELBCJ; };
    static ::NEEJNCHJFKL__GrassMemoryClassifyTool* CLFNMEELBCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_CLFNMEELBCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEEJNCHJFKL__GrassMemoryClassifyTool* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_CLFNMEELBCJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEEJNCHJFKL) == 0x170, "NEEJNCHJFKL size mismatch");
UNITYSDK_DIAG_POP
