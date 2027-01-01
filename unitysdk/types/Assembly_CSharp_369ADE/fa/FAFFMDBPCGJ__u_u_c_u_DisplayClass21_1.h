#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1705FBC0)
#define FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_0_OFFSET UNITYSDK_OFFSET(0x170669D0)
#define FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_1_OFFSET UNITYSDK_OFFSET(0x17066AC0)
#define FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_2_OFFSET UNITYSDK_OFFSET(0x17066B20)
#define FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_3_OFFSET UNITYSDK_OFFSET(0x17066BA0)

namespace offsets {
struct FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80316u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__finishPropConfig_5_u_3 = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals3 = 0x18u;
    static constexpr ::std::size_t kField__revert2DVoxelConfig_5_u_2 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1705FBC0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnViewLoad_b_u_0 = 0x170669D0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnViewLoad_b_u_1 = 0x17066AC0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnViewLoad_b_u_2 = 0x17066B20u;
    static constexpr ::std::uintptr_t kRva_u_u_OnViewLoad_b_u_3 = 0x17066BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1_TypeDefinitionIndex = 80316u;
#pragma pack(push, 1)
class FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1 : public ::Il2CppObject {
public:
    ::RPG::GameCore::FourRotateVoxelFinishPointConfig* _finishPropConfig_5_u_3; // 0x10
    ::FAFFMDBPCGJ__u_u_c_u_DisplayClass21_0* CS_u_8_u_locals3; // 0x18
    ::RPG::GameCore::FourRotateVoxelRevert2DVoxelConfig* _revert2DVoxelConfig_5_u_2; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1705FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnViewLoad_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_OnViewLoad_b_u_0 { static constexpr ::std::uintptr_t rva = 0x170669D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnViewLoad>b__0"; using Fn = Fn_u_u_OnViewLoad_b_u_0; };
    ::System::Void u_u_OnViewLoad_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnViewLoad_b_u_1 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_OnViewLoad_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17066AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnViewLoad>b__1"; using Fn = Fn_u_u_OnViewLoad_b_u_1; };
    ::System::Void u_u_OnViewLoad_b_u_1(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnViewLoad_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnViewLoad_b_u_2 { static constexpr ::std::uintptr_t rva = 0x17066B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnViewLoad>b__2"; using Fn = Fn_u_u_OnViewLoad_b_u_2; };
    ::System::Void u_u_OnViewLoad_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnViewLoad_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnViewLoad_b_u_3 { static constexpr ::std::uintptr_t rva = 0x17066BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnViewLoad>b__3"; using Fn = Fn_u_u_OnViewLoad_b_u_3; };
    ::System::Void u_u_OnViewLoad_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS21_1_ONVIEWLOAD_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1) == 0x28, "FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1 size mismatch");
static_assert(offsetof(FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1, _finishPropConfig_5_u_3) == 0x10, "FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1._finishPropConfig_5_u_3 offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1, CS_u_8_u_locals3) == 0x18, "FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1.CS_u_8_u_locals3 offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1, _revert2DVoxelConfig_5_u_2) == 0x20, "FAFFMDBPCGJ__u_u_c_u_DisplayClass21_1._revert2DVoxelConfig_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
