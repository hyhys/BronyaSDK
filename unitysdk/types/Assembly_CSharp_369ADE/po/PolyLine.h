#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/Line.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E1950)
#define RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_LOICGIBKHMM_OFFSET UNITYSDK_OFFSET(0xE0E0DA0)
#define RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_PMPNGLKHFMJ_OFFSET UNITYSDK_OFFSET(0xE0E16A0)
#define RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xE0E1770)
#define RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_GET_LENGTHS_OFFSET UNITYSDK_OFFSET(0xE0E11B0)
#define RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_SET_LENGTHS_OFFSET UNITYSDK_OFFSET(0xE0E1940)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct PolyLine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76956u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_polyPoints = 0x20u;
    static constexpr ::std::size_t kField__lengths = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E1950u;
    static constexpr ::std::uintptr_t kRva_LOICGIBKHMM = 0xE0E0DA0u;
    static constexpr int kSlot_LOICGIBKHMM = 5;
    static constexpr ::std::uintptr_t kRva_PMPNGLKHFMJ = 0xE0E16A0u;
    static constexpr int kSlot_PMPNGLKHFMJ = 6;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xE0E1770u;
    static constexpr int kSlot_OINBDMGFFJL = 4;
    static constexpr ::std::uintptr_t kRva_get_lengths = 0xE0E11B0u;
    static constexpr ::std::uintptr_t kRva_set_lengths = 0xE0E1940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolyLine_TypeDefinitionIndex = 76956u;
#pragma pack(push, 1)
class PolyLine : public ::RPG::Client::ElectricChainV2::Line {
public:
    ::Il2CppList<::RPG::Client::ElectricChainV2::Shape*>* polyPoints; // 0x20
    ::Il2CppList<::System::Single>* _lengths; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOICGIBKHMM = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LOICGIBKHMM { static constexpr ::std::uintptr_t rva = 0xE0E0DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LOICGIBKHMM"; using Fn = Fn_LOICGIBKHMM; };
    ::UnityEngine::Vector3 LOICGIBKHMM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_LOICGIBKHMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_LOICGIBKHMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_LOICGIBKHMM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PMPNGLKHFMJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PMPNGLKHFMJ { static constexpr ::std::uintptr_t rva = 0xE0E16A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PMPNGLKHFMJ"; using Fn = Fn_PMPNGLKHFMJ; };
    ::System::Single PMPNGLKHFMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_PMPNGLKHFMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_PMPNGLKHFMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_PMPNGLKHFMJ() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xE0E1770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OINBDMGFFJL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_lengths = ::Il2CppList<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_lengths { static constexpr ::std::uintptr_t rva = 0xE0E11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lengths"; using Fn = Fn_get_lengths; };
    ::Il2CppList<::System::Single>* get_lengths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_GET_LENGTHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_GET_LENGTHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lengths = ::System::Void (*)(void*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_set_lengths { static constexpr ::std::uintptr_t rva = 0xE0E1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lengths"; using Fn = Fn_set_lengths; };
    ::System::Void set_lengths(::Il2CppList<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_SET_LENGTHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_POLYLINE_SET_LENGTHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolyLine) == 0x30, "PolyLine size mismatch");
static_assert(offsetof(PolyLine, polyPoints) == 0x20, "PolyLine.polyPoints offset mismatch");
static_assert(offsetof(PolyLine, _lengths) == 0x28, "PolyLine._lengths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
