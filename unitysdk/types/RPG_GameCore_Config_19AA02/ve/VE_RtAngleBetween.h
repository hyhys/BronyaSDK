#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/va/ValueEvaluatorConfig.h"

#define RPG_GAMECORE_VE_RTANGLEBETWEEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3F6C0)
#define RPG_GAMECORE_VE_RTANGLEBETWEEN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD3F690)
#define RPG_GAMECORE_VE_RTANGLEBETWEEN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD3F6D0)
#define RPG_GAMECORE_VE_RTANGLEBETWEEN_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FD3F8B0)
#define RPG_GAMECORE_VE_RTANGLEBETWEEN_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FD3F8E0)

namespace RPG::GameCore {
namespace offsets {
struct VE_RtAngleBetween_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25377u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Dir1 = 0x20u;
    static constexpr ::std::size_t kField_Dir2 = 0x28u;
    static constexpr ::std::size_t kField_Abs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3F6C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD3F690u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD3F6D0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FD3F8B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FD3F8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VE_RtAngleBetween_TypeDefinitionIndex = 25377u;
#pragma pack(push, 1)
class VE_RtAngleBetween : public ::RPG::GameCore::ValueEvaluatorConfig {
public:
    ::RPG::GameCore::RtDirConfig* Dir1; // 0x20
    ::RPG::GameCore::RtDirConfig* Dir2; // 0x28
    ::System::Boolean Abs; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTANGLEBETWEEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTANGLEBETWEEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtAngleBetween**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD3F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_RtAngleBetween** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTANGLEBETWEEN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtAngleBetween**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTANGLEBETWEEN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtAngleBetween*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD3F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_RtAngleBetween* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTANGLEBETWEEN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtAngleBetween*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTANGLEBETWEEN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtAngleBetween**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FD3F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_RtAngleBetween** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTANGLEBETWEEN_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtAngleBetween**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTANGLEBETWEEN_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtAngleBetween*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FD3F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_RtAngleBetween* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTANGLEBETWEEN_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtAngleBetween*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTANGLEBETWEEN_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VE_RtAngleBetween) == 0x38, "VE_RtAngleBetween size mismatch");
static_assert(offsetof(VE_RtAngleBetween, Dir1) == 0x20, "VE_RtAngleBetween.Dir1 offset mismatch");
static_assert(offsetof(VE_RtAngleBetween, Dir2) == 0x28, "VE_RtAngleBetween.Dir2 offset mismatch");
static_assert(offsetof(VE_RtAngleBetween, Abs) == 0x30, "VE_RtAngleBetween.Abs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
