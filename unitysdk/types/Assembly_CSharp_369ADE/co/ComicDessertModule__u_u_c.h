#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ak/AKCLHMNONOD.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE44BA0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDE44BD0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_REQUESTACTIVITYDATA_B_114_0_OFFSET UNITYSDK_OFFSET(0xDE44BE0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_SETUPUPGRADETREE_B_120_0_OFFSET UNITYSDK_OFFSET(0xDE44C50)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78296u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x230A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_114_0 = 0x230A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_120_0 = 0x230B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE44BA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE44BD0u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestActivityData_b_u_114_0 = 0xDE44BE0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetUpUpgradeTree_b_u_120_0 = 0xDE44C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertModule__u_u_c_TypeDefinitionIndex = 78296u;
#pragma pack(push, 1)
class ComicDessertModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ComicDessert::ComicDessertModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertModule__u_u_c_TypeDefinitionIndex, 0x230A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_114_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertModule__u_u_c_TypeDefinitionIndex, 0x230A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_120_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertModule__u_u_c_TypeDefinitionIndex, 0x230B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE44BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE44BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestActivityData_b_u_114_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_RequestActivityData_b_u_114_0 { static constexpr ::std::uintptr_t rva = 0xDE44BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestActivityData>b__114_0"; using Fn = Fn_u_u_RequestActivityData_b_u_114_0; };
    ::System::Void u_u_RequestActivityData_b_u_114_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_REQUESTACTIVITYDATA_B_114_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_REQUESTACTIVITYDATA_B_114_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SetUpUpgradeTree_b_u_120_0 = ::AKCLHMNONOD (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_SetUpUpgradeTree_b_u_120_0 { static constexpr ::std::uintptr_t rva = 0xDE44C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetUpUpgradeTree>b__120_0"; using Fn = Fn_u_u_SetUpUpgradeTree_b_u_120_0; };
    ::AKCLHMNONOD u_u_SetUpUpgradeTree_b_u_120_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_SETUPUPGRADETREE_B_120_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKCLHMNONOD (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTMODULE_U_U_C_SETUPUPGRADETREE_B_120_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertModule__u_u_c) == 0x10, "ComicDessertModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
