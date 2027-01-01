#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAEB710)
#define BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS5_0_HANDLEPREMISSIONCONTENT_B_0_OFFSET UNITYSDK_OFFSET(0xCAEB960)
#define BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS5_0_HANDLEPREMISSIONCONTENT_B_1_OFFSET UNITYSDK_OFFSET(0xCAEBAD0)

namespace offsets {
struct BLNHAGFEPKF__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55369u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_earlyAccessModule = 0x18u;
    static constexpr ::std::size_t kField_content = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_preMissionID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAEB710u;
    static constexpr ::std::uintptr_t kRva_u_u_HandlePreMissionContent_b_u_0 = 0xCAEB960u;
    static constexpr ::std::uintptr_t kRva_u_u_HandlePreMissionContent_b_u_1 = 0xCAEBAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLNHAGFEPKF__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 55369u;
#pragma pack(push, 1)
class BLNHAGFEPKF__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::RPG::Client::EarlyAccessModule* earlyAccessModule; // 0x18
    ::RPG::Client::EarlyAccessContent* content; // 0x20
    ::BLNHAGFEPKF* u_u_4_u_this; // 0x28
    ::System::UInt32 preMissionID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAEB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandlePreMissionContent_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandlePreMissionContent_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCAEB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandlePreMissionContent>b__0"; using Fn = Fn_u_u_HandlePreMissionContent_b_u_0; };
    ::System::Void u_u_HandlePreMissionContent_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS5_0_HANDLEPREMISSIONCONTENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS5_0_HANDLEPREMISSIONCONTENT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandlePreMissionContent_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandlePreMissionContent_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCAEBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandlePreMissionContent>b__1"; using Fn = Fn_u_u_HandlePreMissionContent_b_u_1; };
    ::System::Void u_u_HandlePreMissionContent_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS5_0_HANDLEPREMISSIONCONTENT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS5_0_HANDLEPREMISSIONCONTENT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLNHAGFEPKF__u_u_c_u_DisplayClass5_0) == 0x38, "BLNHAGFEPKF__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(BLNHAGFEPKF__u_u_c_u_DisplayClass5_0, u_u_9_u_1) == 0x10, "BLNHAGFEPKF__u_u_c_u_DisplayClass5_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(BLNHAGFEPKF__u_u_c_u_DisplayClass5_0, earlyAccessModule) == 0x18, "BLNHAGFEPKF__u_u_c_u_DisplayClass5_0.earlyAccessModule offset mismatch");
static_assert(offsetof(BLNHAGFEPKF__u_u_c_u_DisplayClass5_0, content) == 0x20, "BLNHAGFEPKF__u_u_c_u_DisplayClass5_0.content offset mismatch");
static_assert(offsetof(BLNHAGFEPKF__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x28, "BLNHAGFEPKF__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BLNHAGFEPKF__u_u_c_u_DisplayClass5_0, preMissionID) == 0x30, "BLNHAGFEPKF__u_u_c_u_DisplayClass5_0.preMissionID offset mismatch");
UNITYSDK_DIAG_POP
