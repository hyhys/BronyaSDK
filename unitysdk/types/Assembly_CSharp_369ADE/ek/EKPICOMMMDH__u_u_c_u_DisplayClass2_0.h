#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKPICOMMMDH_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F24150)
#define EKPICOMMMDH_U_U_C_U_DISPLAYCLASS2_0_CREATETRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0x16F24350)
#define EKPICOMMMDH_U_U_C_U_DISPLAYCLASS2_0_CREATETRIGGER_B_1_OFFSET UNITYSDK_OFFSET(0x16F24410)

namespace offsets {
struct EKPICOMMMDH__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80384u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F24150u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTrigger_b_u_0 = 0x16F24350u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTrigger_b_u_1 = 0x16F24410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKPICOMMMDH__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 80384u;
#pragma pack(push, 1)
class EKPICOMMMDH__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::EKPICOMMMDH* u_u_4_u_this; // 0x10
    ::INMMPMDELKE* entity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F24150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPICOMMMDH_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPICOMMMDH_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateTrigger_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_CreateTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F24350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTrigger>b__0"; using Fn = Fn_u_u_CreateTrigger_b_u_0; };
    ::System::Void u_u_CreateTrigger_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPICOMMMDH_U_U_C_U_DISPLAYCLASS2_0_CREATETRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPICOMMMDH_U_U_C_U_DISPLAYCLASS2_0_CREATETRIGGER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateTrigger_b_u_1 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_CreateTrigger_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16F24410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTrigger>b__1"; using Fn = Fn_u_u_CreateTrigger_b_u_1; };
    ::System::Void u_u_CreateTrigger_b_u_1(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPICOMMMDH_U_U_C_U_DISPLAYCLASS2_0_CREATETRIGGER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPICOMMMDH_U_U_C_U_DISPLAYCLASS2_0_CREATETRIGGER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKPICOMMMDH__u_u_c_u_DisplayClass2_0) == 0x20, "EKPICOMMMDH__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(EKPICOMMMDH__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "EKPICOMMMDH__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EKPICOMMMDH__u_u_c_u_DisplayClass2_0, entity) == 0x18, "EKPICOMMMDH__u_u_c_u_DisplayClass2_0.entity offset mismatch");
UNITYSDK_DIAG_POP
