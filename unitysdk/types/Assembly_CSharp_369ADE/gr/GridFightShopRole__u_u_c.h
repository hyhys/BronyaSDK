#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE620000)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE620040)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_GET_ISTRAITTRACKED_B_20_0_OFFSET UNITYSDK_OFFSET(0xE620050)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_GET_TRAITS_B_44_0_OFFSET UNITYSDK_OFFSET(0xE620120)

namespace RPG::Client {
namespace offsets {
struct GridFightShopRole__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x1CED0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x1CED8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1CEE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE620000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE620040u;
    static constexpr ::std::uintptr_t kRva__get_IsTraitTracked_b_u_20_0 = 0xE620050u;
    static constexpr ::std::uintptr_t kRva__get_Traits_b_u_44_0 = 0xE620120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopRole__u_u_c_TypeDefinitionIndex = 68139u;
#pragma pack(push, 1)
class GridFightShopRole__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightShopRole__u_u_c_TypeDefinitionIndex, 0x1CED0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightShopRole__u_u_c_TypeDefinitionIndex, 0x1CED8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightShopRole__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightShopRole__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightShopRole__u_u_c_TypeDefinitionIndex, 0x1CEE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE620000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE620040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsTraitTracked_b_u_20_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_IsTraitTracked_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xE620050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsTraitTracked>b__20_0"; using Fn = Fn__get_IsTraitTracked_b_u_20_0; };
    ::System::Boolean _get_IsTraitTracked_b_u_20_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_GET_ISTRAITTRACKED_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_GET_ISTRAITTRACKED_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_Traits_b_u_44_0 = ::RPG::Client::GridFightTraitConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_Traits_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xE620120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Traits>b__44_0"; using Fn = Fn__get_Traits_b_u_44_0; };
    ::RPG::Client::GridFightTraitConfig* _get_Traits_b_u_44_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_GET_TRAITS_B_44_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_U_U_C_GET_TRAITS_B_44_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopRole__u_u_c) == 0x10, "GridFightShopRole__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
