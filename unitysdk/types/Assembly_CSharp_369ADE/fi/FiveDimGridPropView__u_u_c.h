#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE871790)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE8717C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_POSTLOADASYNC_B_4_0_OFFSET UNITYSDK_OFFSET(0xE8717D0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_ONCELLASYNCLOADFINISH_B_16_0_OFFSET UNITYSDK_OFFSET(0xE8717F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_TRYINITWATERREFLECTIONV2_B_26_0_OFFSET UNITYSDK_OFFSET(0xE871810)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimGridPropView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80763u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x40A10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x40A18u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x40A20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x40A28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE871790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8717C0u;
    static constexpr ::std::uintptr_t kRva_m_PostLoadAsync_b_u_4_0 = 0xE8717D0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCellAsyncLoadFinish_b_u_16_0 = 0xE8717F0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryInitWaterReflectionV2_b_u_26_0 = 0xE871810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGridPropView__u_u_c_TypeDefinitionIndex = 80763u;
#pragma pack(push, 1)
class FiveDimGridPropView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimGridPropView__u_u_c_TypeDefinitionIndex, 0x40A10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimGridPropView__u_u_c_TypeDefinitionIndex, 0x40A18u));
    }
    [[nodiscard]] static ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimGridPropView__u_u_c_TypeDefinitionIndex, 0x40A20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimGridPropView__u_u_c_TypeDefinitionIndex, 0x40A28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE871790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8717C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostLoadAsync_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__IGANPFHBLJL*, const ::MethodInfo*);
    struct Hook_m_PostLoadAsync_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE8717D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PostLoadAsync>b__4_0"; using Fn = Fn_m_PostLoadAsync_b_u_4_0; };
    ::System::Boolean m_PostLoadAsync_b_u_4_0(::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__IGANPFHBLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_POSTLOADASYNC_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__IGANPFHBLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_POSTLOADASYNC_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnCellAsyncLoadFinish_b_u_16_0 = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__IGANPFHBLJL*, const ::MethodInfo*);
    struct Hook_u_u_OnCellAsyncLoadFinish_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xE8717F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCellAsyncLoadFinish>b__16_0"; using Fn = Fn_u_u_OnCellAsyncLoadFinish_b_u_16_0; };
    ::System::Boolean u_u_OnCellAsyncLoadFinish_b_u_16_0(::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__IGANPFHBLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_ONCELLASYNCLOADFINISH_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__IGANPFHBLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_ONCELLASYNCLOADFINISH_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryInitWaterReflectionV2_b_u_26_0 = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView*, const ::MethodInfo*);
    struct Hook_u_u_TryInitWaterReflectionV2_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xE871810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryInitWaterReflectionV2>b__26_0"; using Fn = Fn_u_u_TryInitWaterReflectionV2_b_u_26_0; };
    ::System::Void u_u_TryInitWaterReflectionV2_b_u_26_0(::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_TRYINITWATERREFLECTIONV2_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_U_U_C_TRYINITWATERREFLECTIONV2_B_26_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGridPropView__u_u_c) == 0x10, "FiveDimGridPropView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
