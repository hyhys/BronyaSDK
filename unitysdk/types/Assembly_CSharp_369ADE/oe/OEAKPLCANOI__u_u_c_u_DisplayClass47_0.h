#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEAKPLCANOI_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCECF660)
#define OEAKPLCANOI_U_U_C_U_DISPLAYCLASS47_0_TRYRESTOREDIMENSIONUPGRADESTATE_B_0_OFFSET UNITYSDK_OFFSET(0xCED2160)

namespace offsets {
struct OEAKPLCANOI__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62846u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parentStruct = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCECF660u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRestoreDimensionUpgradeState_b_u_0 = 0xCED2160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEAKPLCANOI__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 62846u;
#pragma pack(push, 1)
class OEAKPLCANOI__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView* parentStruct; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCECF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryRestoreDimensionUpgradeState_b_u_0 = ::System::Boolean (*)(void*, ::DNFFEFPKDPC*, const ::MethodInfo*);
    struct Hook_u_u_TryRestoreDimensionUpgradeState_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCED2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRestoreDimensionUpgradeState>b__0"; using Fn = Fn_u_u_TryRestoreDimensionUpgradeState_b_u_0; };
    ::System::Boolean u_u_TryRestoreDimensionUpgradeState_b_u_0(::DNFFEFPKDPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_U_DISPLAYCLASS47_0_TRYRESTOREDIMENSIONUPGRADESTATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFFEFPKDPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_U_DISPLAYCLASS47_0_TRYRESTOREDIMENSIONUPGRADESTATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEAKPLCANOI__u_u_c_u_DisplayClass47_0) == 0x18, "OEAKPLCANOI__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(OEAKPLCANOI__u_u_c_u_DisplayClass47_0, parentStruct) == 0x10, "OEAKPLCANOI__u_u_c_u_DisplayClass47_0.parentStruct offset mismatch");
UNITYSDK_DIAG_POP
