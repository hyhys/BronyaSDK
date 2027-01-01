#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STATICLISTVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5E3270)
#define RPG_CLIENT_STATICLISTVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF5E32A0)
#define RPG_CLIENT_STATICLISTVIEW_U_U_C_CLEAR_B_49_0_OFFSET UNITYSDK_OFFSET(0xF5E32B0)
#define RPG_CLIENT_STATICLISTVIEW_U_U_C_CLEAR_B_49_1_OFFSET UNITYSDK_OFFSET(0xF5E3320)
#define RPG_CLIENT_STATICLISTVIEW_U_U_C_CLEAR_B_49_2_OFFSET UNITYSDK_OFFSET(0xF5E3610)

namespace RPG::Client {
namespace offsets {
struct StaticListView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75957u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_1 = 0x19930u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19938u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_2 = 0x19940u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_0 = 0x19948u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF5E3270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5E32A0u;
    static constexpr ::std::uintptr_t kRva_m_Clear_b_u_49_0 = 0xF5E32B0u;
    static constexpr ::std::uintptr_t kRva_m_Clear_b_u_49_1 = 0xF5E3320u;
    static constexpr ::std::uintptr_t kRva_m_Clear_b_u_49_2 = 0xF5E3610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaticListView__u_u_c_TypeDefinitionIndex = 75957u;
#pragma pack(push, 1)
class StaticListView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StaticListView__u_u_c_TypeDefinitionIndex, 0x19930u));
    }
    [[nodiscard]] static ::RPG::Client::StaticListView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::StaticListView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(StaticListView__u_u_c_TypeDefinitionIndex, 0x19938u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StaticListView__u_u_c_TypeDefinitionIndex, 0x19940u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StaticListView__u_u_c_TypeDefinitionIndex, 0x19948u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF5E3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5E32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clear_b_u_49_0 = ::System::Int32 (*)(void*, ::RPG::Client::StaticListViewItem*, ::RPG::Client::StaticListViewItem*, const ::MethodInfo*);
    struct Hook_m_Clear_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0xF5E32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clear>b__49_0"; using Fn = Fn_m_Clear_b_u_49_0; };
    ::System::Int32 m_Clear_b_u_49_0(::RPG::Client::StaticListViewItem* a1, ::RPG::Client::StaticListViewItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEW_U_U_C_CLEAR_B_49_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::StaticListViewItem*, ::RPG::Client::StaticListViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEW_U_U_C_CLEAR_B_49_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Clear_b_u_49_1 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::StaticListViewItem*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Clear_b_u_49_1 { static constexpr ::std::uintptr_t rva = 0xF5E3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clear>b__49_1"; using Fn = Fn_m_Clear_b_u_49_1; };
    ::System::Void m_Clear_b_u_49_1(::Il2CppList<::RPG::Client::StaticListViewItem*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEW_U_U_C_CLEAR_B_49_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::StaticListViewItem*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEW_U_U_C_CLEAR_B_49_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Clear_b_u_49_2 = ::System::Int32 (*)(void*, ::RPG::Client::StaticListViewItem*, ::RPG::Client::StaticListViewItem*, const ::MethodInfo*);
    struct Hook_m_Clear_b_u_49_2 { static constexpr ::std::uintptr_t rva = 0xF5E3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clear>b__49_2"; using Fn = Fn_m_Clear_b_u_49_2; };
    ::System::Int32 m_Clear_b_u_49_2(::RPG::Client::StaticListViewItem* a1, ::RPG::Client::StaticListViewItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEW_U_U_C_CLEAR_B_49_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::StaticListViewItem*, ::RPG::Client::StaticListViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEW_U_U_C_CLEAR_B_49_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaticListView__u_u_c) == 0x10, "StaticListView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
