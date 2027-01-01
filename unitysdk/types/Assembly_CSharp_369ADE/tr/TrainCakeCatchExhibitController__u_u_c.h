#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF71F580)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF71F5B0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_GROUNDANCHOR_B_40_0_OFFSET UNITYSDK_OFFSET(0xF71F5C0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_CATTREEGROUPINSTANCEID_B_43_0_OFFSET UNITYSDK_OFFSET(0xF71F600)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_CATTREEATTACHPOINT_B_44_0_OFFSET UNITYSDK_OFFSET(0xF71F660)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_CATEFFECT_B_45_0_OFFSET UNITYSDK_OFFSET(0xF71F6A0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_VOICECD_B_46_0_OFFSET UNITYSDK_OFFSET(0xF71F710)

namespace RPG::Client {
namespace offsets {
struct TrainCakeCatchExhibitController__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62660u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x2F410u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_0 = 0x2F418u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2F420u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_40_0 = 0x2F428u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_0 = 0x2F430u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_46_0 = 0x2F438u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF71F580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF71F5B0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitConstValue_GroundAnchor_b_u_40_0 = 0xF71F5C0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitConstValue_CatTreeGroupInstanceID_b_u_43_0 = 0xF71F600u;
    static constexpr ::std::uintptr_t kRva_u_u_InitConstValue_CatTreeAttachPoint_b_u_44_0 = 0xF71F660u;
    static constexpr ::std::uintptr_t kRva_u_u_InitConstValue_CatEffect_b_u_45_0 = 0xF71F6A0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitConstValue_VoiceCD_b_u_46_0 = 0xF71F710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainCakeCatchExhibitController__u_u_c_TypeDefinitionIndex = 62660u;
#pragma pack(push, 1)
class TrainCakeCatchExhibitController__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainCakeCatchExhibitController__u_u_c_TypeDefinitionIndex, 0x2F410u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainCakeCatchExhibitController__u_u_c_TypeDefinitionIndex, 0x2F418u));
    }
    [[nodiscard]] static ::RPG::Client::TrainCakeCatchExhibitController__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TrainCakeCatchExhibitController__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TrainCakeCatchExhibitController__u_u_c_TypeDefinitionIndex, 0x2F420u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_40_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainCakeCatchExhibitController__u_u_c_TypeDefinitionIndex, 0x2F428u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainCakeCatchExhibitController__u_u_c_TypeDefinitionIndex, 0x2F430u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_46_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainCakeCatchExhibitController__u_u_c_TypeDefinitionIndex, 0x2F438u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF71F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF71F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitConstValue_GroundAnchor_b_u_40_0 = ::System::String* (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_InitConstValue_GroundAnchor_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0xF71F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitConstValue_GroundAnchor>b__40_0"; using Fn = Fn_u_u_InitConstValue_GroundAnchor_b_u_40_0; };
    ::System::String* u_u_InitConstValue_GroundAnchor_b_u_40_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_GROUNDANCHOR_B_40_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_GROUNDANCHOR_B_40_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitConstValue_CatTreeGroupInstanceID_b_u_43_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_InitConstValue_CatTreeGroupInstanceID_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0xF71F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitConstValue_CatTreeGroupInstanceID>b__43_0"; using Fn = Fn_u_u_InitConstValue_CatTreeGroupInstanceID_b_u_43_0; };
    ::System::UInt32 u_u_InitConstValue_CatTreeGroupInstanceID_b_u_43_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_CATTREEGROUPINSTANCEID_B_43_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_CATTREEGROUPINSTANCEID_B_43_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitConstValue_CatTreeAttachPoint_b_u_44_0 = ::System::String* (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_InitConstValue_CatTreeAttachPoint_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xF71F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitConstValue_CatTreeAttachPoint>b__44_0"; using Fn = Fn_u_u_InitConstValue_CatTreeAttachPoint_b_u_44_0; };
    ::System::String* u_u_InitConstValue_CatTreeAttachPoint_b_u_44_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_CATTREEATTACHPOINT_B_44_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_CATTREEATTACHPOINT_B_44_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitConstValue_CatEffect_b_u_45_0 = ::System::Single (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_InitConstValue_CatEffect_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0xF71F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitConstValue_CatEffect>b__45_0"; using Fn = Fn_u_u_InitConstValue_CatEffect_b_u_45_0; };
    ::System::Single u_u_InitConstValue_CatEffect_b_u_45_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_CATEFFECT_B_45_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_CATEFFECT_B_45_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitConstValue_VoiceCD_b_u_46_0 = ::System::Single (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_InitConstValue_VoiceCD_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0xF71F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitConstValue_VoiceCD>b__46_0"; using Fn = Fn_u_u_InitConstValue_VoiceCD_b_u_46_0; };
    ::System::Single u_u_InitConstValue_VoiceCD_b_u_46_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_VOICECD_B_46_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_U_U_C_INITCONSTVALUE_VOICECD_B_46_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainCakeCatchExhibitController__u_u_c) == 0x10, "TrainCakeCatchExhibitController__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
