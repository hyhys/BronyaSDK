#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF280A20)
#define RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_GET_OUTERSETID1_OFFSET UNITYSDK_OFFSET(0xF280A30)
#define RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_SET_OUTERSETID1_OFFSET UNITYSDK_OFFSET(0xF280A40)
#define RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_GET_OUTERSETID2_OFFSET UNITYSDK_OFFSET(0xF280A50)
#define RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_SET_OUTERSETID2_OFFSET UNITYSDK_OFFSET(0xF280A60)
#define RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_GET_INNERSETID_OFFSET UNITYSDK_OFFSET(0xF280A70)
#define RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_SET_INNERSETID_OFFSET UNITYSDK_OFFSET(0xF280A80)

namespace RPG::Client::Recommend {
namespace offsets {
struct RelicSuitBigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77848u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OuterSetID1_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_InnerSetID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_OuterSetID2_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF280A20u;
    static constexpr ::std::uintptr_t kRva_get_OuterSetID1 = 0xF280A30u;
    static constexpr ::std::uintptr_t kRva_set_OuterSetID1 = 0xF280A40u;
    static constexpr ::std::uintptr_t kRva_get_OuterSetID2 = 0xF280A50u;
    static constexpr ::std::uintptr_t kRva_set_OuterSetID2 = 0xF280A60u;
    static constexpr ::std::uintptr_t kRva_get_InnerSetID = 0xF280A70u;
    static constexpr ::std::uintptr_t kRva_set_InnerSetID = 0xF280A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSuitBigData_TypeDefinitionIndex = 77848u;
#pragma pack(push, 1)
class RelicSuitBigData : public ::Il2CppObject {
public:
    ::System::UInt32 m_OuterSetID1_k_u_BackingField; // 0x10
    ::System::UInt32 m_InnerSetID_k_u_BackingField; // 0x14
    ::System::UInt32 m_OuterSetID2_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF280A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OuterSetID1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OuterSetID1 { static constexpr ::std::uintptr_t rva = 0xF280A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OuterSetID1"; using Fn = Fn_get_OuterSetID1; };
    ::System::UInt32 get_OuterSetID1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_GET_OUTERSETID1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_GET_OUTERSETID1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OuterSetID1 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OuterSetID1 { static constexpr ::std::uintptr_t rva = 0xF280A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OuterSetID1"; using Fn = Fn_set_OuterSetID1; };
    ::System::Void set_OuterSetID1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_SET_OUTERSETID1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_SET_OUTERSETID1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OuterSetID2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OuterSetID2 { static constexpr ::std::uintptr_t rva = 0xF280A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OuterSetID2"; using Fn = Fn_get_OuterSetID2; };
    ::System::UInt32 get_OuterSetID2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_GET_OUTERSETID2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_GET_OUTERSETID2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OuterSetID2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OuterSetID2 { static constexpr ::std::uintptr_t rva = 0xF280A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OuterSetID2"; using Fn = Fn_set_OuterSetID2; };
    ::System::Void set_OuterSetID2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_SET_OUTERSETID2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_SET_OUTERSETID2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InnerSetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerSetID { static constexpr ::std::uintptr_t rva = 0xF280A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerSetID"; using Fn = Fn_get_InnerSetID; };
    ::System::UInt32 get_InnerSetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_GET_INNERSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_GET_INNERSETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InnerSetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InnerSetID { static constexpr ::std::uintptr_t rva = 0xF280A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InnerSetID"; using Fn = Fn_set_InnerSetID; };
    ::System::Void set_InnerSetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_SET_INNERSETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICSUITBIGDATA_SET_INNERSETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSuitBigData) == 0x20, "RelicSuitBigData size mismatch");
static_assert(offsetof(RelicSuitBigData, m_OuterSetID1_k_u_BackingField) == 0x10, "RelicSuitBigData.m_OuterSetID1_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSuitBigData, m_InnerSetID_k_u_BackingField) == 0x14, "RelicSuitBigData.m_InnerSetID_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSuitBigData, m_OuterSetID2_k_u_BackingField) == 0x18, "RelicSuitBigData.m_OuterSetID2_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Recommend
