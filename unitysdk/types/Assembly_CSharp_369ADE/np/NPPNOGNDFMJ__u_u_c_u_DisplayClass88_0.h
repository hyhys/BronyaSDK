#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCF150)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_0_OFFSET UNITYSDK_OFFSET(0xCDD4D70)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_1_OFFSET UNITYSDK_OFFSET(0xCDD4D90)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_4_OFFSET UNITYSDK_OFFSET(0xCDD4DB0)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_5_OFFSET UNITYSDK_OFFSET(0xCDD4DD0)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_8_OFFSET UNITYSDK_OFFSET(0xCDD4DF0)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_9_OFFSET UNITYSDK_OFFSET(0xCDD4E20)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_10_OFFSET UNITYSDK_OFFSET(0xCDD4E50)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass88_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63044u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groups = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDCF150u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyWorld_b_u_0 = 0xCDD4D70u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyWorld_b_u_1 = 0xCDD4D90u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyWorld_b_u_4 = 0xCDD4DB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyWorld_b_u_5 = 0xCDD4DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyWorld_b_u_8 = 0xCDD4DF0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyWorld_b_u_9 = 0xCDD4E20u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyWorld_b_u_10 = 0xCDD4E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass88_0_TypeDefinitionIndex = 63044u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass88_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameSandboxGroupIsolationConfig* groups; // 0x10
    ::NPPNOGNDFMJ* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDCF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyWorld_b_u_0 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyWorld_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDD4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyWorld>b__0"; using Fn = Fn_u_u_ApplyWorld_b_u_0; };
    ::System::Int32 u_u_ApplyWorld_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyWorld_b_u_1 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ApplyWorld_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDD4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyWorld>b__1"; using Fn = Fn_u_u_ApplyWorld_b_u_1; };
    ::System::Void u_u_ApplyWorld_b_u_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ApplyWorld_b_u_4 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyWorld_b_u_4 { static constexpr ::std::uintptr_t rva = 0xCDD4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyWorld>b__4"; using Fn = Fn_u_u_ApplyWorld_b_u_4; };
    ::System::Int32 u_u_ApplyWorld_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyWorld_b_u_5 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ApplyWorld_b_u_5 { static constexpr ::std::uintptr_t rva = 0xCDD4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyWorld>b__5"; using Fn = Fn_u_u_ApplyWorld_b_u_5; };
    ::System::Void u_u_ApplyWorld_b_u_5(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ApplyWorld_b_u_8 = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyWorld_b_u_8 { static constexpr ::std::uintptr_t rva = 0xCDD4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyWorld>b__8"; using Fn = Fn_u_u_ApplyWorld_b_u_8; };
    ::System::IDisposable* u_u_ApplyWorld_b_u_8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_8_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyWorld_b_u_9 = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyWorld_b_u_9 { static constexpr ::std::uintptr_t rva = 0xCDD4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyWorld>b__9"; using Fn = Fn_u_u_ApplyWorld_b_u_9; };
    ::System::IDisposable* u_u_ApplyWorld_b_u_9(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_9_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_9_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyWorld_b_u_10 = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyWorld_b_u_10 { static constexpr ::std::uintptr_t rva = 0xCDD4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyWorld>b__10"; using Fn = Fn_u_u_ApplyWorld_b_u_10; };
    ::System::IDisposable* u_u_ApplyWorld_b_u_10(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_10_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS88_0_APPLYWORLD_B_10_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass88_0) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass88_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass88_0, groups) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass88_0.groups offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass88_0, u_u_4_u_this) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass88_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
