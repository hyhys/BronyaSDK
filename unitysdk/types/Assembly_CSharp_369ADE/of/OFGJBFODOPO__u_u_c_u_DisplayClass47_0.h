#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFGJBFODOPO_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCF1F170)
#define OFGJBFODOPO_U_U_C_U_DISPLAYCLASS47_0_SETUPOWNEDRESOURCES_B_3_OFFSET UNITYSDK_OFFSET(0xCF1F2B0)
#define OFGJBFODOPO_U_U_C_U_DISPLAYCLASS47_0_SETUPOWNEDRESOURCES_B_4_OFFSET UNITYSDK_OFFSET(0xCF1F2F0)

namespace offsets {
struct OFGJBFODOPO__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86587u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF1F170u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupOwnedResources_b_u_3 = 0xCF1F2B0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupOwnedResources_b_u_4 = 0xCF1F2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFGJBFODOPO__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 86587u;
#pragma pack(push, 1)
class OFGJBFODOPO__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::JDJIDCGFMNA* config; // 0x10
    ::OFGJBFODOPO* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF1F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGJBFODOPO_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGJBFODOPO_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupOwnedResources_b_u_3 = ::System::Boolean (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*);
    struct Hook_u_u_SetupOwnedResources_b_u_3 { static constexpr ::std::uintptr_t rva = 0xCF1F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupOwnedResources>b__3"; using Fn = Fn_u_u_SetupOwnedResources_b_u_3; };
    ::System::Boolean u_u_SetupOwnedResources_b_u_3(::JDJIDCGFMNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGJBFODOPO_U_U_C_U_DISPLAYCLASS47_0_SETUPOWNEDRESOURCES_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGJBFODOPO_U_U_C_U_DISPLAYCLASS47_0_SETUPOWNEDRESOURCES_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SetupOwnedResources_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetupOwnedResources_b_u_4 { static constexpr ::std::uintptr_t rva = 0xCF1F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupOwnedResources>b__4"; using Fn = Fn_u_u_SetupOwnedResources_b_u_4; };
    ::System::Void u_u_SetupOwnedResources_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGJBFODOPO_U_U_C_U_DISPLAYCLASS47_0_SETUPOWNEDRESOURCES_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGJBFODOPO_U_U_C_U_DISPLAYCLASS47_0_SETUPOWNEDRESOURCES_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFGJBFODOPO__u_u_c_u_DisplayClass47_0) == 0x20, "OFGJBFODOPO__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(OFGJBFODOPO__u_u_c_u_DisplayClass47_0, config) == 0x10, "OFGJBFODOPO__u_u_c_u_DisplayClass47_0.config offset mismatch");
static_assert(offsetof(OFGJBFODOPO__u_u_c_u_DisplayClass47_0, u_u_4_u_this) == 0x18, "OFGJBFODOPO__u_u_c_u_DisplayClass47_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
