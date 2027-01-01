#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBEAC4C0)
#define INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_0_OFFSET UNITYSDK_OFFSET(0xBEAD9D0)
#define INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_1_OFFSET UNITYSDK_OFFSET(0xBEADB10)
#define INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_2_OFFSET UNITYSDK_OFFSET(0xBEADB30)
#define INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_3_OFFSET UNITYSDK_OFFSET(0xBEADB50)
#define INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_4_OFFSET UNITYSDK_OFFSET(0xBEADB70)
#define INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_5_OFFSET UNITYSDK_OFFSET(0xBEADB90)

namespace offsets {
struct INJJKFAPLKE__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69316u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overrideTeleportMappingInfoID = 0x10u;
    static constexpr ::std::size_t kField_explicit_tp_id = 0x14u;
    static constexpr ::std::size_t kField_submissionID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEAC4C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckUseLegacyMethod_b_u_0 = 0xBEAD9D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckUseLegacyMethod_b_u_1 = 0xBEADB10u;
    static constexpr ::std::uintptr_t kRva_m_CheckUseLegacyMethod_b_u_2 = 0xBEADB30u;
    static constexpr ::std::uintptr_t kRva_m_CheckUseLegacyMethod_b_u_3 = 0xBEADB50u;
    static constexpr ::std::uintptr_t kRva_m_CheckUseLegacyMethod_b_u_4 = 0xBEADB70u;
    static constexpr ::std::uintptr_t kRva_m_CheckUseLegacyMethod_b_u_5 = 0xBEADB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INJJKFAPLKE__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 69316u;
#pragma pack(push, 1)
class INJJKFAPLKE__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::UInt32 overrideTeleportMappingInfoID; // 0x10
    ::System::UInt32 explicit_tp_id; // 0x14
    ::System::UInt32 submissionID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEAC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckUseLegacyMethod_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IMissionIcon*, const ::MethodInfo*);
    struct Hook_m_CheckUseLegacyMethod_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBEAD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckUseLegacyMethod>b__0"; using Fn = Fn_m_CheckUseLegacyMethod_b_u_0; };
    ::System::Boolean m_CheckUseLegacyMethod_b_u_0(::RPG::Client::IMissionIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IMissionIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckUseLegacyMethod_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*);
    struct Hook_m_CheckUseLegacyMethod_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBEADB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckUseLegacyMethod>b__1"; using Fn = Fn_m_CheckUseLegacyMethod_b_u_1; };
    ::System::Boolean m_CheckUseLegacyMethod_b_u_1(::RPG::Client::NavMap::MappingInfoNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckUseLegacyMethod_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*);
    struct Hook_m_CheckUseLegacyMethod_b_u_2 { static constexpr ::std::uintptr_t rva = 0xBEADB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckUseLegacyMethod>b__2"; using Fn = Fn_m_CheckUseLegacyMethod_b_u_2; };
    ::System::Boolean m_CheckUseLegacyMethod_b_u_2(::RPG::Client::NavMap::MappingInfoNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckUseLegacyMethod_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*);
    struct Hook_m_CheckUseLegacyMethod_b_u_3 { static constexpr ::std::uintptr_t rva = 0xBEADB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckUseLegacyMethod>b__3"; using Fn = Fn_m_CheckUseLegacyMethod_b_u_3; };
    ::System::Boolean m_CheckUseLegacyMethod_b_u_3(::RPG::Client::NavMap::MappingInfoNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckUseLegacyMethod_b_u_4 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*);
    struct Hook_m_CheckUseLegacyMethod_b_u_4 { static constexpr ::std::uintptr_t rva = 0xBEADB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckUseLegacyMethod>b__4"; using Fn = Fn_m_CheckUseLegacyMethod_b_u_4; };
    ::System::Boolean m_CheckUseLegacyMethod_b_u_4(::RPG::Client::NavMap::MappingInfoNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckUseLegacyMethod_b_u_5 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*);
    struct Hook_m_CheckUseLegacyMethod_b_u_5 { static constexpr ::std::uintptr_t rva = 0xBEADB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckUseLegacyMethod>b__5"; using Fn = Fn_m_CheckUseLegacyMethod_b_u_5; };
    ::System::Boolean m_CheckUseLegacyMethod_b_u_5(::RPG::Client::NavMap::MappingInfoNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::MappingInfoNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJJKFAPLKE_U_U_C_U_DISPLAYCLASS0_0_CHECKUSELEGACYMETHOD_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INJJKFAPLKE__u_u_c_u_DisplayClass0_0) == 0x20, "INJJKFAPLKE__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(INJJKFAPLKE__u_u_c_u_DisplayClass0_0, overrideTeleportMappingInfoID) == 0x10, "INJJKFAPLKE__u_u_c_u_DisplayClass0_0.overrideTeleportMappingInfoID offset mismatch");
static_assert(offsetof(INJJKFAPLKE__u_u_c_u_DisplayClass0_0, explicit_tp_id) == 0x14, "INJJKFAPLKE__u_u_c_u_DisplayClass0_0.explicit_tp_id offset mismatch");
static_assert(offsetof(INJJKFAPLKE__u_u_c_u_DisplayClass0_0, submissionID) == 0x18, "INJJKFAPLKE__u_u_c_u_DisplayClass0_0.submissionID offset mismatch");
UNITYSDK_DIAG_POP
