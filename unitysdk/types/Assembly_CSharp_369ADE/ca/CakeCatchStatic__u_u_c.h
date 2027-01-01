#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB8BD90)
#define RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB8BDC0)
#define RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_0_OFFSET UNITYSDK_OFFSET(0xDB8BDD0)
#define RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_1_OFFSET UNITYSDK_OFFSET(0xDB8BE30)
#define RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_2_OFFSET UNITYSDK_OFFSET(0xDB8BE90)
#define RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_3_OFFSET UNITYSDK_OFFSET(0xDB8BEF0)

namespace RPG::Client {
namespace offsets {
struct CakeCatchStatic__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65592u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB8BD90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB8BDC0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_65_0 = 0xDB8BDD0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_65_1 = 0xDB8BE30u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_65_2 = 0xDB8BE90u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_65_3 = 0xDB8BEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchStatic__u_u_c_TypeDefinitionIndex = 65592u;
#pragma pack(push, 1)
class CakeCatchStatic__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::CakeCatchStatic__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CakeCatchStatic__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchStatic__u_u_c_TypeDefinitionIndex, 0x6E130u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB8BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB8BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_65_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_65_0 { static constexpr ::std::uintptr_t rva = 0xDB8BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__65_0"; using Fn = Fn_u_u_cctor_b_u_65_0; };
    ::System::UInt32 u_u_cctor_b_u_65_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_65_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_65_1 { static constexpr ::std::uintptr_t rva = 0xDB8BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__65_1"; using Fn = Fn_u_u_cctor_b_u_65_1; };
    ::System::UInt32 u_u_cctor_b_u_65_1(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_65_2 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_65_2 { static constexpr ::std::uintptr_t rva = 0xDB8BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__65_2"; using Fn = Fn_u_u_cctor_b_u_65_2; };
    ::System::UInt32 u_u_cctor_b_u_65_2(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_65_3 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_65_3 { static constexpr ::std::uintptr_t rva = 0xDB8BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__65_3"; using Fn = Fn_u_u_cctor_b_u_65_3; };
    ::System::UInt32 u_u_cctor_b_u_65_3(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHSTATIC_U_U_C_CCTOR_B_65_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchStatic__u_u_c) == 0x10, "CakeCatchStatic__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
