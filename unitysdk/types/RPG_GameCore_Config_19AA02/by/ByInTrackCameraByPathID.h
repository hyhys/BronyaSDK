#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYINTRACKCAMERABYPATHID_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5C4100)
#define RPG_GAMECORE_BYINTRACKCAMERABYPATHID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5C40D0)
#define RPG_GAMECORE_BYINTRACKCAMERABYPATHID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5C4110)
#define RPG_GAMECORE_BYINTRACKCAMERABYPATHID_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5C44B0)
#define RPG_GAMECORE_BYINTRACKCAMERABYPATHID_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5C44E0)

namespace RPG::GameCore {
namespace offsets {
struct ByInTrackCameraByPathID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21820u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseOwnerGroup = 0x20u;
    static constexpr ::std::size_t kField_DetectGroupID = 0x28u;
    static constexpr ::std::size_t kField_PathID = 0x30u;
    static constexpr ::std::size_t kField_CurveID = 0x38u;
    static constexpr ::std::size_t kField_DetectRange = 0x40u;
    static constexpr ::std::size_t kField_DetectHeightRange = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5C4100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5C40D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5C4110u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5C44B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5C44E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByInTrackCameraByPathID_TypeDefinitionIndex = 21820u;
#pragma pack(push, 1)
class ByInTrackCameraByPathID : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::Boolean UseOwnerGroup; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::DynamicFloat* DetectGroupID; // 0x28
    ::RPG::GameCore::DynamicFloat* PathID; // 0x30
    ::RPG::GameCore::DynamicFloat* CurveID; // 0x38
    ::RPG::GameCore::DynamicFloat* DetectRange; // 0x40
    ::RPG::GameCore::DynamicFloat* DetectHeightRange; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5C4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYINTRACKCAMERABYPATHID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYINTRACKCAMERABYPATHID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByInTrackCameraByPathID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5C40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByInTrackCameraByPathID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYINTRACKCAMERABYPATHID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByInTrackCameraByPathID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYINTRACKCAMERABYPATHID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByInTrackCameraByPathID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5C4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByInTrackCameraByPathID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYINTRACKCAMERABYPATHID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByInTrackCameraByPathID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYINTRACKCAMERABYPATHID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByInTrackCameraByPathID**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5C44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByInTrackCameraByPathID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYINTRACKCAMERABYPATHID_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByInTrackCameraByPathID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYINTRACKCAMERABYPATHID_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByInTrackCameraByPathID*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5C44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByInTrackCameraByPathID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYINTRACKCAMERABYPATHID_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByInTrackCameraByPathID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYINTRACKCAMERABYPATHID_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByInTrackCameraByPathID) == 0x50, "ByInTrackCameraByPathID size mismatch");
static_assert(offsetof(ByInTrackCameraByPathID, UseOwnerGroup) == 0x20, "ByInTrackCameraByPathID.UseOwnerGroup offset mismatch");
static_assert(offsetof(ByInTrackCameraByPathID, DetectGroupID) == 0x28, "ByInTrackCameraByPathID.DetectGroupID offset mismatch");
static_assert(offsetof(ByInTrackCameraByPathID, PathID) == 0x30, "ByInTrackCameraByPathID.PathID offset mismatch");
static_assert(offsetof(ByInTrackCameraByPathID, CurveID) == 0x38, "ByInTrackCameraByPathID.CurveID offset mismatch");
static_assert(offsetof(ByInTrackCameraByPathID, DetectRange) == 0x40, "ByInTrackCameraByPathID.DetectRange offset mismatch");
static_assert(offsetof(ByInTrackCameraByPathID, DetectHeightRange) == 0x48, "ByInTrackCameraByPathID.DetectHeightRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
