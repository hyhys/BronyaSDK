#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ATTACHMENTSOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F6EF0)
#define RPG_CLIENT_ATTACHMENTSOLVER_ONKNDHLLKAF_OFFSET UNITYSDK_OFFSET(0xD8F6450)
#define RPG_CLIENT_ATTACHMENTSOLVER_MEILFKECFAA_OFFSET UNITYSDK_OFFSET(0xD8F65D0)
#define RPG_CLIENT_ATTACHMENTSOLVER_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xD8F6A00)
#define RPG_CLIENT_ATTACHMENTSOLVER_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0xD8F6EB0)

namespace RPG::Client {
namespace offsets {
struct AttachmentSolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71588u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Attachments = 0x10u;
    static constexpr ::std::size_t kField_m_RelativeMatrix = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F6EF0u;
    static constexpr ::std::uintptr_t kRva_ONKNDHLLKAF = 0xD8F6450u;
    static constexpr ::std::uintptr_t kRva_MEILFKECFAA = 0xD8F65D0u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xD8F6A00u;
    static constexpr ::std::uintptr_t kRva_FHPAOJGFHHE = 0xD8F6EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachmentSolver_TypeDefinitionIndex = 71588u;
#pragma pack(push, 1)
class AttachmentSolver : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AttachmentBone*>* Attachments; // 0x10
    ::Il2CppList<::UnityEngine::Matrix4x4>* m_RelativeMatrix; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHMENTSOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHMENTSOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONKNDHLLKAF = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_ONKNDHLLKAF { static constexpr ::std::uintptr_t rva = 0xD8F6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONKNDHLLKAF"; using Fn = Fn_ONKNDHLLKAF; };
    ::System::Void ONKNDHLLKAF(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHMENTSOLVER_ONKNDHLLKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHMENTSOLVER_ONKNDHLLKAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEILFKECFAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEILFKECFAA { static constexpr ::std::uintptr_t rva = 0xD8F65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEILFKECFAA"; using Fn = Fn_MEILFKECFAA; };
    ::System::Void MEILFKECFAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHMENTSOLVER_MEILFKECFAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHMENTSOLVER_MEILFKECFAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xD8F6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHMENTSOLVER_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHMENTSOLVER_CIJDJDICMMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHPAOJGFHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAOJGFHHE { static constexpr ::std::uintptr_t rva = 0xD8F6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAOJGFHHE"; using Fn = Fn_FHPAOJGFHHE; };
    ::System::Void FHPAOJGFHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHMENTSOLVER_FHPAOJGFHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHMENTSOLVER_FHPAOJGFHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachmentSolver) == 0x20, "AttachmentSolver size mismatch");
static_assert(offsetof(AttachmentSolver, Attachments) == 0x10, "AttachmentSolver.Attachments offset mismatch");
static_assert(offsetof(AttachmentSolver, m_RelativeMatrix) == 0x18, "AttachmentSolver.m_RelativeMatrix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
