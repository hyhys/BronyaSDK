#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4C5160)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_0_OFFSET UNITYSDK_OFFSET(0xE4C7800)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_1_OFFSET UNITYSDK_OFFSET(0xE4C78E0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_8_OFFSET UNITYSDK_OFFSET(0xE4C79C0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_9_OFFSET UNITYSDK_OFFSET(0xE4C7A20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_2_OFFSET UNITYSDK_OFFSET(0xE4C7A80)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_3_OFFSET UNITYSDK_OFFSET(0xE4C7AF0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefFilter__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67494u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_data1 = 0x18u;
    static constexpr ::std::size_t kField_data2 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4C5160u;
    static constexpr ::std::uintptr_t kRva_u_u_ReleativeSort_b_u_0 = 0xE4C7800u;
    static constexpr ::std::uintptr_t kRva_u_u_ReleativeSort_b_u_1 = 0xE4C78E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReleativeSort_b_u_8 = 0xE4C79C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReleativeSort_b_u_9 = 0xE4C7A20u;
    static constexpr ::std::uintptr_t kRva_u_u_ReleativeSort_b_u_2 = 0xE4C7A80u;
    static constexpr ::std::uintptr_t kRva_u_u_ReleativeSort_b_u_3 = 0xE4C7AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefFilter__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 67494u;
#pragma pack(push, 1)
class GridFightGameRefFilter__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightGameRefFilter* u_u_4_u_this; // 0x10
    ::RPG::Client::GridFightGameRefData* data1; // 0x18
    ::RPG::Client::GridFightGameRefData* data2; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4C5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReleativeSort_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_ReleativeSort_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4C7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReleativeSort>b__0"; using Fn = Fn_u_u_ReleativeSort_b_u_0; };
    ::System::Boolean u_u_ReleativeSort_b_u_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ReleativeSort_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_ReleativeSort_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4C78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReleativeSort>b__1"; using Fn = Fn_u_u_ReleativeSort_b_u_1; };
    ::System::Boolean u_u_ReleativeSort_b_u_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ReleativeSort_b_u_8 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ReleativeSort_b_u_8 { static constexpr ::std::uintptr_t rva = 0xE4C79C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReleativeSort>b__8"; using Fn = Fn_u_u_ReleativeSort_b_u_8; };
    ::System::UInt32 u_u_ReleativeSort_b_u_8(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ReleativeSort_b_u_9 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ReleativeSort_b_u_9 { static constexpr ::std::uintptr_t rva = 0xE4C7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReleativeSort>b__9"; using Fn = Fn_u_u_ReleativeSort_b_u_9; };
    ::System::UInt32 u_u_ReleativeSort_b_u_9(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_9_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ReleativeSort_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_ReleativeSort_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4C7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReleativeSort>b__2"; using Fn = Fn_u_u_ReleativeSort_b_u_2; };
    ::System::Boolean u_u_ReleativeSort_b_u_2(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ReleativeSort_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_ReleativeSort_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE4C7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReleativeSort>b__3"; using Fn = Fn_u_u_ReleativeSort_b_u_3; };
    ::System::Boolean u_u_ReleativeSort_b_u_3(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_U_U_C_U_DISPLAYCLASS6_0_RELEATIVESORT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefFilter__u_u_c_u_DisplayClass6_0) == 0x28, "GridFightGameRefFilter__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(GridFightGameRefFilter__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "GridFightGameRefFilter__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightGameRefFilter__u_u_c_u_DisplayClass6_0, data1) == 0x18, "GridFightGameRefFilter__u_u_c_u_DisplayClass6_0.data1 offset mismatch");
static_assert(offsetof(GridFightGameRefFilter__u_u_c_u_DisplayClass6_0, data2) == 0x20, "GridFightGameRefFilter__u_u_c_u_DisplayClass6_0.data2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
