#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ALLEYSPECIALORDERTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xD8C3920)
#define RPG_CLIENT_ALLEYSPECIALORDERTARGET_DOCHECK_OFFSET UNITYSDK_OFFSET(0xD8C39B0)
#define RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_FINISHTYPE_OFFSET UNITYSDK_OFFSET(0xD8C3CA0)
#define RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_SPECIALORDERFINISHDESC_OFFSET UNITYSDK_OFFSET(0xD8C3CF0)
#define RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xD8C3D60)
#define RPG_CLIENT_ALLEYSPECIALORDERTARGET_SET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xD8C3D70)
#define RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD8C3D80)
#define RPG_CLIENT_ALLEYSPECIALORDERTARGET_SET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD8C3D90)

namespace RPG::Client {
namespace offsets {
struct AlleySpecialOrderTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64857u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_m_CurProgress_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TotalProgress_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8C3920u;
    static constexpr ::std::uintptr_t kRva_DoCheck = 0xD8C39B0u;
    static constexpr int kSlot_DoCheck = 4;
    static constexpr ::std::uintptr_t kRva_get_FinishType = 0xD8C3CA0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialOrderFinishDesc = 0xD8C3CF0u;
    static constexpr ::std::uintptr_t kRva_get_CurProgress = 0xD8C3D60u;
    static constexpr ::std::uintptr_t kRva_set_CurProgress = 0xD8C3D70u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xD8C3D80u;
    static constexpr ::std::uintptr_t kRva_set_TotalProgress = 0xD8C3D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleySpecialOrderTarget_TypeDefinitionIndex = 64857u;
#pragma pack(push, 1)
class AlleySpecialOrderTarget : public ::Il2CppObject {
public:
    ::RPG::GameCore::AlleySpecialOrderFinishRow* Row; // 0x10
    ::System::Int32 m_CurProgress_k_u_BackingField; // 0x18
    ::System::Int32 m_TotalProgress_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8C3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERTARGET_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoCheck = ::System::Boolean (*)(void*, ::RPG::Client::AlleySpecialOrderCheckParam*, const ::MethodInfo*);
    struct Hook_DoCheck { static constexpr ::std::uintptr_t rva = 0xD8C39B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DoCheck"; using Fn = Fn_DoCheck; };
    ::System::Boolean DoCheck(::RPG::Client::AlleySpecialOrderCheckParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERTARGET_DOCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AlleySpecialOrderCheckParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERTARGET_DOCHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DoCheck(::RPG::Client::AlleySpecialOrderCheckParam* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_FinishType = ::RPG::GameCore::SpecialOrderFinishTypeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishType { static constexpr ::std::uintptr_t rva = 0xD8C3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishType"; using Fn = Fn_get_FinishType; };
    ::RPG::GameCore::SpecialOrderFinishTypeEnum get_FinishType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_FINISHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialOrderFinishTypeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_FINISHTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialOrderFinishDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialOrderFinishDesc { static constexpr ::std::uintptr_t rva = 0xD8C3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialOrderFinishDesc"; using Fn = Fn_get_SpecialOrderFinishDesc; };
    ::RPG::Client::TextID get_SpecialOrderFinishDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_SPECIALORDERFINISHDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_SPECIALORDERFINISHDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurProgress = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgress { static constexpr ::std::uintptr_t rva = 0xD8C3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurProgress"; using Fn = Fn_get_CurProgress; };
    ::System::Int32 get_CurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_CURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_CURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurProgress = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurProgress { static constexpr ::std::uintptr_t rva = 0xD8C3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurProgress"; using Fn = Fn_set_CurProgress; };
    ::System::Void set_CurProgress(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERTARGET_SET_CURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERTARGET_SET_CURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalProgress = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD8C3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::Int32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERTARGET_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalProgress = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD8C3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalProgress"; using Fn = Fn_set_TotalProgress; };
    ::System::Void set_TotalProgress(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERTARGET_SET_TOTALPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERTARGET_SET_TOTALPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleySpecialOrderTarget) == 0x20, "AlleySpecialOrderTarget size mismatch");
static_assert(offsetof(AlleySpecialOrderTarget, Row) == 0x10, "AlleySpecialOrderTarget.Row offset mismatch");
static_assert(offsetof(AlleySpecialOrderTarget, m_CurProgress_k_u_BackingField) == 0x18, "AlleySpecialOrderTarget.m_CurProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleySpecialOrderTarget, m_TotalProgress_k_u_BackingField) == 0x1C, "AlleySpecialOrderTarget.m_TotalProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
