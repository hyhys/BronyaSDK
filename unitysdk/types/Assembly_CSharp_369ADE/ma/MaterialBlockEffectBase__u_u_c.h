#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9E8770)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E87A0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_U_U_C_CCTOR_B_35_0_OFFSET UNITYSDK_OFFSET(0xE9E87B0)

namespace RPG::Client {
namespace offsets {
struct MaterialBlockEffectBase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73843u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x59B50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9E8770u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E87A0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_35_0 = 0xE9E87B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialBlockEffectBase__u_u_c_TypeDefinitionIndex = 73843u;
#pragma pack(push, 1)
class MaterialBlockEffectBase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MaterialBlockEffectBase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MaterialBlockEffectBase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialBlockEffectBase__u_u_c_TypeDefinitionIndex, 0x59B50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9E8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_35_0 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xE9E87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__35_0"; using Fn = Fn_u_u_cctor_b_u_35_0; };
    ::System::Int32 u_u_cctor_b_u_35_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_U_U_C_CCTOR_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_U_U_C_CCTOR_B_35_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialBlockEffectBase__u_u_c) == 0x10, "MaterialBlockEffectBase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
