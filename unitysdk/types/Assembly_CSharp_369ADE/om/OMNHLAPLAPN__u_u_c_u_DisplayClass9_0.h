#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD035980)
#define OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_RESTORESTATE_B_0_OFFSET UNITYSDK_OFFSET(0xD035DC0)
#define OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_RESTORESTATE_B_1_OFFSET UNITYSDK_OFFSET(0xD035DF0)
#define OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_RESTORESTATE_B_2_OFFSET UNITYSDK_OFFSET(0xD035E20)

namespace offsets {
struct OMNHLAPLAPN__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82578u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oldConfig = 0x10u;
    static constexpr ::std::size_t kField_registeredEntity = 0x18u;
    static constexpr ::std::size_t kField_entity = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_oldHeight = 0x30u;
    static constexpr ::std::size_t kField_oldWidth = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD035980u;
    static constexpr ::std::uintptr_t kRva_u_u_RestoreState_b_u_0 = 0xD035DC0u;
    static constexpr ::std::uintptr_t kRva_u_u_RestoreState_b_u_1 = 0xD035DF0u;
    static constexpr ::std::uintptr_t kRva_u_u_RestoreState_b_u_2 = 0xD035E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMNHLAPLAPN__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 82578u;
#pragma pack(push, 1)
class OMNHLAPLAPN__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* oldConfig; // 0x10
    ::GEDADBPPBKM* registeredEntity; // 0x18
    ::AOPFJGOELGI* entity; // 0x20
    ::OMNHLAPLAPN* u_u_4_u_this; // 0x28
    ::System::Int32 oldHeight; // 0x30
    ::System::Int32 oldWidth; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD035980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RestoreState_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RestoreState_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD035DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RestoreState>b__0"; using Fn = Fn_u_u_RestoreState_b_u_0; };
    ::System::Void u_u_RestoreState_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_RESTORESTATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_RESTORESTATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RestoreState_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RestoreState_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD035DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RestoreState>b__1"; using Fn = Fn_u_u_RestoreState_b_u_1; };
    ::System::Void u_u_RestoreState_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_RESTORESTATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_RESTORESTATE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RestoreState_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RestoreState_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD035E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RestoreState>b__2"; using Fn = Fn_u_u_RestoreState_b_u_2; };
    ::System::Void u_u_RestoreState_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_RESTORESTATE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_U_U_C_U_DISPLAYCLASS9_0_RESTORESTATE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMNHLAPLAPN__u_u_c_u_DisplayClass9_0) == 0x38, "OMNHLAPLAPN__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(OMNHLAPLAPN__u_u_c_u_DisplayClass9_0, oldConfig) == 0x10, "OMNHLAPLAPN__u_u_c_u_DisplayClass9_0.oldConfig offset mismatch");
static_assert(offsetof(OMNHLAPLAPN__u_u_c_u_DisplayClass9_0, registeredEntity) == 0x18, "OMNHLAPLAPN__u_u_c_u_DisplayClass9_0.registeredEntity offset mismatch");
static_assert(offsetof(OMNHLAPLAPN__u_u_c_u_DisplayClass9_0, entity) == 0x20, "OMNHLAPLAPN__u_u_c_u_DisplayClass9_0.entity offset mismatch");
static_assert(offsetof(OMNHLAPLAPN__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x28, "OMNHLAPLAPN__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OMNHLAPLAPN__u_u_c_u_DisplayClass9_0, oldHeight) == 0x30, "OMNHLAPLAPN__u_u_c_u_DisplayClass9_0.oldHeight offset mismatch");
static_assert(offsetof(OMNHLAPLAPN__u_u_c_u_DisplayClass9_0, oldWidth) == 0x34, "OMNHLAPLAPN__u_u_c_u_DisplayClass9_0.oldWidth offset mismatch");
UNITYSDK_DIAG_POP
