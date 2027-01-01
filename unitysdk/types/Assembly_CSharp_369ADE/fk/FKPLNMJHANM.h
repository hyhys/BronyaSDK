#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FKPLNMJHANM_CTOR_OFFSET UNITYSDK_OFFSET(0x17284F40)
#define FKPLNMJHANM_CCTOR_OFFSET UNITYSDK_OFFSET(0x17285870)
#define FKPLNMJHANM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17284FE0)
#define FKPLNMJHANM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x17285030)
#define FKPLNMJHANM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17285080)
#define FKPLNMJHANM_AJGHKBPIEKC_OFFSET UNITYSDK_OFFSET(0x17285140)
#define FKPLNMJHANM_DHFLECOHKFF_OFFSET UNITYSDK_OFFSET(0x17285180)
#define FKPLNMJHANM_CPNEMOBKHEL_OFFSET UNITYSDK_OFFSET(0x17285480)
#define FKPLNMJHANM_FAMCENEFPKP_OFFSET UNITYSDK_OFFSET(0x17285530)
#define FKPLNMJHANM_HFPFIBDOACC_OFFSET UNITYSDK_OFFSET(0x172855D0)
#define FKPLNMJHANM_GET_PATHINDEX_OFFSET UNITYSDK_OFFSET(0x172857D0)
#define FKPLNMJHANM_SET_PATHINDEX_OFFSET UNITYSDK_OFFSET(0x172857E0)
#define FKPLNMJHANM_GET_REACHPOINT_OFFSET UNITYSDK_OFFSET(0x172857F0)
#define FKPLNMJHANM_SET_REACHPOINT_OFFSET UNITYSDK_OFFSET(0x17285800)
#define FKPLNMJHANM_GET_MIRRORVALLEYCONFIG_OFFSET UNITYSDK_OFFSET(0x17285810)
#define FKPLNMJHANM_SET_MIRRORVALLEYCONFIG_OFFSET UNITYSDK_OFFSET(0x17285820)
#define FKPLNMJHANM_GET_BOARD_OFFSET UNITYSDK_OFFSET(0x17285830)
#define FKPLNMJHANM_SET_BOARD_OFFSET UNITYSDK_OFFSET(0x17285840)
#define FKPLNMJHANM_GET_DESIGNPATHS_OFFSET UNITYSDK_OFFSET(0x17285850)
#define FKPLNMJHANM_SET_DESIGNPATHS_OFFSET UNITYSDK_OFFSET(0x17285860)

namespace offsets {
struct FKPLNMJHANM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83359u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DesignPaths_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MirrorValleyConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_NBKBBNNBDKP = 0x20u;
    static constexpr ::std::size_t kField_m_Board_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PathIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ReachPoint_k_u_BackingField = 0x34u;
    static constexpr ::std::uint32_t kStatic_IOKLAPPFMNL = 0x3B70u;
    static constexpr ::std::uint32_t kStatic_OLJCEBKIPFA = 0x3B78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17284F40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17285870u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17284FE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x17285030u;
    static constexpr int kSlot_NPAFMEBNFOB = 7;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17285080u;
    static constexpr int kSlot_KHGIKBFDLFB = 8;
    static constexpr ::std::uintptr_t kRva_AJGHKBPIEKC = 0x17285140u;
    static constexpr int kSlot_AJGHKBPIEKC = 11;
    static constexpr ::std::uintptr_t kRva_DHFLECOHKFF = 0x17285180u;
    static constexpr ::std::uintptr_t kRva_CPNEMOBKHEL = 0x17285480u;
    static constexpr ::std::uintptr_t kRva_FAMCENEFPKP = 0x17285530u;
    static constexpr ::std::uintptr_t kRva_HFPFIBDOACC = 0x172855D0u;
    static constexpr ::std::uintptr_t kRva_get_PathIndex = 0x172857D0u;
    static constexpr ::std::uintptr_t kRva_set_PathIndex = 0x172857E0u;
    static constexpr ::std::uintptr_t kRva_get_ReachPoint = 0x172857F0u;
    static constexpr ::std::uintptr_t kRva_set_ReachPoint = 0x17285800u;
    static constexpr ::std::uintptr_t kRva_get_MirrorValleyConfig = 0x17285810u;
    static constexpr ::std::uintptr_t kRva_set_MirrorValleyConfig = 0x17285820u;
    static constexpr ::std::uintptr_t kRva_get_Board = 0x17285830u;
    static constexpr ::std::uintptr_t kRva_set_Board = 0x17285840u;
    static constexpr ::std::uintptr_t kRva_get_DesignPaths = 0x17285850u;
    static constexpr ::std::uintptr_t kRva_set_DesignPaths = 0x17285860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKPLNMJHANM_TypeDefinitionIndex = 83359u;
#pragma pack(push, 1)
class FKPLNMJHANM : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* m_DesignPaths_k_u_BackingField; // 0x10
    ::RPG::Client::MirrormentValleyConfig* m_MirrorValleyConfig_k_u_BackingField; // 0x18
    ::Il2CppList<::HHPKNCPMPOJ*>* NBKBBNNBDKP; // 0x20
    ::RPG::Client::Prop::OpticalIllusionPuzzleBoard* m_Board_k_u_BackingField; // 0x28
    ::System::Int32 m_PathIndex_k_u_BackingField; // 0x30
    ::System::Int32 m_ReachPoint_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_IOKLAPPFMNL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FKPLNMJHANM_TypeDefinitionIndex, 0x3B70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OLJCEBKIPFA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FKPLNMJHANM_TypeDefinitionIndex, 0x3B78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17284F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::OpticalIllusionPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17285870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17284FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x17285030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17285080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AJGHKBPIEKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJGHKBPIEKC { static constexpr ::std::uintptr_t rva = 0x17285140u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AJGHKBPIEKC"; using Fn = Fn_AJGHKBPIEKC; };
    ::System::Void AJGHKBPIEKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_AJGHKBPIEKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_AJGHKBPIEKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AJGHKBPIEKC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DHFLECOHKFF = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHFLECOHKFF { static constexpr ::std::uintptr_t rva = 0x17285180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFLECOHKFF"; using Fn = Fn_DHFLECOHKFF; };
    ::System::Void DHFLECOHKFF(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::Il2CppObject* a4, ::System::String* a5, ::UnityEngine::Transform* a6, ::System::Boolean a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_DHFLECOHKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_DHFLECOHKFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_CPNEMOBKHEL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CPNEMOBKHEL { static constexpr ::std::uintptr_t rva = 0x17285480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNEMOBKHEL"; using Fn = Fn_CPNEMOBKHEL; };
    ::System::Void CPNEMOBKHEL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_CPNEMOBKHEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_CPNEMOBKHEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAMCENEFPKP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FAMCENEFPKP { static constexpr ::std::uintptr_t rva = 0x17285530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAMCENEFPKP"; using Fn = Fn_FAMCENEFPKP; };
    ::System::Void FAMCENEFPKP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_FAMCENEFPKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_FAMCENEFPKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFPFIBDOACC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HFPFIBDOACC { static constexpr ::std::uintptr_t rva = 0x172855D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFPFIBDOACC"; using Fn = Fn_HFPFIBDOACC; };
    ::System::Void HFPFIBDOACC(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_HFPFIBDOACC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_HFPFIBDOACC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PathIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathIndex { static constexpr ::std::uintptr_t rva = 0x172857D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathIndex"; using Fn = Fn_get_PathIndex; };
    ::System::Int32 get_PathIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_GET_PATHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_GET_PATHINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PathIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PathIndex { static constexpr ::std::uintptr_t rva = 0x172857E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PathIndex"; using Fn = Fn_set_PathIndex; };
    ::System::Void set_PathIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_SET_PATHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_SET_PATHINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReachPoint = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReachPoint { static constexpr ::std::uintptr_t rva = 0x172857F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReachPoint"; using Fn = Fn_get_ReachPoint; };
    ::System::Int32 get_ReachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_GET_REACHPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_GET_REACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReachPoint = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReachPoint { static constexpr ::std::uintptr_t rva = 0x17285800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReachPoint"; using Fn = Fn_set_ReachPoint; };
    ::System::Void set_ReachPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_SET_REACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_SET_REACHPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MirrorValleyConfig = ::RPG::Client::MirrormentValleyConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MirrorValleyConfig { static constexpr ::std::uintptr_t rva = 0x17285810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MirrorValleyConfig"; using Fn = Fn_get_MirrorValleyConfig; };
    ::RPG::Client::MirrormentValleyConfig* get_MirrorValleyConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_GET_MIRRORVALLEYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MirrormentValleyConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_GET_MIRRORVALLEYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MirrorValleyConfig = ::System::Void (*)(void*, ::RPG::Client::MirrormentValleyConfig*, const ::MethodInfo*);
    struct Hook_set_MirrorValleyConfig { static constexpr ::std::uintptr_t rva = 0x17285820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MirrorValleyConfig"; using Fn = Fn_set_MirrorValleyConfig; };
    ::System::Void set_MirrorValleyConfig(::RPG::Client::MirrormentValleyConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_SET_MIRRORVALLEYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MirrormentValleyConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_SET_MIRRORVALLEYCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Board = ::RPG::Client::Prop::OpticalIllusionPuzzleBoard* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Board { static constexpr ::std::uintptr_t rva = 0x17285830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Board"; using Fn = Fn_get_Board; };
    ::RPG::Client::Prop::OpticalIllusionPuzzleBoard* get_Board(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_GET_BOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::OpticalIllusionPuzzleBoard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_GET_BOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Board = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*);
    struct Hook_set_Board { static constexpr ::std::uintptr_t rva = 0x17285840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Board"; using Fn = Fn_set_Board; };
    ::System::Void set_Board(::RPG::Client::Prop::OpticalIllusionPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_SET_BOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_SET_BOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DesignPaths = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignPaths { static constexpr ::std::uintptr_t rva = 0x17285850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignPaths"; using Fn = Fn_get_DesignPaths; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_DesignPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_GET_DESIGNPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_GET_DESIGNPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DesignPaths = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_DesignPaths { static constexpr ::std::uintptr_t rva = 0x17285860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DesignPaths"; using Fn = Fn_set_DesignPaths; };
    ::System::Void set_DesignPaths(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPLNMJHANM_SET_DESIGNPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPLNMJHANM_SET_DESIGNPATHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKPLNMJHANM) == 0x38, "FKPLNMJHANM size mismatch");
static_assert(offsetof(FKPLNMJHANM, m_DesignPaths_k_u_BackingField) == 0x10, "FKPLNMJHANM.m_DesignPaths_k_u_BackingField offset mismatch");
static_assert(offsetof(FKPLNMJHANM, m_MirrorValleyConfig_k_u_BackingField) == 0x18, "FKPLNMJHANM.m_MirrorValleyConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(FKPLNMJHANM, NBKBBNNBDKP) == 0x20, "FKPLNMJHANM.NBKBBNNBDKP offset mismatch");
static_assert(offsetof(FKPLNMJHANM, m_Board_k_u_BackingField) == 0x28, "FKPLNMJHANM.m_Board_k_u_BackingField offset mismatch");
static_assert(offsetof(FKPLNMJHANM, m_PathIndex_k_u_BackingField) == 0x30, "FKPLNMJHANM.m_PathIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(FKPLNMJHANM, m_ReachPoint_k_u_BackingField) == 0x34, "FKPLNMJHANM.m_ReachPoint_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
