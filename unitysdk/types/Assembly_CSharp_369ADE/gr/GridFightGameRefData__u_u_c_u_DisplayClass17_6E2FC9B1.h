#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_CTOR_OFFSET UNITYSDK_OFFSET(0xE4BD0D0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_COLLECTEQUIPSANDTRAIT_B_3_OFFSET UNITYSDK_OFFSET(0xE4C1C50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_COLLECTEQUIPSANDTRAIT_B_4_OFFSET UNITYSDK_OFFSET(0xE4C1C90)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_COLLECTEQUIPSANDTRAIT_B_5_OFFSET UNITYSDK_OFFSET(0xE4C1CD0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefData__u_u_c_u_DisplayClass171_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67463u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rule = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4BD0D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectEquipsAndTrait_b_u_3 = 0xE4C1C50u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectEquipsAndTrait_b_u_4 = 0xE4C1C90u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectEquipsAndTrait_b_u_5 = 0xE4C1CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefData__u_u_c_u_DisplayClass171_3_TypeDefinitionIndex = 67463u;
#pragma pack(push, 1)
class GridFightGameRefData__u_u_c_u_DisplayClass171_3 : public ::Il2CppObject {
public:
    ::OABDFLPEHDO* rule; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4BD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CollectEquipsAndTrait_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefTrait*, const ::MethodInfo*);
    struct Hook_u_u_CollectEquipsAndTrait_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE4C1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectEquipsAndTrait>b__3"; using Fn = Fn_u_u_CollectEquipsAndTrait_b_u_3; };
    ::System::Boolean u_u_CollectEquipsAndTrait_b_u_3(::RPG::Client::GridFightGameRefTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_COLLECTEQUIPSANDTRAIT_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_COLLECTEQUIPSANDTRAIT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CollectEquipsAndTrait_b_u_4 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefTrait*, const ::MethodInfo*);
    struct Hook_u_u_CollectEquipsAndTrait_b_u_4 { static constexpr ::std::uintptr_t rva = 0xE4C1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectEquipsAndTrait>b__4"; using Fn = Fn_u_u_CollectEquipsAndTrait_b_u_4; };
    ::System::Boolean u_u_CollectEquipsAndTrait_b_u_4(::RPG::Client::GridFightGameRefTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_COLLECTEQUIPSANDTRAIT_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_COLLECTEQUIPSANDTRAIT_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CollectEquipsAndTrait_b_u_5 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_CollectEquipsAndTrait_b_u_5 { static constexpr ::std::uintptr_t rva = 0xE4C1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectEquipsAndTrait>b__5"; using Fn = Fn_u_u_CollectEquipsAndTrait_b_u_5; };
    ::System::Boolean u_u_CollectEquipsAndTrait_b_u_5(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_COLLECTEQUIPSANDTRAIT_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_3_COLLECTEQUIPSANDTRAIT_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefData__u_u_c_u_DisplayClass171_3) == 0x18, "GridFightGameRefData__u_u_c_u_DisplayClass171_3 size mismatch");
static_assert(offsetof(GridFightGameRefData__u_u_c_u_DisplayClass171_3, rule) == 0x10, "GridFightGameRefData__u_u_c_u_DisplayClass171_3.rule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
