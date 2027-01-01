#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DecalPuzzleMethod.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DecalPuzzleRegionType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_DECALPUZZLEREGION_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA3AC0)
#define RPG_CLIENT_DECALPUZZLEREGION_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xDEA29F0)
#define RPG_CLIENT_DECALPUZZLEREGION_KPNNCCBJFEB_OFFSET UNITYSDK_OFFSET(0xDEA2C60)
#define RPG_CLIENT_DECALPUZZLEREGION_NFCAHCCDDKG_OFFSET UNITYSDK_OFFSET(0xDEA3170)
#define RPG_CLIENT_DECALPUZZLEREGION_HOMOONBONNJ_OFFSET UNITYSDK_OFFSET(0xDEA3410)
#define RPG_CLIENT_DECALPUZZLEREGION_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xDEA3480)
#define RPG_CLIENT_DECALPUZZLEREGION_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xDEA34E0)
#define RPG_CLIENT_DECALPUZZLEREGION_KCHLCLKNMKE_OFFSET UNITYSDK_OFFSET(0xDEA2A40)
#define RPG_CLIENT_DECALPUZZLEREGION_BHJOJHIHNOD_OFFSET UNITYSDK_OFFSET(0xDEA2F20)
#define RPG_CLIENT_DECALPUZZLEREGION_BMNNFDJNEDF_OFFSET UNITYSDK_OFFSET(0xDEA2FF0)
#define RPG_CLIENT_DECALPUZZLEREGION_CAFNBKMHDFD_OFFSET UNITYSDK_OFFSET(0xDEA3570)
#define RPG_CLIENT_DECALPUZZLEREGION_GKGIGLPJHFC_OFFSET UNITYSDK_OFFSET(0xDEA35E0)
#define RPG_CLIENT_DECALPUZZLEREGION_AFLIDIAPFGG_OFFSET UNITYSDK_OFFSET(0xDEA3650)
#define RPG_CLIENT_DECALPUZZLEREGION_KPDDICHAKIC_OFFSET UNITYSDK_OFFSET(0xDEA3320)
#define RPG_CLIENT_DECALPUZZLEREGION_ENLFEDMFBCA_OFFSET UNITYSDK_OFFSET(0xDEA3830)
#define RPG_CLIENT_DECALPUZZLEREGION_OKHEDIADOEC_OFFSET UNITYSDK_OFFSET(0xDEA39F0)

namespace RPG::Client {
namespace offsets {
struct DecalPuzzleRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71811u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Method = 0x10u;
    static constexpr ::std::size_t kField_DecalTypeList = 0x18u;
    static constexpr ::std::size_t kField_TargetRegionType = 0x20u;
    static constexpr ::std::size_t kField_TargetRectRegion = 0x24u;
    static constexpr ::std::size_t kField_TargetCircleRegionCenter = 0x34u;
    static constexpr ::std::size_t kField_TargetCircleRegionRadius = 0x3Cu;
    static constexpr ::std::size_t kField_DecalRegionType = 0x40u;
    static constexpr ::std::size_t kField_DecalSize = 0x44u;
    static constexpr ::std::size_t kField_DecalRadius = 0x48u;
    static constexpr ::std::size_t kField_MinFullRatio = 0x4Cu;
    static constexpr ::std::size_t kField_OverrideNeedCount = 0x50u;
    static constexpr ::std::size_t kField_DecalTestWidth = 0x54u;
    static constexpr ::std::size_t kField_ValidDecals = 0x58u;
    static constexpr ::std::size_t kField_ValidCount = 0x60u;
    static constexpr ::std::size_t kField_NeedCount = 0x64u;
    static constexpr ::std::size_t kField_m_Root = 0x68u;
    static constexpr ::std::size_t kField_m_EmptyRects = 0x70u;
    static constexpr ::std::size_t kField_m_SubRects = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA3AC0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xDEA29F0u;
    static constexpr ::std::uintptr_t kRva_KPNNCCBJFEB = 0xDEA2C60u;
    static constexpr ::std::uintptr_t kRva_NFCAHCCDDKG = 0xDEA3170u;
    static constexpr ::std::uintptr_t kRva_HOMOONBONNJ = 0xDEA3410u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xDEA3480u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xDEA34E0u;
    static constexpr ::std::uintptr_t kRva_KCHLCLKNMKE = 0xDEA2A40u;
    static constexpr ::std::uintptr_t kRva_BHJOJHIHNOD = 0xDEA2F20u;
    static constexpr ::std::uintptr_t kRva_BMNNFDJNEDF = 0xDEA2FF0u;
    static constexpr ::std::uintptr_t kRva_CAFNBKMHDFD = 0xDEA3570u;
    static constexpr ::std::uintptr_t kRva_GKGIGLPJHFC = 0xDEA35E0u;
    static constexpr ::std::uintptr_t kRva_AFLIDIAPFGG = 0xDEA3650u;
    static constexpr ::std::uintptr_t kRva_KPDDICHAKIC = 0xDEA3320u;
    static constexpr ::std::uintptr_t kRva_ENLFEDMFBCA = 0xDEA3830u;
    static constexpr ::std::uintptr_t kRva_OKHEDIADOEC = 0xDEA39F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecalPuzzleRegion_TypeDefinitionIndex = 71811u;
#pragma pack(push, 1)
class DecalPuzzleRegion : public ::Il2CppObject {
public:
    ::RPG::Client::DecalPuzzleMethod Method; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::System::Int32>* DecalTypeList; // 0x18
    ::RPG::Client::DecalPuzzleRegionType TargetRegionType; // 0x20
    ::UnityEngine::Rect TargetRectRegion; // 0x24
    ::UnityEngine::Vector2 TargetCircleRegionCenter; // 0x34
    ::System::Single TargetCircleRegionRadius; // 0x3C
    ::RPG::Client::DecalPuzzleRegionType DecalRegionType; // 0x40
    ::System::Single DecalSize; // 0x44
    ::System::Single DecalRadius; // 0x48
    ::System::Single MinFullRatio; // 0x4C
    ::System::Int32 OverrideNeedCount; // 0x50
    ::System::Single DecalTestWidth; // 0x54
    ::Il2CppList<::UnityEngine::GameObject*>* ValidDecals; // 0x58
    ::System::Int32 ValidCount; // 0x60
    ::System::Int32 NeedCount; // 0x64
    ::UnityEngine::Transform* m_Root; // 0x68
    ::Il2CppList<::UnityEngine::Rect>* m_EmptyRects; // 0x70
    ::Il2CppArray<::UnityEngine::Rect>* m_SubRects; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xDEA29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPNNCCBJFEB = ::System::Boolean (*)(void*, ::RPG::Client::FreeDecal*, const ::MethodInfo*);
    struct Hook_KPNNCCBJFEB { static constexpr ::std::uintptr_t rva = 0xDEA2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNNCCBJFEB"; using Fn = Fn_KPNNCCBJFEB; };
    ::System::Boolean KPNNCCBJFEB(::RPG::Client::FreeDecal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_KPNNCCBJFEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FreeDecal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_KPNNCCBJFEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFCAHCCDDKG = ::System::Boolean (*)(void*, ::RPG::Client::FreeDecal*, const ::MethodInfo*);
    struct Hook_NFCAHCCDDKG { static constexpr ::std::uintptr_t rva = 0xDEA3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCAHCCDDKG"; using Fn = Fn_NFCAHCCDDKG; };
    ::System::Boolean NFCAHCCDDKG(::RPG::Client::FreeDecal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_NFCAHCCDDKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FreeDecal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_NFCAHCCDDKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOMOONBONNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HOMOONBONNJ { static constexpr ::std::uintptr_t rva = 0xDEA3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMOONBONNJ"; using Fn = Fn_HOMOONBONNJ; };
    ::System::Boolean HOMOONBONNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_HOMOONBONNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_HOMOONBONNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xDEA3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xDEA34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCHLCLKNMKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCHLCLKNMKE { static constexpr ::std::uintptr_t rva = 0xDEA2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCHLCLKNMKE"; using Fn = Fn_KCHLCLKNMKE; };
    ::System::Void KCHLCLKNMKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_KCHLCLKNMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_KCHLCLKNMKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHJOJHIHNOD = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BHJOJHIHNOD { static constexpr ::std::uintptr_t rva = 0xDEA2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHJOJHIHNOD"; using Fn = Fn_BHJOJHIHNOD; };
    ::System::Boolean BHJOJHIHNOD(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_BHJOJHIHNOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_BHJOJHIHNOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMNNFDJNEDF = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BMNNFDJNEDF { static constexpr ::std::uintptr_t rva = 0xDEA2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMNNFDJNEDF"; using Fn = Fn_BMNNFDJNEDF; };
    ::System::Boolean BMNNFDJNEDF(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_BMNNFDJNEDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_BMNNFDJNEDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAFNBKMHDFD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CAFNBKMHDFD { static constexpr ::std::uintptr_t rva = 0xDEA3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAFNBKMHDFD"; using Fn = Fn_CAFNBKMHDFD; };
    ::System::Single CAFNBKMHDFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_CAFNBKMHDFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_CAFNBKMHDFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKGIGLPJHFC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GKGIGLPJHFC { static constexpr ::std::uintptr_t rva = 0xDEA35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGIGLPJHFC"; using Fn = Fn_GKGIGLPJHFC; };
    ::System::Single GKGIGLPJHFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_GKGIGLPJHFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_GKGIGLPJHFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFLIDIAPFGG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFLIDIAPFGG { static constexpr ::std::uintptr_t rva = 0xDEA3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFLIDIAPFGG"; using Fn = Fn_AFLIDIAPFGG; };
    ::System::Int32 AFLIDIAPFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_AFLIDIAPFGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_AFLIDIAPFGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPDDICHAKIC = ::UnityEngine::Rect (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_KPDDICHAKIC { static constexpr ::std::uintptr_t rva = 0xDEA3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPDDICHAKIC"; using Fn = Fn_KPDDICHAKIC; };
    ::UnityEngine::Rect KPDDICHAKIC(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_KPDDICHAKIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_KPDDICHAKIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENLFEDMFBCA = ::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_ENLFEDMFBCA { static constexpr ::std::uintptr_t rva = 0xDEA3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENLFEDMFBCA"; using Fn = Fn_ENLFEDMFBCA; };
    ::System::Void ENLFEDMFBCA(::UnityEngine::Rect a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_ENLFEDMFBCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_ENLFEDMFBCA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OKHEDIADOEC = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_OKHEDIADOEC { static constexpr ::std::uintptr_t rva = 0xDEA39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHEDIADOEC"; using Fn = Fn_OKHEDIADOEC; };
    ::System::Void OKHEDIADOEC(::UnityEngine::Vector2 a1, ::System::Single a2, ::UnityEngine::Color a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLEREGION_OKHEDIADOEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLEREGION_OKHEDIADOEC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecalPuzzleRegion) == 0x80, "DecalPuzzleRegion size mismatch");
static_assert(offsetof(DecalPuzzleRegion, Method) == 0x10, "DecalPuzzleRegion.Method offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, DecalTypeList) == 0x18, "DecalPuzzleRegion.DecalTypeList offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, TargetRegionType) == 0x20, "DecalPuzzleRegion.TargetRegionType offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, TargetRectRegion) == 0x24, "DecalPuzzleRegion.TargetRectRegion offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, TargetCircleRegionCenter) == 0x34, "DecalPuzzleRegion.TargetCircleRegionCenter offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, TargetCircleRegionRadius) == 0x3C, "DecalPuzzleRegion.TargetCircleRegionRadius offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, DecalRegionType) == 0x40, "DecalPuzzleRegion.DecalRegionType offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, DecalSize) == 0x44, "DecalPuzzleRegion.DecalSize offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, DecalRadius) == 0x48, "DecalPuzzleRegion.DecalRadius offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, MinFullRatio) == 0x4C, "DecalPuzzleRegion.MinFullRatio offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, OverrideNeedCount) == 0x50, "DecalPuzzleRegion.OverrideNeedCount offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, DecalTestWidth) == 0x54, "DecalPuzzleRegion.DecalTestWidth offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, ValidDecals) == 0x58, "DecalPuzzleRegion.ValidDecals offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, ValidCount) == 0x60, "DecalPuzzleRegion.ValidCount offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, NeedCount) == 0x64, "DecalPuzzleRegion.NeedCount offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, m_Root) == 0x68, "DecalPuzzleRegion.m_Root offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, m_EmptyRects) == 0x70, "DecalPuzzleRegion.m_EmptyRects offset mismatch");
static_assert(offsetof(DecalPuzzleRegion, m_SubRects) == 0x78, "DecalPuzzleRegion.m_SubRects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
