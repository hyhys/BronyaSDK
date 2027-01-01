#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIAdventureWaypointsSafeZone__EBorderShape.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7E6A20)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF7E4D00)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF7E4EC0)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_EDPHBFBNJMK_OFFSET UNITYSDK_OFFSET(0xF7E53C0)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_CMGAABHDJOO_OFFSET UNITYSDK_OFFSET(0xF7E6310)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_ABEEFEOPEFB_OFFSET UNITYSDK_OFFSET(0xF7E64E0)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_MILHAAJGBJF_OFFSET UNITYSDK_OFFSET(0xF7E6760)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_KNIDBFPCHDA_OFFSET UNITYSDK_OFFSET(0xF7E6650)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_NGEMGIPCFLL_OFFSET UNITYSDK_OFFSET(0xF7E63F0)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_LHHGBHAKNIB_OFFSET UNITYSDK_OFFSET(0xF7E6950)

namespace RPG::Client {
namespace offsets {
struct UIAdventureWaypointsSafeZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72237u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MarginLeft = 0x10u;
    static constexpr ::std::size_t kField_MarginRight = 0x14u;
    static constexpr ::std::size_t kField_MarginUp = 0x18u;
    static constexpr ::std::size_t kField_MarginDown = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsUsingOverrideMargin = 0x20u;
    static constexpr ::std::size_t kField_m_OriginMarginLeft = 0x24u;
    static constexpr ::std::size_t kField_m_OriginMarginRight = 0x28u;
    static constexpr ::std::size_t kField_m_OriginMarginUp = 0x2Cu;
    static constexpr ::std::size_t kField_m_OriginMarginDown = 0x30u;
    static constexpr ::std::size_t kField_BorderShape = 0x34u;
    static constexpr ::std::size_t kField_CornerRadius = 0x38u;
    static constexpr ::std::size_t kField_m_CanvasRectTrans = 0x40u;
    static constexpr ::std::size_t kField_m_MarginLRUD = 0x48u;
    static constexpr ::std::size_t kField_m_CanvasSize = 0x58u;
    static constexpr ::std::size_t kField_m_CanvasLB = 0x60u;
    static constexpr ::std::size_t kField_m_CanvasRT = 0x68u;
    static constexpr ::std::size_t kField_m_CanvasRatioHW = 0x70u;
    static constexpr ::std::size_t kField_m_CornerRadiusInCanvas = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7E6A20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF7E4D00u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF7E4EC0u;
    static constexpr ::std::uintptr_t kRva_EDPHBFBNJMK = 0xF7E53C0u;
    static constexpr ::std::uintptr_t kRva_CMGAABHDJOO = 0xF7E6310u;
    static constexpr ::std::uintptr_t kRva_ABEEFEOPEFB = 0xF7E64E0u;
    static constexpr ::std::uintptr_t kRva_MILHAAJGBJF = 0xF7E6760u;
    static constexpr ::std::uintptr_t kRva_KNIDBFPCHDA = 0xF7E6650u;
    static constexpr ::std::uintptr_t kRva_NGEMGIPCFLL = 0xF7E63F0u;
    static constexpr ::std::uintptr_t kRva_LHHGBHAKNIB = 0xF7E6950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdventureWaypointsSafeZone_TypeDefinitionIndex = 72237u;
#pragma pack(push, 1)
class UIAdventureWaypointsSafeZone : public ::Il2CppObject {
public:
    using EBorderShape = ::RPG::Client::UIAdventureWaypointsSafeZone__EBorderShape;
    ::System::Single MarginLeft; // 0x10
    ::System::Single MarginRight; // 0x14
    ::System::Single MarginUp; // 0x18
    ::System::Single MarginDown; // 0x1C
    ::System::Boolean m_IsUsingOverrideMargin; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single m_OriginMarginLeft; // 0x24
    ::System::Single m_OriginMarginRight; // 0x28
    ::System::Single m_OriginMarginUp; // 0x2C
    ::System::Single m_OriginMarginDown; // 0x30
    ::RPG::Client::UIAdventureWaypointsSafeZone__EBorderShape BorderShape; // 0x34
    ::System::Single CornerRadius; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::RectTransform* m_CanvasRectTrans; // 0x40
    ::UnityEngine::Vector4 m_MarginLRUD; // 0x48
    ::UnityEngine::Vector2 m_CanvasSize; // 0x58
    ::UnityEngine::Vector2 m_CanvasLB; // 0x60
    ::UnityEngine::Vector2 m_CanvasRT; // 0x68
    ::System::Single m_CanvasRatioHW; // 0x70
    ::System::Single m_CornerRadiusInCanvas; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7E6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF7E4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF7E4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDPHBFBNJMK = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Vector3*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_EDPHBFBNJMK { static constexpr ::std::uintptr_t rva = 0xF7E53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDPHBFBNJMK"; using Fn = Fn_EDPHBFBNJMK; };
    ::System::Boolean EDPHBFBNJMK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Camera* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_EDPHBFBNJMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Vector3*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_EDPHBFBNJMK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CMGAABHDJOO = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CMGAABHDJOO { static constexpr ::std::uintptr_t rva = 0xF7E6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMGAABHDJOO"; using Fn = Fn_CMGAABHDJOO; };
    ::System::Void CMGAABHDJOO(::System::Boolean a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_CMGAABHDJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_CMGAABHDJOO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ABEEFEOPEFB = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ABEEFEOPEFB { static constexpr ::std::uintptr_t rva = 0xF7E64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABEEFEOPEFB"; using Fn = Fn_ABEEFEOPEFB; };
    ::UnityEngine::Vector2 ABEEFEOPEFB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_ABEEFEOPEFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_ABEEFEOPEFB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MILHAAJGBJF = ::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_MILHAAJGBJF { static constexpr ::std::uintptr_t rva = 0xF7E6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILHAAJGBJF"; using Fn = Fn_MILHAAJGBJF; };
    ::System::Boolean MILHAAJGBJF(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_MILHAAJGBJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_MILHAAJGBJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNIDBFPCHDA = ::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_KNIDBFPCHDA { static constexpr ::std::uintptr_t rva = 0xF7E6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNIDBFPCHDA"; using Fn = Fn_KNIDBFPCHDA; };
    ::System::Boolean KNIDBFPCHDA(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_KNIDBFPCHDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_KNIDBFPCHDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGEMGIPCFLL = ::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NGEMGIPCFLL { static constexpr ::std::uintptr_t rva = 0xF7E63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGEMGIPCFLL"; using Fn = Fn_NGEMGIPCFLL; };
    ::System::Boolean NGEMGIPCFLL(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_NGEMGIPCFLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_NGEMGIPCFLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHHGBHAKNIB = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_LHHGBHAKNIB { static constexpr ::std::uintptr_t rva = 0xF7E6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHGBHAKNIB"; using Fn = Fn_LHHGBHAKNIB; };
    ::System::Void LHHGBHAKNIB(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_LHHGBHAKNIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSSAFEZONE_LHHGBHAKNIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdventureWaypointsSafeZone) == 0x78, "UIAdventureWaypointsSafeZone size mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, MarginLeft) == 0x10, "UIAdventureWaypointsSafeZone.MarginLeft offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, MarginRight) == 0x14, "UIAdventureWaypointsSafeZone.MarginRight offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, MarginUp) == 0x18, "UIAdventureWaypointsSafeZone.MarginUp offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, MarginDown) == 0x1C, "UIAdventureWaypointsSafeZone.MarginDown offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_IsUsingOverrideMargin) == 0x20, "UIAdventureWaypointsSafeZone.m_IsUsingOverrideMargin offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_OriginMarginLeft) == 0x24, "UIAdventureWaypointsSafeZone.m_OriginMarginLeft offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_OriginMarginRight) == 0x28, "UIAdventureWaypointsSafeZone.m_OriginMarginRight offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_OriginMarginUp) == 0x2C, "UIAdventureWaypointsSafeZone.m_OriginMarginUp offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_OriginMarginDown) == 0x30, "UIAdventureWaypointsSafeZone.m_OriginMarginDown offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, BorderShape) == 0x34, "UIAdventureWaypointsSafeZone.BorderShape offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, CornerRadius) == 0x38, "UIAdventureWaypointsSafeZone.CornerRadius offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_CanvasRectTrans) == 0x40, "UIAdventureWaypointsSafeZone.m_CanvasRectTrans offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_MarginLRUD) == 0x48, "UIAdventureWaypointsSafeZone.m_MarginLRUD offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_CanvasSize) == 0x58, "UIAdventureWaypointsSafeZone.m_CanvasSize offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_CanvasLB) == 0x60, "UIAdventureWaypointsSafeZone.m_CanvasLB offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_CanvasRT) == 0x68, "UIAdventureWaypointsSafeZone.m_CanvasRT offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_CanvasRatioHW) == 0x70, "UIAdventureWaypointsSafeZone.m_CanvasRatioHW offset mismatch");
static_assert(offsetof(UIAdventureWaypointsSafeZone, m_CornerRadiusInCanvas) == 0x74, "UIAdventureWaypointsSafeZone.m_CornerRadiusInCanvas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
