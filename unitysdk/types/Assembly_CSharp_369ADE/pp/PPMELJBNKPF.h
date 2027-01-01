#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPMELJBNKPF_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F7A00)
#define PPMELJBNKPF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4F7A90)
#define PPMELJBNKPF_CREATE_G_ISTARGET_3_0_OFFSET UNITYSDK_OFFSET(0xD4F7D50)
#define PPMELJBNKPF_CREATE_G_ADDSKINID_3_1_OFFSET UNITYSDK_OFFSET(0xD4F80E0)

namespace offsets {
struct PPMELJBNKPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65228u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONAJFBCPFGO = 0x10u;
    static constexpr ::std::size_t kField_LJGCFGEGICI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F7A00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4F7A90u;
    static constexpr ::std::uintptr_t kRva_m_Create_g_u_IsTarget_3_0 = 0xD4F7D50u;
    static constexpr ::std::uintptr_t kRva_m_Create_g_u_AddSkinID_3_1 = 0xD4F80E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPMELJBNKPF_TypeDefinitionIndex = 65228u;
#pragma pack(push, 1)
class PPMELJBNKPF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::PPMELJBNKPF__u_u_c_u_DisplayClass3_0;
    ::DEHBFNOEMIF* ONAJFBCPFGO; // 0x10
    ::BLIBHFKMKML* LJGCFGEGICI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BLIBHFKMKML*, ::DEHBFNOEMIF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BLIBHFKMKML* a1, ::DEHBFNOEMIF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMELJBNKPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLIBHFKMKML*, ::DEHBFNOEMIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMELJBNKPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IDACDDHLPKI* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4F7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::IDACDDHLPKI* BPLPBPMEODA(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMELJBNKPF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDACDDHLPKI* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMELJBNKPF_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_g_u_IsTarget_3_0 = ::System::Boolean (*)(::System::UInt32, ::PPMELJBNKPF__u_u_c_u_DisplayClass3_0*, const ::MethodInfo*);
    struct Hook_m_Create_g_u_IsTarget_3_0 { static constexpr ::std::uintptr_t rva = 0xD4F7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>g__IsTarget|3_0"; using Fn = Fn_m_Create_g_u_IsTarget_3_0; };
    static ::System::Boolean m_Create_g_u_IsTarget_3_0(::System::UInt32 a1, ::PPMELJBNKPF__u_u_c_u_DisplayClass3_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMELJBNKPF_CREATE_G_ISTARGET_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::PPMELJBNKPF__u_u_c_u_DisplayClass3_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMELJBNKPF_CREATE_G_ISTARGET_3_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Create_g_u_AddSkinID_3_1 = ::System::Void (*)(::RPG::GameCore::AvatarSkinType, ::System::UInt32, ::PPMELJBNKPF__u_u_c_u_DisplayClass3_0*, const ::MethodInfo*);
    struct Hook_m_Create_g_u_AddSkinID_3_1 { static constexpr ::std::uintptr_t rva = 0xD4F80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>g__AddSkinID|3_1"; using Fn = Fn_m_Create_g_u_AddSkinID_3_1; };
    static ::System::Void m_Create_g_u_AddSkinID_3_1(::RPG::GameCore::AvatarSkinType a1, ::System::UInt32 a2, ::PPMELJBNKPF__u_u_c_u_DisplayClass3_0* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMELJBNKPF_CREATE_G_ADDSKINID_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AvatarSkinType, ::System::UInt32, ::PPMELJBNKPF__u_u_c_u_DisplayClass3_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMELJBNKPF_CREATE_G_ADDSKINID_3_1_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPMELJBNKPF) == 0x20, "PPMELJBNKPF size mismatch");
static_assert(offsetof(PPMELJBNKPF, ONAJFBCPFGO) == 0x10, "PPMELJBNKPF.ONAJFBCPFGO offset mismatch");
static_assert(offsetof(PPMELJBNKPF, LJGCFGEGICI) == 0x18, "PPMELJBNKPF.LJGCFGEGICI offset mismatch");
UNITYSDK_DIAG_POP
