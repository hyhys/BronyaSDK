#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_CTOR_OFFSET UNITYSDK_OFFSET(0xE8FA2B0)
#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_START_OFFSET UNITYSDK_OFFSET(0xE8F95B0)
#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8F97A0)
#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_OCMKLCNKLGM_OFFSET UNITYSDK_OFFSET(0xE8F9810)
#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_OHJMAIHAEMN_OFFSET UNITYSDK_OFFSET(0xE8F9F00)
#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_NOCOBHFINII_OFFSET UNITYSDK_OFFSET(0xE8F9690)
#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_BAMCIMHFBDC_OFFSET UNITYSDK_OFFSET(0xE8F96E0)
#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_PCFOGFABAFK_OFFSET UNITYSDK_OFFSET(0xE8FA290)
#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_OLOHOFOBKAI_OFFSET UNITYSDK_OFFSET(0xE8FA1D0)
#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_KDKGMBJALJJ_OFFSET UNITYSDK_OFFSET(0xE8FA230)
#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_FKBEMFDGEKC_OFFSET UNITYSDK_OFFSET(0xE8FA170)

namespace RPG::Client {
namespace offsets {
struct LoopListViewCircleSnapExtra_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72174u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFDJDHLLNFA = 0x18u;
    static constexpr ::std::size_t kField_MFNFNEMGFEO = 0x20u;
    static constexpr ::std::size_t kField_OMCCLONEMAK = 0x24u;
    static constexpr ::std::size_t kField_IBHGOKKLGLN = 0x28u;
    static constexpr ::std::size_t kField_m_CustomAnimationClipName = 0x30u;
    static constexpr ::std::size_t kField_m_ViewPort = 0x38u;
    static constexpr ::std::size_t kField_m_PCCenterOfCircle = 0x40u;
    static constexpr ::std::size_t kField_m_PCRadius = 0x48u;
    static constexpr ::std::size_t kField_m_PCShownCircleAngle = 0x4Cu;
    static constexpr ::std::size_t kField_m_MobileCenterOfCircle = 0x50u;
    static constexpr ::std::size_t kField_m_MobileRadius = 0x58u;
    static constexpr ::std::size_t kField_m_MobileShownCircleAngle = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8FA2B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE8F95B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8F97A0u;
    static constexpr ::std::uintptr_t kRva_OCMKLCNKLGM = 0xE8F9810u;
    static constexpr ::std::uintptr_t kRva_OHJMAIHAEMN = 0xE8F9F00u;
    static constexpr ::std::uintptr_t kRva_NOCOBHFINII = 0xE8F9690u;
    static constexpr ::std::uintptr_t kRva_BAMCIMHFBDC = 0xE8F96E0u;
    static constexpr ::std::uintptr_t kRva_PCFOGFABAFK = 0xE8FA290u;
    static constexpr ::std::uintptr_t kRva_OLOHOFOBKAI = 0xE8FA1D0u;
    static constexpr ::std::uintptr_t kRva_KDKGMBJALJJ = 0xE8FA230u;
    static constexpr ::std::uintptr_t kRva_FKBEMFDGEKC = 0xE8FA170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListViewCircleSnapExtra_TypeDefinitionIndex = 72174u;
#pragma pack(push, 1)
class LoopListViewCircleSnapExtra : public ::UnityEngine::MonoBehaviour {
public:
    ::SuperScrollView::LoopListView2* HFDJDHLLNFA; // 0x18
    ::System::Single MFNFNEMGFEO; // 0x20
    ::System::Single OMCCLONEMAK; // 0x24
    ::System::Single IBHGOKKLGLN; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* m_CustomAnimationClipName; // 0x30
    ::UnityEngine::RectTransform* m_ViewPort; // 0x38
    ::UnityEngine::Transform* m_PCCenterOfCircle; // 0x40
    ::System::Single m_PCRadius; // 0x48
    ::System::Single m_PCShownCircleAngle; // 0x4C
    ::UnityEngine::Transform* m_MobileCenterOfCircle; // 0x50
    ::System::Single m_MobileRadius; // 0x58
    ::System::Single m_MobileShownCircleAngle; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8FA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE8F95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8F97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCMKLCNKLGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCMKLCNKLGM { static constexpr ::std::uintptr_t rva = 0xE8F9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMKLCNKLGM"; using Fn = Fn_OCMKLCNKLGM; };
    ::System::Void OCMKLCNKLGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_OCMKLCNKLGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_OCMKLCNKLGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHJMAIHAEMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHJMAIHAEMN { static constexpr ::std::uintptr_t rva = 0xE8F9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHJMAIHAEMN"; using Fn = Fn_OHJMAIHAEMN; };
    ::System::Void OHJMAIHAEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_OHJMAIHAEMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_OHJMAIHAEMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOCOBHFINII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOCOBHFINII { static constexpr ::std::uintptr_t rva = 0xE8F9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOCOBHFINII"; using Fn = Fn_NOCOBHFINII; };
    ::System::Void NOCOBHFINII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_NOCOBHFINII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_NOCOBHFINII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAMCIMHFBDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAMCIMHFBDC { static constexpr ::std::uintptr_t rva = 0xE8F96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAMCIMHFBDC"; using Fn = Fn_BAMCIMHFBDC; };
    ::System::Void BAMCIMHFBDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_BAMCIMHFBDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_BAMCIMHFBDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCFOGFABAFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PCFOGFABAFK { static constexpr ::std::uintptr_t rva = 0xE8FA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFOGFABAFK"; using Fn = Fn_PCFOGFABAFK; };
    ::System::Boolean PCFOGFABAFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_PCFOGFABAFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_PCFOGFABAFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLOHOFOBKAI = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_OLOHOFOBKAI { static constexpr ::std::uintptr_t rva = 0xE8FA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLOHOFOBKAI"; using Fn = Fn_OLOHOFOBKAI; };
    ::UnityEngine::Transform* OLOHOFOBKAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_OLOHOFOBKAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_OLOHOFOBKAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDKGMBJALJJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KDKGMBJALJJ { static constexpr ::std::uintptr_t rva = 0xE8FA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKGMBJALJJ"; using Fn = Fn_KDKGMBJALJJ; };
    ::System::Single KDKGMBJALJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_KDKGMBJALJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_KDKGMBJALJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKBEMFDGEKC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FKBEMFDGEKC { static constexpr ::std::uintptr_t rva = 0xE8FA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKBEMFDGEKC"; using Fn = Fn_FKBEMFDGEKC; };
    ::System::Single FKBEMFDGEKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_FKBEMFDGEKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPEXTRA_FKBEMFDGEKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListViewCircleSnapExtra) == 0x60, "LoopListViewCircleSnapExtra size mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, HFDJDHLLNFA) == 0x18, "LoopListViewCircleSnapExtra.HFDJDHLLNFA offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, MFNFNEMGFEO) == 0x20, "LoopListViewCircleSnapExtra.MFNFNEMGFEO offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, OMCCLONEMAK) == 0x24, "LoopListViewCircleSnapExtra.OMCCLONEMAK offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, IBHGOKKLGLN) == 0x28, "LoopListViewCircleSnapExtra.IBHGOKKLGLN offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, m_CustomAnimationClipName) == 0x30, "LoopListViewCircleSnapExtra.m_CustomAnimationClipName offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, m_ViewPort) == 0x38, "LoopListViewCircleSnapExtra.m_ViewPort offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, m_PCCenterOfCircle) == 0x40, "LoopListViewCircleSnapExtra.m_PCCenterOfCircle offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, m_PCRadius) == 0x48, "LoopListViewCircleSnapExtra.m_PCRadius offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, m_PCShownCircleAngle) == 0x4C, "LoopListViewCircleSnapExtra.m_PCShownCircleAngle offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, m_MobileCenterOfCircle) == 0x50, "LoopListViewCircleSnapExtra.m_MobileCenterOfCircle offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, m_MobileRadius) == 0x58, "LoopListViewCircleSnapExtra.m_MobileRadius offset mismatch");
static_assert(offsetof(LoopListViewCircleSnapExtra, m_MobileShownCircleAngle) == 0x5C, "LoopListViewCircleSnapExtra.m_MobileShownCircleAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
