#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BLDKPADGMOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD76B0)
#define BLDKPADGMOJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAD7710)
#define BLDKPADGMOJ_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCAD68E0)
#define BLDKPADGMOJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCAD6BF0)
#define BLDKPADGMOJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCAD71D0)
#define BLDKPADGMOJ_BPAGENONDNL_OFFSET UNITYSDK_OFFSET(0xCAD7260)
#define BLDKPADGMOJ_ELBHEDGCLGE_OFFSET UNITYSDK_OFFSET(0xCAD7470)
#define BLDKPADGMOJ_FIDFGDIKNJO_OFFSET UNITYSDK_OFFSET(0xCAD75E0)
#define BLDKPADGMOJ_FGNEDBFODMO_OFFSET UNITYSDK_OFFSET(0xCAD6DC0)
#define BLDKPADGMOJ_FMPJNNLKPHM_OFFSET UNITYSDK_OFFSET(0xCAD73E0)

namespace offsets {
struct BLDKPADGMOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85404u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x10u;
    static constexpr ::std::size_t kField_OIFKLJACCPG = 0x18u;
    static constexpr ::std::size_t kField_GBPGADIEINF = 0x20u;
    static constexpr ::std::size_t kField_FEECGHPBFKN = 0x21u;
    static constexpr ::std::size_t kField_KFEJGBAKKEF = 0x24u;
    static constexpr ::std::uint32_t kStatic_LJFPBMIPPPK = 0x14800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD76B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAD7710u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCAD68E0u;
    static constexpr int kSlot_OINBDMGFFJL = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCAD6BF0u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCAD71D0u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
    static constexpr ::std::uintptr_t kRva_BPAGENONDNL = 0xCAD7260u;
    static constexpr ::std::uintptr_t kRva_ELBHEDGCLGE = 0xCAD7470u;
    static constexpr ::std::uintptr_t kRva_FIDFGDIKNJO = 0xCAD75E0u;
    static constexpr ::std::uintptr_t kRva_FGNEDBFODMO = 0xCAD6DC0u;
    static constexpr ::std::uintptr_t kRva_FMPJNNLKPHM = 0xCAD73E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLDKPADGMOJ_TypeDefinitionIndex = 85404u;
#pragma pack(push, 1)
class BLDKPADGMOJ : public ::Il2CppObject {
public:
    ::ILCGHLHKHDE* NHJIMBADBEN; // 0x10
    ::UnityEngine::RectTransform* OIFKLJACCPG; // 0x18
    ::System::Boolean GBPGADIEINF; // 0x20
    ::System::Boolean FEECGHPBFKN; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::UnityEngine::Vector2 KFEJGBAKKEF; // 0x24
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_LJFPBMIPPPK() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(BLDKPADGMOJ_TypeDefinitionIndex, 0x14800u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDKPADGMOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDKPADGMOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAD7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDKPADGMOJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDKPADGMOJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::FGPFBKDIOEL*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCAD68E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::FGPFBKDIOEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDKPADGMOJ_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGPFBKDIOEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDKPADGMOJ_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OINBDMGFFJL(::FGPFBKDIOEL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCAD6BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDKPADGMOJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDKPADGMOJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCAD71D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDKPADGMOJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDKPADGMOJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BPAGENONDNL = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_BPAGENONDNL { static constexpr ::std::uintptr_t rva = 0xCAD7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPAGENONDNL"; using Fn = Fn_BPAGENONDNL; };
    ::System::Void BPAGENONDNL(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDKPADGMOJ_BPAGENONDNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDKPADGMOJ_BPAGENONDNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELBHEDGCLGE = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_ELBHEDGCLGE { static constexpr ::std::uintptr_t rva = 0xCAD7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELBHEDGCLGE"; using Fn = Fn_ELBHEDGCLGE; };
    ::System::Void ELBHEDGCLGE(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDKPADGMOJ_ELBHEDGCLGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDKPADGMOJ_ELBHEDGCLGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIDFGDIKNJO = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_FIDFGDIKNJO { static constexpr ::std::uintptr_t rva = 0xCAD75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDFGDIKNJO"; using Fn = Fn_FIDFGDIKNJO; };
    ::System::Void FIDFGDIKNJO(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDKPADGMOJ_FIDFGDIKNJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDKPADGMOJ_FIDFGDIKNJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGNEDBFODMO = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_FGNEDBFODMO { static constexpr ::std::uintptr_t rva = 0xCAD6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGNEDBFODMO"; using Fn = Fn_FGNEDBFODMO; };
    ::System::Boolean FGNEDBFODMO(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDKPADGMOJ_FGNEDBFODMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDKPADGMOJ_FGNEDBFODMO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMPJNNLKPHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPJNNLKPHM { static constexpr ::std::uintptr_t rva = 0xCAD73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPJNNLKPHM"; using Fn = Fn_FMPJNNLKPHM; };
    ::System::Void FMPJNNLKPHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDKPADGMOJ_FMPJNNLKPHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDKPADGMOJ_FMPJNNLKPHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLDKPADGMOJ) == 0x30, "BLDKPADGMOJ size mismatch");
static_assert(offsetof(BLDKPADGMOJ, NHJIMBADBEN) == 0x10, "BLDKPADGMOJ.NHJIMBADBEN offset mismatch");
static_assert(offsetof(BLDKPADGMOJ, OIFKLJACCPG) == 0x18, "BLDKPADGMOJ.OIFKLJACCPG offset mismatch");
static_assert(offsetof(BLDKPADGMOJ, GBPGADIEINF) == 0x20, "BLDKPADGMOJ.GBPGADIEINF offset mismatch");
static_assert(offsetof(BLDKPADGMOJ, FEECGHPBFKN) == 0x21, "BLDKPADGMOJ.FEECGHPBFKN offset mismatch");
static_assert(offsetof(BLDKPADGMOJ, KFEJGBAKKEF) == 0x24, "BLDKPADGMOJ.KFEJGBAKKEF offset mismatch");
UNITYSDK_DIAG_POP
