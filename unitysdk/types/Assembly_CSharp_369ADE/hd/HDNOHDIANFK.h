#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define HDNOHDIANFK_CTOR_OFFSET UNITYSDK_OFFSET(0x176F0F20)
#define HDNOHDIANFK_HEAEPNABOLH_OFFSET UNITYSDK_OFFSET(0x176EFC40)
#define HDNOHDIANFK_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x176EFC50)
#define HDNOHDIANFK_GEBFPAIIEKO_OFFSET UNITYSDK_OFFSET(0x176EFCE0)
#define HDNOHDIANFK_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x176EFD40)
#define HDNOHDIANFK_KBKFDLLMAGE_OFFSET UNITYSDK_OFFSET(0x176EFFD0)
#define HDNOHDIANFK_KBEEOBAKHPN_OFFSET UNITYSDK_OFFSET(0x176F0130)
#define HDNOHDIANFK_OINBDMGFFJL_OFFSET_2 UNITYSDK_OFFSET(0x176F0850)
#define HDNOHDIANFK_ICECGHFPDCG_OFFSET UNITYSDK_OFFSET(0x176F0B20)
#define HDNOHDIANFK_ICLGCHLMJHC_OFFSET UNITYSDK_OFFSET(0x176F0EA0)

namespace offsets {
struct HDNOHDIANFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51427u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDNCNPJFGDF = 0x28u;
    static constexpr ::std::size_t kField_KFMLMAKKADN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F0F20u;
    static constexpr ::std::uintptr_t kRva_HEAEPNABOLH = 0x176EFC40u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x176EFC50u;
    static constexpr int kSlot_ABKBOGIGAEH = 5;
    static constexpr ::std::uintptr_t kRva_GEBFPAIIEKO = 0x176EFCE0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x176EFD40u;
    static constexpr ::std::uintptr_t kRva_KBKFDLLMAGE = 0x176EFFD0u;
    static constexpr ::std::uintptr_t kRva_KBEEOBAKHPN = 0x176F0130u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL_2 = 0x176F0850u;
    static constexpr ::std::uintptr_t kRva_ICECGHFPDCG = 0x176F0B20u;
    static constexpr ::std::uintptr_t kRva_ICLGCHLMJHC = 0x176F0EA0u;
    static constexpr int kSlot_ICLGCHLMJHC = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDNOHDIANFK_TypeDefinitionIndex = 51427u;
#pragma pack(push, 1)
class HDNOHDIANFK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::UnityEngine::Texture* MDNCNPJFGDF; // 0x28
    ::System::String* KFMLMAKKADN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOHDIANFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOHDIANFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEAEPNABOLH = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_HEAEPNABOLH { static constexpr ::std::uintptr_t rva = 0x176EFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEAEPNABOLH"; using Fn = Fn_HEAEPNABOLH; };
    ::UnityEngine::Texture* HEAEPNABOLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOHDIANFK_HEAEPNABOLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOHDIANFK_HEAEPNABOLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x176EFC50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOHDIANFK_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOHDIANFK_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GEBFPAIIEKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEBFPAIIEKO { static constexpr ::std::uintptr_t rva = 0x176EFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEBFPAIIEKO"; using Fn = Fn_GEBFPAIIEKO; };
    ::System::Void GEBFPAIIEKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOHDIANFK_GEBFPAIIEKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOHDIANFK_GEBFPAIIEKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::EnviromentSystemV2Space::GradientCurveAsset*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x176EFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::EnviromentSystemV2Space::GradientCurveAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOHDIANFK_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::GradientCurveAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOHDIANFK_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBKFDLLMAGE = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_KBKFDLLMAGE { static constexpr ::std::uintptr_t rva = 0x176EFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBKFDLLMAGE"; using Fn = Fn_KBKFDLLMAGE; };
    ::System::Void KBKFDLLMAGE(::UnityEngine::Texture2D* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Color a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOHDIANFK_KBKFDLLMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOHDIANFK_KBKFDLLMAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KBEEOBAKHPN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KBEEOBAKHPN { static constexpr ::std::uintptr_t rva = 0x176F0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBEEOBAKHPN"; using Fn = Fn_KBEEOBAKHPN; };
    ::System::Void KBEEOBAKHPN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOHDIANFK_KBEEOBAKHPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOHDIANFK_KBEEOBAKHPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL_2 = ::System::Void (*)(void*, ::Il2CppList<::System::Single>*, ::Il2CppList<::UnityEngine::Gradient*>*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL_2 { static constexpr ::std::uintptr_t rva = 0x176F0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL_2; };
    ::System::Void OINBDMGFFJL_2(::Il2CppList<::System::Single>* a1, ::Il2CppList<::UnityEngine::Gradient*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOHDIANFK_OINBDMGFFJL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Single>*, ::Il2CppList<::UnityEngine::Gradient*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOHDIANFK_OINBDMGFFJL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICECGHFPDCG = ::UnityEngine::Gradient* (*)(void*, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICECGHFPDCG { static constexpr ::std::uintptr_t rva = 0x176F0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICECGHFPDCG"; using Fn = Fn_ICECGHFPDCG; };
    ::UnityEngine::Gradient* ICECGHFPDCG(::UnityEngine::Gradient* a1, ::UnityEngine::Gradient* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOHDIANFK_ICECGHFPDCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOHDIANFK_ICECGHFPDCG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLGCHLMJHC = ::UnityEngine::Gradient* (*)(void*, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICLGCHLMJHC { static constexpr ::std::uintptr_t rva = 0x176F0EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ICLGCHLMJHC"; using Fn = Fn_ICLGCHLMJHC; };
    ::UnityEngine::Gradient* ICLGCHLMJHC(::UnityEngine::Gradient* a1, ::UnityEngine::Gradient* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOHDIANFK_ICLGCHLMJHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOHDIANFK_ICLGCHLMJHC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Gradient* CallVirtual_ICLGCHLMJHC(::UnityEngine::Gradient* a1, ::UnityEngine::Gradient* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Gradient*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDNOHDIANFK) == 0x38, "HDNOHDIANFK size mismatch");
static_assert(offsetof(HDNOHDIANFK, MDNCNPJFGDF) == 0x28, "HDNOHDIANFK.MDNCNPJFGDF offset mismatch");
static_assert(offsetof(HDNOHDIANFK, KFMLMAKKADN) == 0x30, "HDNOHDIANFK.KFMLMAKKADN offset mismatch");
UNITYSDK_DIAG_POP
