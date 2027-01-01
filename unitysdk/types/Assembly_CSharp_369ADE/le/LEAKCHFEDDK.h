#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEEOPFIMJEM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StreamingItemData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LEAKCHFEDDK_CTOR_OFFSET UNITYSDK_OFFSET(0xC62FB60)
#define LEAKCHFEDDK_MLHNJEGGOAI_OFFSET UNITYSDK_OFFSET(0xC630240)
#define LEAKCHFEDDK_GETBOUNDCENTER_OFFSET UNITYSDK_OFFSET(0xC6302B0)
#define LEAKCHFEDDK_GETBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0xC630330)
#define LEAKCHFEDDK_GETRECT_OFFSET UNITYSDK_OFFSET(0xC6303B0)
#define LEAKCHFEDDK_GETAPPLYSTREAMINGLAYER_OFFSET UNITYSDK_OFFSET(0xC630410)
#define LEAKCHFEDDK_IBNIJBDKBDD_OFFSET UNITYSDK_OFFSET(0xC630570)
#define LEAKCHFEDDK_GETPERSISTENTASSETPATH_OFFSET UNITYSDK_OFFSET(0xC6305B0)

namespace offsets {
struct LEAKCHFEDDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77148u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCEAKEDDIIF = 0xB8u;
    static constexpr ::std::size_t kField_NFEKIEANHJI = 0xC0u;
    static constexpr ::std::size_t kField_LBJEHIBFAJL = 0xC8u;
    static constexpr ::std::size_t kField_HLJINKCCGON = 0xCCu;
    static constexpr ::std::size_t kField_CKNIIAHDNHC = 0xCDu;
    static constexpr ::std::size_t kField_OELFHMCCBBD = 0xD0u;
    static constexpr ::std::size_t kField_KNHBFMOFBFC = 0xE0u;
    static constexpr ::std::size_t kField_FHDIAHDOFFC = 0xE4u;
    static constexpr ::std::uint32_t kStatic_MMADKOEOKOC = 0x82E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC62FB60u;
    static constexpr ::std::uintptr_t kRva_MLHNJEGGOAI = 0xC630240u;
    static constexpr ::std::uintptr_t kRva_GetBoundCenter = 0xC6302B0u;
    static constexpr int kSlot_GetBoundCenter = 6;
    static constexpr ::std::uintptr_t kRva_GetBoundSize = 0xC630330u;
    static constexpr int kSlot_GetBoundSize = 7;
    static constexpr ::std::uintptr_t kRva_GetRect = 0xC6303B0u;
    static constexpr int kSlot_GetRect = 8;
    static constexpr ::std::uintptr_t kRva_GetApplyStreamingLayer = 0xC630410u;
    static constexpr int kSlot_GetApplyStreamingLayer = 9;
    static constexpr ::std::uintptr_t kRva_IBNIJBDKBDD = 0xC630570u;
    static constexpr ::std::uintptr_t kRva_GetPersistentAssetPath = 0xC6305B0u;
    static constexpr int kSlot_GetPersistentAssetPath = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEAKCHFEDDK_TypeDefinitionIndex = 77148u;
#pragma pack(push, 1)
class LEAKCHFEDDK : public ::RPG::Client::OpenWorld::StreamingItemData {
public:
    ::KLEFGGIHGMI* NCEAKEDDIIF; // 0xB8
    ::RPG::GameCore::GrassData* NFEKIEANHJI; // 0xC0
    ::System::Single LBJEHIBFAJL; // 0xC8
    ::System::Boolean HLJINKCCGON; // 0xCC
    ::System::Byte CKNIIAHDNHC; // 0xCD
    ::std::uint8_t _pad_0xCE[0x2];
    ::UnityEngine::Rect OELFHMCCBBD; // 0xD0
    ::System::Single KNHBFMOFBFC; // 0xE0
    ::System::Single FHDIAHDOFFC; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_MMADKOEOKOC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LEAKCHFEDDK_TypeDefinitionIndex, 0x82E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, ::GEEOPFIMJEM, ::RPG::GameCore::LodTemplate*, ::RPG::GameCore::GrassData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC62FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BlockNodeConfig* a1, ::GEEOPFIMJEM a2, ::RPG::GameCore::LodTemplate* a3, ::RPG::GameCore::GrassData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAKCHFEDDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, ::GEEOPFIMJEM, ::RPG::GameCore::LodTemplate*, ::RPG::GameCore::GrassData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAKCHFEDDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MLHNJEGGOAI = ::System::Void (*)(::UnityEngine::Bounds, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*);
    struct Hook_MLHNJEGGOAI { static constexpr ::std::uintptr_t rva = 0xC630240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLHNJEGGOAI"; using Fn = Fn_MLHNJEGGOAI; };
    static ::System::Void MLHNJEGGOAI(::UnityEngine::Bounds a1, ::UnityEngine::Color a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAKCHFEDDK_MLHNJEGGOAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Bounds, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAKCHFEDDK_MLHNJEGGOAI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBoundCenter = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundCenter { static constexpr ::std::uintptr_t rva = 0xC6302B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetBoundCenter"; using Fn = Fn_GetBoundCenter; };
    ::UnityEngine::Vector3 GetBoundCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAKCHFEDDK_GETBOUNDCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAKCHFEDDK_GETBOUNDCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundCenter() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetBoundSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundSize { static constexpr ::std::uintptr_t rva = 0xC630330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBoundSize"; using Fn = Fn_GetBoundSize; };
    ::UnityEngine::Vector3 GetBoundSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAKCHFEDDK_GETBOUNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAKCHFEDDK_GETBOUNDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundSize() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetRect { static constexpr ::std::uintptr_t rva = 0xC6303B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRect"; using Fn = Fn_GetRect; };
    ::UnityEngine::Rect GetRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAKCHFEDDK_GETRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAKCHFEDDK_GETRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_GetRect() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetApplyStreamingLayer = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplyStreamingLayer { static constexpr ::std::uintptr_t rva = 0xC630410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetApplyStreamingLayer"; using Fn = Fn_GetApplyStreamingLayer; };
    ::System::String* GetApplyStreamingLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAKCHFEDDK_GETAPPLYSTREAMINGLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAKCHFEDDK_GETAPPLYSTREAMINGLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetApplyStreamingLayer() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IBNIJBDKBDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBNIJBDKBDD { static constexpr ::std::uintptr_t rva = 0xC630570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBNIJBDKBDD"; using Fn = Fn_IBNIJBDKBDD; };
    ::System::Void IBNIJBDKBDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAKCHFEDDK_IBNIJBDKBDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAKCHFEDDK_IBNIJBDKBDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPersistentAssetPath = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPersistentAssetPath { static constexpr ::std::uintptr_t rva = 0xC6305B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetPersistentAssetPath"; using Fn = Fn_GetPersistentAssetPath; };
    ::System::String* GetPersistentAssetPath(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAKCHFEDDK_GETPERSISTENTASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAKCHFEDDK_GETPERSISTENTASSETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetPersistentAssetPath(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEAKCHFEDDK) == 0xE8, "LEAKCHFEDDK size mismatch");
static_assert(offsetof(LEAKCHFEDDK, NCEAKEDDIIF) == 0xB8, "LEAKCHFEDDK.NCEAKEDDIIF offset mismatch");
static_assert(offsetof(LEAKCHFEDDK, NFEKIEANHJI) == 0xC0, "LEAKCHFEDDK.NFEKIEANHJI offset mismatch");
static_assert(offsetof(LEAKCHFEDDK, LBJEHIBFAJL) == 0xC8, "LEAKCHFEDDK.LBJEHIBFAJL offset mismatch");
static_assert(offsetof(LEAKCHFEDDK, HLJINKCCGON) == 0xCC, "LEAKCHFEDDK.HLJINKCCGON offset mismatch");
static_assert(offsetof(LEAKCHFEDDK, CKNIIAHDNHC) == 0xCD, "LEAKCHFEDDK.CKNIIAHDNHC offset mismatch");
static_assert(offsetof(LEAKCHFEDDK, OELFHMCCBBD) == 0xD0, "LEAKCHFEDDK.OELFHMCCBBD offset mismatch");
static_assert(offsetof(LEAKCHFEDDK, KNHBFMOFBFC) == 0xE0, "LEAKCHFEDDK.KNHBFMOFBFC offset mismatch");
static_assert(offsetof(LEAKCHFEDDK, FHDIAHDOFFC) == 0xE4, "LEAKCHFEDDK.FHDIAHDOFFC offset mismatch");
UNITYSDK_DIAG_POP
