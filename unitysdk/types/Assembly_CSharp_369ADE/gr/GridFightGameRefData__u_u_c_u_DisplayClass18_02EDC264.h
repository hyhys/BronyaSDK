#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4BFA70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_0_OFFSET UNITYSDK_OFFSET(0xE4C1DB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_1_OFFSET UNITYSDK_OFFSET(0xE4C1E20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_2_OFFSET UNITYSDK_OFFSET(0xE4C1E90)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_3_OFFSET UNITYSDK_OFFSET(0xE4C1F00)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_4_OFFSET UNITYSDK_OFFSET(0xE4C1F70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_5_OFFSET UNITYSDK_OFFSET(0xE4C1FE0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefData__u_u_c_u_DisplayClass187_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67468u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4BFA70u;
    static constexpr ::std::uintptr_t kRva_m_IsReferenced_b_u_0 = 0xE4C1DB0u;
    static constexpr ::std::uintptr_t kRva_m_IsReferenced_b_u_1 = 0xE4C1E20u;
    static constexpr ::std::uintptr_t kRva_m_IsReferenced_b_u_2 = 0xE4C1E90u;
    static constexpr ::std::uintptr_t kRva_m_IsReferenced_b_u_3 = 0xE4C1F00u;
    static constexpr ::std::uintptr_t kRva_m_IsReferenced_b_u_4 = 0xE4C1F70u;
    static constexpr ::std::uintptr_t kRva_m_IsReferenced_b_u_5 = 0xE4C1FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefData__u_u_c_u_DisplayClass187_0_TypeDefinitionIndex = 67468u;
#pragma pack(push, 1)
class GridFightGameRefData__u_u_c_u_DisplayClass187_0 : public ::Il2CppObject {
public:
    ::System::UInt32 roleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4BFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsReferenced_b_u_0 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_m_IsReferenced_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4C1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsReferenced>b__0"; using Fn = Fn_m_IsReferenced_b_u_0; };
    ::System::Boolean m_IsReferenced_b_u_0(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsReferenced_b_u_1 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_m_IsReferenced_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4C1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsReferenced>b__1"; using Fn = Fn_m_IsReferenced_b_u_1; };
    ::System::Boolean m_IsReferenced_b_u_1(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsReferenced_b_u_2 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__BIHOMIOIABD*, const ::MethodInfo*);
    struct Hook_m_IsReferenced_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4C1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsReferenced>b__2"; using Fn = Fn_m_IsReferenced_b_u_2; };
    ::System::Boolean m_IsReferenced_b_u_2(::KKJMAOMDCAE__BIHOMIOIABD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__BIHOMIOIABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsReferenced_b_u_3 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__BIHOMIOIABD*, const ::MethodInfo*);
    struct Hook_m_IsReferenced_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE4C1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsReferenced>b__3"; using Fn = Fn_m_IsReferenced_b_u_3; };
    ::System::Boolean m_IsReferenced_b_u_3(::KKJMAOMDCAE__BIHOMIOIABD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__BIHOMIOIABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsReferenced_b_u_4 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__BIHOMIOIABD*, const ::MethodInfo*);
    struct Hook_m_IsReferenced_b_u_4 { static constexpr ::std::uintptr_t rva = 0xE4C1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsReferenced>b__4"; using Fn = Fn_m_IsReferenced_b_u_4; };
    ::System::Boolean m_IsReferenced_b_u_4(::KKJMAOMDCAE__BIHOMIOIABD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__BIHOMIOIABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsReferenced_b_u_5 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__BIHOMIOIABD*, const ::MethodInfo*);
    struct Hook_m_IsReferenced_b_u_5 { static constexpr ::std::uintptr_t rva = 0xE4C1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsReferenced>b__5"; using Fn = Fn_m_IsReferenced_b_u_5; };
    ::System::Boolean m_IsReferenced_b_u_5(::KKJMAOMDCAE__BIHOMIOIABD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__BIHOMIOIABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS187_0_ISREFERENCED_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefData__u_u_c_u_DisplayClass187_0) == 0x18, "GridFightGameRefData__u_u_c_u_DisplayClass187_0 size mismatch");
static_assert(offsetof(GridFightGameRefData__u_u_c_u_DisplayClass187_0, roleID) == 0x10, "GridFightGameRefData__u_u_c_u_DisplayClass187_0.roleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
