#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1CE880)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE1CE8B0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDCHAPTERDATA_B_33_0_OFFSET UNITYSDK_OFFSET(0xE1CE8C0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDPARAGRAPHDATA_B_34_0_OFFSET UNITYSDK_OFFSET(0xE1CE8D0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDBUFFDATA_B_35_0_OFFSET UNITYSDK_OFFSET(0xE1CE8E0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDBUFFSLOTDATA_B_36_0_OFFSET UNITYSDK_OFFSET(0xE1CE8F0)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSLOTBUFFDATA_B_37_0_OFFSET UNITYSDK_OFFSET(0xE1CE900)

namespace RPG::Client {
namespace offsets {
struct FantasticStoryActivityModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66599u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0x57D70u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x57D78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x57D80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_37_0 = 0x57D88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0x57D90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x57D98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1CE880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1CE8B0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedChapterData_b_u_33_0 = 0xE1CE8C0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedParagraphData_b_u_34_0 = 0xE1CE8D0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedBuffData_b_u_35_0 = 0xE1CE8E0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedBuffSlotData_b_u_36_0 = 0xE1CE8F0u;
    static constexpr ::std::uintptr_t kRva_m_GetSlotBuffData_b_u_37_0 = 0xE1CE900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryActivityModule__u_u_c_TypeDefinitionIndex = 66599u;
#pragma pack(push, 1)
class FantasticStoryActivityModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FantasticStoryActivityModule__u_u_c_TypeDefinitionIndex, 0x57D70u));
    }
    [[nodiscard]] static ::RPG::Client::FantasticStoryActivityModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FantasticStoryActivityModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FantasticStoryActivityModule__u_u_c_TypeDefinitionIndex, 0x57D78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FantasticStoryActivityModule__u_u_c_TypeDefinitionIndex, 0x57D80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_37_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FantasticStoryActivityModule__u_u_c_TypeDefinitionIndex, 0x57D88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FantasticStoryActivityModule__u_u_c_TypeDefinitionIndex, 0x57D90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FantasticStoryActivityModule__u_u_c_TypeDefinitionIndex, 0x57D98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1CE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1CE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedChapterData_b_u_33_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetSortedChapterData_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xE1CE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedChapterData>b__33_0"; using Fn = Fn_m_GetSortedChapterData_b_u_33_0; };
    ::System::UInt32 m_GetSortedChapterData_b_u_33_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDCHAPTERDATA_B_33_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDCHAPTERDATA_B_33_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedParagraphData_b_u_34_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetSortedParagraphData_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xE1CE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedParagraphData>b__34_0"; using Fn = Fn_m_GetSortedParagraphData_b_u_34_0; };
    ::System::UInt32 m_GetSortedParagraphData_b_u_34_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDPARAGRAPHDATA_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDPARAGRAPHDATA_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedBuffData_b_u_35_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetSortedBuffData_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xE1CE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedBuffData>b__35_0"; using Fn = Fn_m_GetSortedBuffData_b_u_35_0; };
    ::System::UInt32 m_GetSortedBuffData_b_u_35_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDBUFFDATA_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDBUFFDATA_B_35_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedBuffSlotData_b_u_36_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetSortedBuffSlotData_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xE1CE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedBuffSlotData>b__36_0"; using Fn = Fn_m_GetSortedBuffSlotData_b_u_36_0; };
    ::System::UInt32 m_GetSortedBuffSlotData_b_u_36_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDBUFFSLOTDATA_B_36_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSORTEDBUFFSLOTDATA_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSlotBuffData_b_u_37_0 = ::System::Int32 (*)(void*, ::RPG::Client::FantasticStoryBuffData*, ::RPG::Client::FantasticStoryBuffData*, const ::MethodInfo*);
    struct Hook_m_GetSlotBuffData_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xE1CE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSlotBuffData>b__37_0"; using Fn = Fn_m_GetSlotBuffData_b_u_37_0; };
    ::System::Int32 m_GetSlotBuffData_b_u_37_0(::RPG::Client::FantasticStoryBuffData* a1, ::RPG::Client::FantasticStoryBuffData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSLOTBUFFDATA_B_37_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FantasticStoryBuffData*, ::RPG::Client::FantasticStoryBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_GETSLOTBUFFDATA_B_37_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryActivityModule__u_u_c) == 0x10, "FantasticStoryActivityModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
