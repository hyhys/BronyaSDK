#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E47690)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x20E47D30)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0x20E47E00)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_2_OFFSET UNITYSDK_OFFSET(0x20E47FA0)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_3_OFFSET UNITYSDK_OFFSET(0x20E48270)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_4_OFFSET UNITYSDK_OFFSET(0x20E48330)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_5_OFFSET UNITYSDK_OFFSET(0x20E483B0)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_6_OFFSET UNITYSDK_OFFSET(0x20E48480)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_7_OFFSET UNITYSDK_OFFSET(0x20E48550)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_8_OFFSET UNITYSDK_OFFSET(0x20E486D0)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_9_OFFSET UNITYSDK_OFFSET(0x20E487A0)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_10_OFFSET UNITYSDK_OFFSET(0x20E48870)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_11_OFFSET UNITYSDK_OFFSET(0x20E48A00)
#define SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_12_OFFSET UNITYSDK_OFFSET(0x20E48AE0)

namespace Spine {
namespace offsets {
struct Atlas__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41230u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_page = 0x10u;
    static constexpr ::std::size_t kField_entry = 0x18u;
    static constexpr ::std::size_t kField_region = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E47690u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x20E47D30u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0x20E47E00u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2 = 0x20E47FA0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3 = 0x20E48270u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_4 = 0x20E48330u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_5 = 0x20E483B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_6 = 0x20E48480u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_7 = 0x20E48550u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_8 = 0x20E486D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_9 = 0x20E487A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_10 = 0x20E48870u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_11 = 0x20E48A00u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_12 = 0x20E48AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Atlas__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 41230u;
#pragma pack(push, 1)
class Atlas__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Spine::AtlasPage* page; // 0x10
    ::Il2CppArray<::System::String*>* entry; // 0x18
    ::Spine::AtlasRegion* region; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E47690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20E47D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Void u_u_ctor_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0x20E47E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Void u_u_ctor_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2 { static constexpr ::std::uintptr_t rva = 0x20E47FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2"; using Fn = Fn_u_u_ctor_b_u_2; };
    ::System::Void u_u_ctor_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3 { static constexpr ::std::uintptr_t rva = 0x20E48270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3"; using Fn = Fn_u_u_ctor_b_u_3; };
    ::System::Void u_u_ctor_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_4 { static constexpr ::std::uintptr_t rva = 0x20E48330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__4"; using Fn = Fn_u_u_ctor_b_u_4; };
    ::System::Void u_u_ctor_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_5 { static constexpr ::std::uintptr_t rva = 0x20E483B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__5"; using Fn = Fn_u_u_ctor_b_u_5; };
    ::System::Void u_u_ctor_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_6 { static constexpr ::std::uintptr_t rva = 0x20E48480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__6"; using Fn = Fn_u_u_ctor_b_u_6; };
    ::System::Void u_u_ctor_b_u_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_7 { static constexpr ::std::uintptr_t rva = 0x20E48550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__7"; using Fn = Fn_u_u_ctor_b_u_7; };
    ::System::Void u_u_ctor_b_u_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_8 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_8 { static constexpr ::std::uintptr_t rva = 0x20E486D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__8"; using Fn = Fn_u_u_ctor_b_u_8; };
    ::System::Void u_u_ctor_b_u_8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_8_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_9 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_9 { static constexpr ::std::uintptr_t rva = 0x20E487A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__9"; using Fn = Fn_u_u_ctor_b_u_9; };
    ::System::Void u_u_ctor_b_u_9(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_9_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_10 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_10 { static constexpr ::std::uintptr_t rva = 0x20E48870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__10"; using Fn = Fn_u_u_ctor_b_u_10; };
    ::System::Void u_u_ctor_b_u_10(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_10_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_10_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_11 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_11 { static constexpr ::std::uintptr_t rva = 0x20E48A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__11"; using Fn = Fn_u_u_ctor_b_u_11; };
    ::System::Void u_u_ctor_b_u_11(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_11_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_11_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_12 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_12 { static constexpr ::std::uintptr_t rva = 0x20E48AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__12"; using Fn = Fn_u_u_ctor_b_u_12; };
    ::System::Void u_u_ctor_b_u_12(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_12_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_U_U_C_U_DISPLAYCLASS10_0_CTOR_B_12_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Atlas__u_u_c_u_DisplayClass10_0) == 0x28, "Atlas__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(Atlas__u_u_c_u_DisplayClass10_0, page) == 0x10, "Atlas__u_u_c_u_DisplayClass10_0.page offset mismatch");
static_assert(offsetof(Atlas__u_u_c_u_DisplayClass10_0, entry) == 0x18, "Atlas__u_u_c_u_DisplayClass10_0.entry offset mismatch");
static_assert(offsetof(Atlas__u_u_c_u_DisplayClass10_0, region) == 0x20, "Atlas__u_u_c_u_DisplayClass10_0.region offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
