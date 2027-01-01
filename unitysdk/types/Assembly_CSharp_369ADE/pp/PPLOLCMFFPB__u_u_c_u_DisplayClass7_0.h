#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPLOLCMFFPB_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F2A10)
#define PPLOLCMFFPB_U_U_C_U_DISPLAYCLASS7_0_CREATEPROP_B_0_OFFSET UNITYSDK_OFFSET(0xD4F5B90)

namespace offsets {
struct PPLOLCMFFPB__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63307u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_friendlyName = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_uniqueName = 0x20u;
    static constexpr ::std::size_t kField_onLoadFinish = 0x28u;
    static constexpr ::std::size_t kField_mapPropDef = 0x30u;
    static constexpr ::std::size_t kField_pProp = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F2A10u;
    static constexpr ::std::uintptr_t kRva_m_CreateProp_b_u_0 = 0xD4F5B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPLOLCMFFPB__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 63307u;
#pragma pack(push, 1)
class PPLOLCMFFPB__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::String* friendlyName; // 0x10
    ::PPLOLCMFFPB* u_u_4_u_this; // 0x18
    ::System::String* uniqueName; // 0x20
    ::Il2CppObject* onLoadFinish; // 0x28
    ::RPG::Client::MapPropDef* mapPropDef; // 0x30
    ::RPG::GameCore::PropRow* pProp; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLOLCMFFPB_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLOLCMFFPB_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateProp_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CreateProp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD4F5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateProp>b__0"; using Fn = Fn_m_CreateProp_b_u_0; };
    ::System::Void m_CreateProp_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLOLCMFFPB_U_U_C_U_DISPLAYCLASS7_0_CREATEPROP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLOLCMFFPB_U_U_C_U_DISPLAYCLASS7_0_CREATEPROP_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPLOLCMFFPB__u_u_c_u_DisplayClass7_0) == 0x40, "PPLOLCMFFPB__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(PPLOLCMFFPB__u_u_c_u_DisplayClass7_0, friendlyName) == 0x10, "PPLOLCMFFPB__u_u_c_u_DisplayClass7_0.friendlyName offset mismatch");
static_assert(offsetof(PPLOLCMFFPB__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x18, "PPLOLCMFFPB__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PPLOLCMFFPB__u_u_c_u_DisplayClass7_0, uniqueName) == 0x20, "PPLOLCMFFPB__u_u_c_u_DisplayClass7_0.uniqueName offset mismatch");
static_assert(offsetof(PPLOLCMFFPB__u_u_c_u_DisplayClass7_0, onLoadFinish) == 0x28, "PPLOLCMFFPB__u_u_c_u_DisplayClass7_0.onLoadFinish offset mismatch");
static_assert(offsetof(PPLOLCMFFPB__u_u_c_u_DisplayClass7_0, mapPropDef) == 0x30, "PPLOLCMFFPB__u_u_c_u_DisplayClass7_0.mapPropDef offset mismatch");
static_assert(offsetof(PPLOLCMFFPB__u_u_c_u_DisplayClass7_0, pProp) == 0x38, "PPLOLCMFFPB__u_u_c_u_DisplayClass7_0.pProp offset mismatch");
UNITYSDK_DIAG_POP
