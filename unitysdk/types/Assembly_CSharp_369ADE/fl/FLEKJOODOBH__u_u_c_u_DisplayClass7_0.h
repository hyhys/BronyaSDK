#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLEKJOODOBH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1728EB70)
#define FLEKJOODOBH_U_U_C_U_DISPLAYCLASS7_0_ADDEVENTEMITTER_B_0_OFFSET UNITYSDK_OFFSET(0x1728ED40)
#define FLEKJOODOBH_U_U_C_U_DISPLAYCLASS7_0_ADDEVENTEMITTER_B_1_OFFSET UNITYSDK_OFFSET(0x1728ED70)

namespace offsets {
struct FLEKJOODOBH__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80335u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728EB70u;
    static constexpr ::std::uintptr_t kRva_u_u_AddEventEmitter_b_u_0 = 0x1728ED40u;
    static constexpr ::std::uintptr_t kRva_u_u_AddEventEmitter_b_u_1 = 0x1728ED70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLEKJOODOBH__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 80335u;
#pragma pack(push, 1)
class FLEKJOODOBH__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::FLEKJOODOBH* u_u_4_u_this; // 0x10
    ::INMMPMDELKE* entity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddEventEmitter_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_AddEventEmitter_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1728ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddEventEmitter>b__0"; using Fn = Fn_u_u_AddEventEmitter_b_u_0; };
    ::System::Void u_u_AddEventEmitter_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_U_U_C_U_DISPLAYCLASS7_0_ADDEVENTEMITTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_U_U_C_U_DISPLAYCLASS7_0_ADDEVENTEMITTER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_AddEventEmitter_b_u_1 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_AddEventEmitter_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1728ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddEventEmitter>b__1"; using Fn = Fn_u_u_AddEventEmitter_b_u_1; };
    ::System::Void u_u_AddEventEmitter_b_u_1(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_U_U_C_U_DISPLAYCLASS7_0_ADDEVENTEMITTER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_U_U_C_U_DISPLAYCLASS7_0_ADDEVENTEMITTER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLEKJOODOBH__u_u_c_u_DisplayClass7_0) == 0x20, "FLEKJOODOBH__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(FLEKJOODOBH__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "FLEKJOODOBH__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FLEKJOODOBH__u_u_c_u_DisplayClass7_0, entity) == 0x18, "FLEKJOODOBH__u_u_c_u_DisplayClass7_0.entity offset mismatch");
UNITYSDK_DIAG_POP
